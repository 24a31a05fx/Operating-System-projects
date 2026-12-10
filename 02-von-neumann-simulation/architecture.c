#include <stdio.h>
#define MEMORY_SIZE 10
int main()
{
    // Main memory
    int memory[MEMORY_SIZE] = {
        10, 20, 30, 0, 0, 0, 0, 0, 0, 0
    };

    // CPU registers
    int PC = 0;       // Program Counter
    int MAR = 0;      // Memory Address Register
    int MDR = 0;      // Memory Data Register
    int ACC = 0;      // Accumulator

    int instruction;
    int running = 1;

    printf("Von Neumann Architecture Simulation\n");
    printf("-----------------------------------\n");

    // Instruction execution cycle
    
    while (running)
    {
        // FETCH
        MAR = PC;
        MDR = memory[MAR];
        instruction = MDR;

        printf("\nFetching instruction from address %d\n", PC);

        // Move to next instruction
        PC++;

        // DECODE AND EXECUTE
        printf("Executing instruction: %d\n", instruction);

        switch (instruction)
        {
            case 10:
                ACC = 5;
                printf("LOAD 5: ACC = %d\n", ACC);
                break;
            case 20:
                ACC = ACC + 10;
                printf("ADD 10: ACC = %d\n", ACC);
                break;
            case 30:
                printf("HALT instruction encountered.\n");
                running = 0;
                break;
            default:
                printf("Unknown instruction. Stopping CPU.\n");
                running = 0;
                break;
        }
    }

    printf("\nFinal CPU State\n");
    printf("---------------\n");
    printf("PC  = %d\n", PC);
    printf("MAR = %d\n", MAR);
    printf("MDR = %d\n", MDR);
    printf("ACC = %d\n", ACC);

    return 0;
}
