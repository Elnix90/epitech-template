# Epitech C Coding Style (v8.1)

The Epitech C Coding Style is a set of rules created within the school. It is compulsory for all programs written in C as part of Epitech projects, whatever the year or unit, as long as a language to program in is imposed. It applies to all source files (`.c`), header files (`.h`) and Makefiles.

Any attempt to bypass the coding style rules results in the invalidation of the entire project.

When in doubt about a choice, ask yourself which option makes your code **clearer, more ergonomic and more flexible**. For any uncertainty, refer to your local educational manager.

## Severity levels

| Level | Meaning |
|---|---|
| ❌ **Fatal** | Related to the objective of programming in C. Infringing even once gets the project rejected and not evaluated at all. |
| 🟥 **Major** | Related to code structure and bad practices. Any infringement is a major problem and must be fixed as a priority. |
| ⚠️ **Minor** | Related to visual presentation. Repeated infringements must be avoided, as they make the code inconsistent and harder to read. |
| 🔈 **Info** | Trivial points anchored in good practices. Implicit rules (not written in this document) are considered info. |

## Banana (automatic checker)

The coding style is partially checked during evaluations by **Banana** (Bot Analyzing Nomenclature And Nonsensical Arrangements). Use it to check your code yourself.

**Note:** The coding style is a syntactic convention. It is never an excuse if the program does not work.

---

## C-O: Files organization

### C-O1 - Contents of the repository 🟥 🍌
The repository must not contain compiled files (`.o`, `.a`, `.so`, ...), temporary or unnecessary files (`*~`, `#*#`, etc.). Use `.gitignore`.

### C-O2 - File extension 🟥 👤
Sources in a C program must **only** have `.c` or `.h` extensions.

### C-O3 - File coherence 🟥 🍌👤
- A source file must match a **logical entity** and group all functions associated with it.
- Grouping unrelated functions in the same file must be avoided.
- Maximum **10 functions per file**, including at most **5 non-static functions**.
- Beyond these limits, subdivide the logical entity into sub-entities.

### C-O4 - Naming files and folders ⚠️ 🍌👤
- Names must be **clear, precise, explicit and unambiguous** (e.g. `string_toolbox.c` or `pathfinding.c` rather than `string.c` or `algo.c`).
- All file and folder names must be in **English**, in **snake_case** (lowercase, numbers, underscores only).
- Abbreviations are tolerated only if they significantly shorten the name without losing meaning.

---

## C-G: Global scope

### Multiline statements
Multiline statements are allowed. Break lines at logical points, indent continuation lines (see C-L2).

```c
bool is_between(unsigned int n, unsigned int low_bound,
    unsigned int high_bound, const char *fail_message);

int main(void)
{
    printf("[%s] %s: %d\n", get_element_type(), get_element_name(),
        get_element_value());
    if (call_to_a_function_with_a_long_but_descriptive_name()
        && (call_to_another_function_inside_brackets()
            || call_to_function_if_the_first_one_did_not_succeed())
        && final_call_to_function_to_demonstrate_multiline()) {
        i_am_a_teapot(418);
    }
}
```

**Never** use the backslash `\` to break lines. It only breaks the line visually and puts you at risk.

### Language extensions 🍌
Not supported. Examples:

| OK | Not supported |
|---|---|
| `[[noreturn]]` | `__attribute__((noreturn))` |
| `#ifndef/#define/#endif` | `#pragma once` |
| `\x1B` | `\e` |

### C-G1 - File header ⚠️ 🍌
Every C file (`.c`, `.h`) and every Makefile must start with the standard Epitech header (generated in Zed with `Alt + h`).

```c
/*
** EPITECH PROJECT, [YEAR]
** [NAME_OF_THE_PROJECT]
** File description:
** [Meaningful description of the file]
*/
```

```makefile
##
## EPITECH PROJECT, [YEAR]
## [NAME_OF_THE_PROJECT]
## File description:
## [Meaningful description of the file]
##
```

Always add a meaningful file description (unlimited lines allowed).

### C-G2 - Separation of functions ⚠️ 🍌
Function implementations must be separated by **exactly one** empty line.

### C-G3 - Indentation of preprocessor directives ⚠️ 🍌
- Preprocessor directives are indented according to their nesting level, with groups of 4 spaces (no tabs), **independently of the rest of the code**.

