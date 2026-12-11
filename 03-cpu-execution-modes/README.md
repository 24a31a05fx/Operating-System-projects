# Project 3 — CPU Execution Modes Simulation

## 1. Overview

This project simulates two CPU execution modes used by an operating system:

- **User Mode**: Runs normal applications with limited privileges.
- **Kernel Mode**: Runs operating system code with access to privileged operations.

The program demonstrates that an application cannot perform restricted hardware access directly. It must request help from the operating system, which switches to Kernel Mode and performs the operation safely.

## 2. Execution Mode Comparison

| User Mode | Kernel Mode |
|---|---|
| Runs normal application code | Runs operating system code |
| Has limited privileges | Has access to privileged operations |
| Cannot access restricted hardware directly | Can perform privileged operations |
| Returns from operating system calls here | Handles operating system service requests |

## 3. Program Flow

1. The application starts in User Mode.
2. The application attempts direct hardware access.
3. The operating system denies the privileged operation.
4. The application requests an OS service.
5. The system switches to Kernel Mode.
6. The OS performs the privileged operation.
7. The system returns to User Mode.
8. The program reports successful completion.

```text
User Mode
   |
   | Direct hardware access attempt
   v
Access denied
   |
   | OS service request
   v
Kernel Mode
   |
   | Privileged operation
   v
User Mode
```