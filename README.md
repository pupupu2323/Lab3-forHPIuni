# Piecewise Function Calculator

This repository contains a C++ console application that calculates a piecewise mathematical function for a given range of `x` values.

The project is based on the programming laboratory assignments. I also use this repository to practise Git and GitHub and to organize my work with the Waterfall model.

## What the program does

The user enters four parameters:

| Parameter | Description |
|---|---|
| `n` | Integer parameter used in the formulas (`7 <= n < 100`) |
| `a` | Left border of the interval |
| `b` | Right border of the interval (`a <= b`) |
| `step` | Step used to calculate the values (`step >= 0`) |

The program calculates and prints `y` for each `x` in the interval `[a, b]`.

The function has two branches:

- `x < 3` — first part of the function.
- `x >= 3` — second part of the function.

If `step` is `0`, the borders must be equal (`a == b`), so the program calculates only one point. Use a dot for decimal numbers, for example `1.5`.

## Main features

- Input parameters from the keyboard.
- Read parameters from `data.txt`.
- Check input values and basic parameter conditions.
- Calculate both branches of the piecewise function.
- Display results in the console.
- Main menu and a short user guide.

## How to use

When the program starts, it shows the main menu:

1. Start calculation with keyboard input.
2. Start calculation with file input.
3. Exit.
4. Show the main menu.
5. Show help.

For file input, `data.txt` must contain four values in this order: `n`, `a`, `b`, `step`. Values can be separated by spaces or new lines.

Example `data.txt` content:

```text
7 1 5 0.5
```

The repository includes `data.txt` as an input file. Add your own values before selecting file input.

## Repository structure

```text
Lab3-forHPIuni/
├── .gitattributes
├── .gitignore
├── README.md
└── labb2-melnik/
    ├── labb2-melnik.cpp
    └── data.txt
```

## Laboratory work

The repository is used throughout several university laboratory assignments. The work includes:

- **Analysis and design:** activity diagram, use case diagram, and application wireframe.
- **C++ implementation:** console menu, keyboard and file input, input validation, and function calculation.
- **Testing:** checking the function branches, input data, and file input.
- **GitHub workflow:** Waterfall milestones, Issues, branches, commits, and merging changes into `main`.

## Functional Requirements

| ID | Functional Requirement |
|---|---|
| **FR-01** | The application shall display the **main menu** when started. |
| **FR-02** | The application shall display **user guide** information explaining its purpose and available commands. |
| **FR-03** | The application shall allow the user to select a **menu option** from 1 to 5. |
| **FR-04** | The application shall **reject** invalid menu commands and display an error message. |
| **FR-05** | The application shall allow the user to **enter the parameters** n, a, b, and step using the keyboard. |
| **FR-06** | The application shall allow the user to **read** the parameters from the `data.txt` file. |
| **FR-07** | The application shall **verify** that **n** is an integer satisfying **7 ≤ n < 100**. |
| **FR-08** | The application shall **verify** that **a**, **b**, and **step** are valid real numbers. |
| **FR-09** | The application shall **verify** that **a ≤ b**. |
| **FR-10** | The application shall **reject** negative **step** values. |
| **FR-11** | The application shall **allow** **step = 0** only when **a = b**. |
| **FR-12** | The application shall **calculate** **x** values from **a** to **b** using **step**. |
| **FR-13** | The application shall use the **first mathematical branch** when **x < 3**. |
| **FR-14** | The application shall use the **second mathematical expression** when **x ≥ 3**. |
| **FR-15** | The application shall **calculate and display** the corresponding **y** value for each processed **x**. |
| **FR-16** | The application shall **display an error message** when the input file cannot be opened or does not contain the required data. |
| **FR-17** | The application shall **allow** the user to display the **main menu** again. |
| **FR-18** | The application shall **terminate** when the user selects the **exit option**. |

## Requirement Traceability Matrix

The following table shows how the functional requirements are implemented and tested.

| Requirement ID | Implementation | Verification |
|---|---|---|
| FR-01 | `displayMenu()` | Manual testing |
| FR-02 | `displayHelp()` | Manual testing |
| FR-03 | `choiceValidate()` | `choice_in_range` |
| FR-04 | `choiceValidate()` | `choice_out_of_range`, `choice_not_a_integer` |
| FR-05 | `keyboardInput()`, `check_n()`, `check_a_or_b()`, `check_step()` | Input validation tests |
| FR-06 | `fileInput()` | `fileInput_get99999999999_exceptionThrown`, manual testing |
| FR-07 | `check_n()`, `isValidInteger()` | `n_valid`, `n_valid2`, `n_less_than_minimum`, `n_greater_than_maximum`, `n_not_an_integer` |
| FR-08 | `check_a_or_b()`, `check_step()`, `isValidNumber()` | Number validation tests |
| FR-09 | `validateInput()` | `valid_borders`, `invalid_borders`, `valid_equal_borders` |
| FR-10 | `check_step()` | `step_negative` |
| FR-11 | `validateInput()` | `valid_zero_step`, `invalid_zero_step` |
| FR-12 | `calculate()` | Manual testing |
| FR-13 | `calculate()` | `correct_calculation_first_branch`, `correct_calculation_first_branch_zero` |
| FR-14 | `calculate()` | `correct_calculation_second_branch` |
| FR-15 | `calculate()` | Calculation tests and manual output verification |
| FR-16 | `fileInput()` | `fileInput_get99999999999_exceptionThrown`, manual testing |
| FR-17 | `main()`, `displayMenu()` | Manual testing |
| FR-18 | `main()` | Manual testing |

## Tools

- C++
- Visual Studio
- Git and GitHub

---


The repository will be updated as the project and laboratory assignments progress.

