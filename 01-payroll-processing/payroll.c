#include <stdio.h>

int main()
{
    FILE *input, *output;

    int id;
    float basic, hra, da, gross;

    // Open input file for reading
    input = fopen("input.txt", "r");

    // Check whether input file opened successfully
    if (input == NULL)
    {
        printf("Error: Cannot open input.txt\n");
        return 1;
    }

    // Open output file for writing
    output = fopen("output.txt", "w");

    if (output == NULL)
    {
        printf("Error: Cannot create output.txt\n");
        fclose(input);
        return 1;
    }

    // Write the output heading
    fprintf(output, "ID\tBASIC\tHRA\tDA\tGROSS\n");

    // Read and process employee records one by one
    while (fscanf(input, "%d %f", &id, &basic) == 2)
    {
        hra = basic * 0.20;
        da = basic * 0.10;

        gross = basic + hra + da;

        // Write calculated details into output file
        fprintf(output, "%d\t%.2f\t%.2f\t%.2f\t%.2f\n",
                id, basic, hra, da, gross);
    }

    // Close both files
    fclose(input);
    fclose(output);

    printf("Payroll processing completed successfully!\n");

    return 0;
}
