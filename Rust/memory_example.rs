fn main() {
    let numbers = Box::new([1, 2, 3, 4, 5]);

    print_array(&numbers);

    println!("Memory handled automatically by Rust.");
}

fn print_array(arr: &[i32; 5]) {
    for num in arr {
        println!("{}", num);
    }
}
