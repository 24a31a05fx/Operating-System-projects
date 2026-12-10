# Project 2 — Von Neumann Architecture Simulation

## 1. What Are We Building ?

A computer executes instructions using the CPU and memory.

But have you ever wondered how the CPU knows which instruction to execute next?

This project demonstrates the basic working of the Von Neumann architecture through a C program.

We will simulate a small computer in which:

- Memory stores instructions.
- The CPU fetches instructions from memory.
- The CPU decodes the instructions.
- The CPU executes the instructions.
- Registers temporarily store information during execution.

## 2. Understanding the Architecture

![Von Neumann architecture diagram](<Screenshot 2026-12-09 192757.png>)

The main components are:

| Component | Responsibility |
|---|---|
| CPU | Executes instructions |
| ALU | Performs arithmetic and logical operations |
| Control Unit | Controls instruction execution |
| Memory | Stores instructions and data |
| Input Unit | Provides input |
| Output Unit | Displays results |
| Registers | Temporarily store data and execution information |

> The important concept in Von Neumann architecture is that instructions and data are stored in the same memory.

## 3. Understanding the Instruction Cycle

The CPU follows three main stages:

```text
1. FETCH
   CPU retrieves an instruction from memory.
       |
       v
2. DECODE
   Control Unit identifies what the instruction means.
       |
       v
3. EXECUTE
   CPU performs the required operation.

Repeats for the next instruction.
```

## 4. Understanding the CPU Registers

Our simulation uses four registers.

| Register | Full Form | Purpose |
|---|---|---|
| PC | Program Counter | Stores the address of the next instruction |
| MAR | Memory Address Register | Stores the memory address being accessed |
| MDR | Memory Data Register | Stores data read from or written to memory |
| ACC | Accumulator | Stores intermediate calculation results |

For example, if PC contains 0, the CPU knows that it must fetch the instruction from memory location 0.
