#[allow(unused_imports)]
use std::cell::RefCell;
use std::fs::File;
use std::io::{ self, BufWriter, Read, Stdout, Write };
use std::cmp::{ min, max };

thread_local! {
    static OUT: RefCell<BufWriter<Stdout>> = RefCell::new(
        BufWriter::with_capacity(1 << 16, io::stdout())
    );
}

macro_rules! read {
    ($it:ident) => {
        $it.next().unwrap().parse().unwrap()
    };
    ($it:ident, $t:ty) => {
        $it.next().unwrap().parse::<$t>().unwrap()
    };
}

macro_rules! putln {
    ($($arg:tt)*) => { OUT.with(|o| writeln!(o.borrow_mut(), $($arg)*).unwrap())};
}

fn solve(n: usize, a: &[i32]) {
    const MAX_BITSET: usize = 1 << 7;
    const MAX: i32 = 1_000_000_000;
    let mut f: Vec<i32> = vec![MAX; MAX_BITSET];
    let mut u: i32 = 0;
    for &v in a {
        u |= v;
    }

    f[0] = 0;
    for m in 0..MAX_BITSET {
        for &v in a {
            let next = m | (v as usize);
            f[next] = min(f[next], f[m] + 1);
        }
    }

    let mut ans: usize = 0;
    for b in 0..7 {
        let (mut x, mut cnt): (i32, usize) = (0, 0);
        for &v in a {
            if ((v as usize) >> b) & 1 > 0 {
                x |= v;
                cnt += 1;
            }
        }
        if cnt == 0 {
            continue;
        }
        for m in 0..MAX_BITSET {
            if f[m] < MAX && ((m >> b) & 1) == 0 && ((x | (m as i32)) >> (b + 1)) == (u >> (b + 1)) {
                ans = max(ans, n - cnt - (f[m] as usize));
            }
        }
    }
    putln!("{}", ans);
}

fn main() {
    let mut input = String::new();
    // Read from stdin
    io::stdin().read_to_string(&mut input).unwrap();

    // Read from file
    // File::open("input.txt").unwrap().read_to_string(&mut input).unwrap();

    let mut it = input.split_ascii_whitespace();
    let mut t: usize = read!(it);
    while t > 0 {
        t -= 1;
        let n = read!(it, usize);
        let a: Vec<i32> = (0..n).map(|_| read!(it)).collect();
        solve(n, &a);
    }
}
