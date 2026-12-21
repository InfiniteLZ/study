# PPP3 Chapter 2 — Objects, Types, and Values — Review (p. 48)

> Answers written by Claude. My originals were lost before I saved them. Not graded.

## 1.
**Q:** What is meant by the term *prompt*?

**A:** A message the program prints to tell the user what to type next, like `Please enter your first name:`.

## 2.
**Q:** Which operator do you use to read into a variable?

**A:** `>>`, the input operator, as in `cin >> name;`.

## 3.
**Q:** What notations can you use to initialize an object?

**A:** `=` as in `int x = 7;`, and `{}` as in `int x {7};`. The `{}` form is preferred because it rejects narrowing conversions.

## 4.
**Q:** If you want the user to input an integer value into your program for a variable named `number`, what are two lines of code you could write to ask the user to do it and to input the value into your program?

**A:**

```cpp
cout << "Please enter an integer: ";
cin >> number;
```

(`number` has to be defined first, e.g. `int number = 0;`)

## 5.
**Q:** What is `\n` called and what purpose does it serve?

**A:** Newline. It's a special character that ends the current line of output, so the next output starts on a new line.

## 6.
**Q:** What terminates input into a string?

**A:** Whitespace: a space, tab, or newline. `cin >>` reads one word.

## 7.
**Q:** What terminates input into an integer?

**A:** The first character that can't be part of an integer, such as whitespace or a letter.

## 8.
**Q:** How would you write the following as a single line of code:

```cpp
cout << "Hello, ";
cout << first_name;
cout << "!\n";
```

**A:**

```cpp
cout << "Hello, " << first_name << "!\n";
```

## 9.
**Q:** What is an object?

**A:** A region of memory that holds a value of a specific type.

## 10.
**Q:** What is a literal?

**A:** A value written directly in the code, like `42`, `3.14`, `'x'`, or `"hello"`.

## 11.
**Q:** What kinds of literals are there?

**A:** Integer (`42`), floating-point (`3.14`), character (`'a'`), string (`"abc"`), and Boolean (`true`, `false`).

## 12.
**Q:** What is a variable?

**A:** A named object.

## 13.
**Q:** What are typical sizes for a `char`, an `int`, and a `double`?

**A:** `char` 1 byte, `int` 4 bytes, `double` 8 bytes.

## 14.
**Q:** What measures do we use for the size of small entities in memory, such as `int`s and `string`s?

**A:** Bytes. A byte is 8 bits. `sizeof` gives the size of a type or object in bytes.

## 15.
**Q:** What is the difference between `=` and `==`?

**A:** `=` assigns a value to a variable. `==` compares two values for equality and gives `true` or `false`.

## 16.
**Q:** What is a definition?

**A:** A declaration that also sets aside memory for the object, like `int x = 0;`.

## 17.
**Q:** What is an initialization and how does it differ from an assignment?

**A:** Initialization gives an object its first value when it's created. Assignment gives an object that already exists a new value, replacing the old one.

## 18.
**Q:** What is string concatenation and how do you make it work in C++?

**A:** Joining strings end to end. Use `+` (or `+=`) on `string`s: `string full = first + " " + last;`

## 19.
**Q:** What operators can you apply to an `int`?

**A:** Arithmetic: `+ - * / %`. Increment and decrement: `++ --`. Compound assignment: `+= -= *= /= %=`. Comparison: `== != < > <= >=`. Plus `=`, `<<` for output, and `>>` for input.

## 20.
**Q:** Which of the following are legal names in C++? If a name is not legal, why not?

- `This_little_pig`
- `This_1_is fine`
- `2_For_1_special`
- `latest thing`
- `George@home`
- `_this_is_ok`
- `MineMineMine`
- `number`
- `correct?`
- `stroustrup.com`
- `$PATH`

**A:**

- `This_little_pig`: legal
- `This_1_is fine`: illegal, has a space
- `2_For_1_special`: illegal, starts with a digit
- `latest thing`: illegal, has a space
- `George@home`: illegal, `@` isn't allowed
- `_this_is_ok`: legal, but avoid leading underscores (reserved for the implementation)
- `MineMineMine`: legal
- `number`: legal
- `correct?`: illegal, `?` isn't allowed
- `stroustrup.com`: illegal, `.` isn't allowed
- `$PATH`: illegal, `$` isn't allowed (some compilers accept it, but it isn't standard)

## 21.
**Q:** Give five examples of legal names that you shouldn't use because they are likely to cause confusion.

**A:** `l` and `O` (look like `1` and `0`), `x1` next to `xl`, `_foo` (leading underscore), `ALL_CAPS` (usually means a macro), and `int_value` / `Int` (too close to type names).

## 22.
**Q:** What are some good rules for choosing names?

**A:** Say what it means, not how it's stored. Short for small scopes, longer for wide ones. Be consistent in style (`first_name`, not a mix). Don't start with `_`, don't use ALL_CAPS for variables, and avoid names that differ only by case or by look-alike characters.

## 23.
**Q:** What is type safety and why is it important?

**A:** Every object is only used according to the rules of its type. It matters because breaking it (like using an uninitialized variable or a narrowing conversion) gives wrong values or undefined behavior that the compiler may not catch.

## 24.
**Q:** Why can conversion from `double` to `int` be a bad thing?

**A:** The fractional part is cut off (`2.9` becomes `2`), and a large `double` may not fit in an `int` at all. Information is lost silently.

## 25.
**Q:** Define a rule to help decide if a conversion from one type to another is safe or unsafe.

**A:** It's safe if every value of the source type can be stored in the target type and converted back to the same value (e.g. `char` to `int`, `int` to `double`). If any value can change, it's unsafe (narrowing).

## 26.
**Q:** How can we avoid undesirable conversions?

**A:** Use `{}` initialization, which makes the compiler reject narrowing. Turn on warnings (`-Wall -Wextra`, `-Wconversion`). When you really need a conversion, make it explicit (and checked, e.g. PPP's `narrow_cast`).

## 27.
**Q:** What are the uses of `auto`?

**A:** It lets the compiler deduce a variable's type from its initializer: `auto x = 7;` is an `int`. It's useful when the type is long or obvious from the initializer, and it guarantees the variable is initialized.
