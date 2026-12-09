# What are we building?
Imagine a company has 1,000 employees. Every month, it needs to calculate each employee's salary.

Instead of calculating salaries manually, we can create a C program that:
1. Reads employee details from an input file.
2. Processes each employee's salary.
3. Calculates HRA, DA and Gross Salary.
4. Stores the results in an output file.

This is an example of batch processing: collecting multiple records and processing them automatically, one after another, without requiring user interaction for every record.

# Payroll Processing - Batch OS Simulation

This C program demonstrates batch processing: it reads multiple employee records from a file, calculates payroll values, and writes the results to another file.

## Input Format

Each line of `input.txt` contains:

```text
<employee-id> <basic-salary>
```

Example:

```text
101 30000
102 25000
103 40000
104 28000
```

## Salary Calculation

- HRA = Basic Salary x 20%
- DA = Basic Salary x 10%
- Gross Salary = Basic Salary + HRA + DA

## Compile and Run

Open a terminal in this folder and run:

```bat
gcc payroll.c -o payroll.exe
payroll.exe
```

Custom input and output files are supported:

```bat
payroll.exe employees.txt payroll-report.txt
```

With no arguments, the program uses `input.txt` and `output.txt`.

## Output Format

The report contains one row for each employee:

```text
ID	BASIC	HRA	DA	GROSS
101	30000.00	6000.00	3000.00	39000.00
```

*The user doesn't need to enter every employee's details manually while the program is running. The program processes the records from the file automatically.*