```c
#ifndef WIN32
    #include <stdbool.h>
    #if defined(__i386__) || defined(__x86_64__)
const size_t PAGE_SIZE = 4096;
    #else
        #error "Unknown architecture"
    #endif

struct coords {
    int x;
    int y;
};
#endif
```

### C-G4 - Global variables 🟥 🍌👤
- Global variables must be **avoided**. Only **global constants** should be used.
- A constant is valid only if correctly marked with `const`.

```c
const float GOLDEN_RATIO = 1.61803398875;  /* OK */
int uptime = 0;                            /* C-G4 infraction */
```

### C-G5 - include 🟥 👤
`#include` directives must **only** include C header files (`.h`).

### C-G6 - Line endings ⚠️ 🍌
- UNIX line endings (`\n`) only. Lines must never end with a backslash `\`.
- `\r` must not be used anywhere in the files.
- Tip: `git config` can help keep line endings correct.

### C-G7 - Trailing spaces ⚠️ 🍌
No trailing spaces at the end of a line.

### C-G8 - Leading/trailing lines ⚠️ 🍌
- No leading empty lines.
- No more than **one** trailing empty line.
- Also follow C-A3.

### C-G9 - Constant values ⚠️ 👤
Non-trivial constant values must be defined as a global constant or a macro, so they can be changed in one place.

### C-G10 - Inline assembly ❌ 🍌
Inline assembly must **never** be used. Programming in C must be done... in C.

---

## C-F: Functions

### C-F1 - Coherence of functions ⚠️ 👤
- A function does **one thing**, does not mix levels of abstraction, and follows the single-responsibility principle (changed for only one reason).
- Example: `malloc()`, `allocate_user()` and `create_user()` are three different levels of abstraction.

### C-F2 - Naming functions ⚠️ 🍌👤
- The name must **define the task** and **contain a verb**.
- Must be in English, snake_case. Abbreviations tolerated only if they don't lose meaning.
- Examples: `vowels_nb()` and `dijkstra()` are incorrect; `get_vowels_number()` and `search_shortest_path()` are correct.

### C-F3 - Number of columns 🟥 🍌
- A line must not exceed **80 columns** (not 80 characters). A tab counts as several columns.
- Applies to **all** C files and Makefiles.

### C-F4 - Number of lines 🟥 🍌
- A function body must not exceed **20 lines**, and should be as short as possible.
- The maximum length is inversely proportional to the complexity and indentation level of the function.

### C-F5 - Number of parameters 🟥 🍌
- A function must not have **more than 4 parameters**.
- Variadic functions are allowed, but must not be used to circumvent this limit.

### C-F6 - Functions without parameters 🟥 🍌
A function (or function pointer) with no parameters must declare `void`.

```c
phys_addr_t alloc_frame();       /* C-F6 infraction */
phys_addr_t alloc_frame(void);   /* OK */
```

### C-F7 - Structures as parameters 🟥 🍌
Structures must be passed by **pointer**, never by copy.

```c
void make_some_coffee(struct my_struct *board, int i);  /* OK */
void make_some_poison(struct my_struct board, int i);   /* C-F7 infraction */
```

### C-F8 - Comments inside a function ⚠️ 🍌
- There must be **no comment inside a function**. The function must be self-explanatory.
- Use a header comment above the prototype instead.

---

## C-L: Layout inside a function scope

### C-L1 - Code line content 🟥 🍌👤
A line must contain **only one statement**. A statement is a short piece of code that:
- creates/sets a variable or constant;
- calls a function without using its return value;
- checks a condition (`if`, `else if`, `switch`, `while`, `do while`, `for`);
- makes the function `return`.

Avoid:
- several assignments on one line;
- several semicolons on one line;
- an assignment inside a control structure expression;
- a condition and a statement on the same line.

The only exception: the `for` loop header, where one statement is allowed in each of its three parts.

| OK | C-L1 infraction |
|---|---|
| `a = 0;` | `a = b = c = 0;` |
| `a++;` | `a++; b++;` |
| `if (ptr != NULL)` | `if ((ptr = malloc(42)) != NULL)` |
| `if (cond)`<br>`    return (ptr);` | `if (cond) return (ptr);` |
| `for (int i = 0; i < 42; i++)` | `for (int i = j = 0; i < 42; i++)` |
| `str[i] = 'A';` | `str[i++] = 'A';` |
| `return my_strlen(name);` | |

Ways to circumvent this rule are forbidden, e.g. `((a != c) || (b != c)) && printf("Hello, world!\n");`

### C-L2 - Indentation ⚠️ 🍌👤
- Indentation uses **4 spaces** per level. **No tabs**.
- Entering a new scope (control structure, function call argument list) increments the indentation level.
- Block comment bodies may be indented freely.

```c
int main(void)
{
    char letter = 'H';
    int number = 14;

    if (letter == 'H') {
        my_putchar('U');
    } else if (letter == 'G') {
        if (number != 10)
            my_putchar('O');
        else {
            my_putnbr(97);
        }
    }
    while (my_function_with_a_long_name(   /* adds two indentation levels */
            letter, number)) {
        my_putchar('A');
    }
}
```

### C-L3 - Spaces ⚠️ 🍌
- **One and only one** space as a separator. No tabs as separators.
- Space **after** a comma or a keyword that has arguments.
- **No space** between a function name and `(`, after a unary operator, before `;` or before `,`.
- Binary and ternary operators have a space on **both sides**.
- `return` is a keyword (`return (1)` is fine); `sizeof` is a unary operator.
- `else` must be surrounded by spaces.

| OK | C-L3 infraction |
|---|---|
| `return 1;` / `return (1);` | `return(1);` |
| `break;` | `break ;` |
| `add_numbers(1, 2);` | `add_numbers(1 , 2);` |
| `sum = term1 + 2 * term2;` | `sum = term1+2*term2;` |
| `s = sizeof(struct file);` | `s = sizeof (struct file);` |
| `for (size_t i; str[i] != '\0'; i++)` | `for (size_t i;str[i] != '\0' ; i++)` |

### C-L4 - Curly brackets ⚠️ 🍌👤
- **Opening** brace at the end of the line, except for **function definitions** where it goes alone on its line.
- **Closing** brace alone on its line, except before `else` / `else if` / `while` of `do...while`, and for `enum`/`struct` declarations.
- Omitting braces for single-line scopes is tolerated, but risky.

```c
if (cond) {        /* OK */
    ...
} else {
    ...
}

int print_env(void)   /* OK */
{
    ...
}

struct dummy {        /* OK */
    int var;
};
```

Infractions: `if (cond)` followed by `{` on its own line; `} ` then `else` on a new line; `int print_env(void) {` (function); `struct dummy` with `{` on its own line.

Rule applies also outside functions, including in header files.

### C-L5 - Variable declarations 🟥 🍌👤
- Variables are declared **at the beginning of the function**.
- **One variable per declaration statement**.
- `for` loops may declare a variable in their initialization part.
- Declaring and assigning on the same line is allowed.

```c
long calculate_gcd(long a, long b)
{
    long biggest, smallest;   /* C-L5 infraction: one per statement */
    ...
}
```

Also applies to code outside functions and header files.

### C-L6 - Blank lines ⚠️ 🍌👤
- A **single blank line** separates variable declarations from the rest of the function.
- No other blank lines inside the function.
- No blank line needed if there are no declarations.

---

## C-V: Variables and types

### C-V1 - Naming identifiers ⚠️ 🍌👤
- All identifiers in **English**, **snake_case**.
- Types defined with `typedef` must **end with `_t`**.
- Macros, global constants and enum values in **UPPER_SNAKE_CASE**.

```c
#define IS_PAGE_ALIGNED(x) (!((x) & (PAGE_SIZE - 1)))   /* OK */
enum arch { I386 = 0, X86_64, ARM, ARM64, SPARC, POWERPC, };  /* OK */
const float PI = 3.14159;                                /* OK */
typedef int age;                                         /* C-V1 infraction */
typedef struct int_couple pixel_t;                       /* OK */
```

### C-V2 - Structures 🟥 👤
- Group variables in a structure **only** if they form a coherent entity.
- Keep structures **as small as possible**.

### C-V3 - Pointers ⚠️ 🍌
- The asterisk `*` is attached to the **identifier on its right**, no space between.
- It is preceded by a space, except after `(` or another `*`.
- In a cast, a space on the left, none on the right.
- Applies only in pointer context.

| OK | C-V3 infraction |
|---|---|
| `int *a;` | `int* a;` |
| `char **argv;` | `char**argv;` |
| `char *const *array;` | `char * const *array;` |
| `int a = 3 * b;` | `int a = 3*b;` |
| `char *nbr_to_str(int i);` | `char* nbr_to_str(int i);` |
| `my_put_nbr(*ptr);` | `my_put_nbr(* ptr);` |
| `(int *) ptr;` | `(int*) ptr;` |
| `void (*func_ptr)(int) = &func;` | `void (* func_ptr)(int) = &func;` |

---

## C-C: Control structures

Unless otherwise specified, all control structures are allowed.

### C-C1 - Conditional branching 🟥 🍌👤
- Nested conditional branches of **depth 3 or more** must be avoided. Refactor into subfunctions.
- **`else if` counts as two levels** of depth (it is an `if` inside an `else`).

### C-C2 - Ternary operators 🟥 🍌👤
- Allowed only if **simple and readable**.
- **Never** nested or chained.
- The result **must be used** (assigned or returned).

```c
parity_t year_parity = (year % 2 == 0) ? EVEN : ODD;   /* OK */
return (a > 0 ? a : 0);                                 /* OK */
already_checked ? go_there() : check();                 /* C-C2 infraction */
first() ? second() : 0;                                 /* C-C2 infraction */
```

Arrays of function pointers and `switch` are good alternatives for many behaviours.

### C-C3 - goto 🟥 🍌
The `goto` keyword is **forbidden**.

---

## C-H: Header files

### C-H1 - Content 🟥 🍌👤
Header files **must only** contain:
- function prototypes
- type declarations
- structure declarations
- enumeration declarations
- global variable/constant declarations
- macros
- `static inline` functions

Source files must not contain these elements. Including a header from another header is allowed only if the header itself needs it; otherwise include it in the source file.

Do **not** use conditional preprocessor directives in source files.

### C-H2 - Include guard 🟥 🍌
Headers must be protected against double inclusion with `#ifndef`, `#define`, `#endif`.

### C-H3 - Macros 🟥 🍌👤
- A macro matches **one statement** and fits on **one line**.
- Using a macro just to shorten a long expression is **not** a valid reason.

```c
#define PI 3.14159265358979323846              /* OK */
#define DELTA(a, b, c) ((b) * (b) - 4 * (a) * (c))  /* OK */
#define PRINT_NEXT(num) {num++; printf("%d", num);}  /* C-H3 infraction */
#define WIN (data->object->scene->state->window)    /* Not a valid reason */
```

---

## C-A: Advanced

### C-A1 - Constant pointers 🔈 👤
If the pointed data is not (or should not be) modified, mark it `const`.

### C-A2 - Typing 🔈 👤
Prefer the most accurate types for the data's use.

```c
int counter;                                       /* C-A2 infraction */
unsigned int counter;                              /* OK */
unsigned int get_obj_size(void const *object)      /* C-A2 infraction */
size_t get_obj_size(void const *object)            /* OK */
```

Useful types: `size_t`, `ptrdiff_t`, `uint8_t`, `int32_t`, ...

### C-A3 - Line break at end of file 🔈 🍌
Files must end with a line break (POSIX definition of a line: zero or more non-newline characters followed by a terminating newline).

### C-A4 - static 🔈 👤
Global variables and functions not used outside their compilation unit must be marked `static`. Be careful: `static` does very different things depending on where it is used.

---

## Quick checklist

- [ ] Standard Epitech header with a meaningful description in every `.c`, `.h` and Makefile
- [ ] Max 80 columns, max 20 lines per function, max 4 parameters
- [ ] Max 10 functions per file (max 5 non-static)
- [ ] 4 spaces indentation, no tabs, no trailing spaces, no `\r`, file ends with a newline
- [ ] One statement per line, one declaration per statement, declarations at top of functions
- [ ] No `goto`, no nested/chained ternaries, no inline assembly, no `__attribute__`, no `#pragma once`
- [ ] No global variables (only `const`), no comments inside functions
- [ ] snake_case names in English, `_t` for typedefs, UPPER_SNAKE_CASE for macros/constants/enums
- [ ] Headers: include guards, only declarations, no conditional preprocessor directives in `.c` files
- [ ] Run Banana (`banana-coding-style-checker`) before submitting
