#[allow(unused_imports)]
use std::cell::RefCell;
use std::fs::File;
use std::io::{self, BufWriter, Read, Stdout, Write};

thread_local! {
    static OUT: RefCell<BufWriter<Stdout>> = RefCell::new(BufWriter::with_capacity(1 << 16, io::stdout()));
}

macro_rules! read {
    ($it: ident) => {
        $it.next().unwrap().parse().unwrap()
    };
    ($it:ident, $t:ty) => {
        $it.next().unwrap().parse::<$t>().unwrap()
    };
}

macro_rules! putln {
    ($($arg:tt)*) => { OUT.with(|o| writeln!(o.borrow_mut(), $($arg)*).unwrap())};
}

fn main() {
    let mut input = String::new();
    // Read from stdin
    io::stdin().read_to_string(&mut input).unwrap();

    // Read from file
    // File::open("input.txt")
    //     .unwrap()
    //     .read_to_string(&mut input)
    //     .unwrap();

    let mut it = input.split_ascii_whitespace();
    let mut a: i32 = read!(it);
    let mut b: i32 = read!(it);
    let mut ans: i32 = 0;
    while a <= b {
        a *= 3;
        b <<= 1;
        ans += 1;
    }
    putln!("{}", ans);
}
