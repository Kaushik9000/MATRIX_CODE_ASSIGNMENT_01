#include <stdio.h>
int main()
{
    int rows, cols;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    float mat[rows][cols];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%f", &mat[i][j]);
        }
    }

printf("\nCoefficient Matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%.2f ", mat[i][j]);
        }
        printf("\n");
    }
int rank = 0;
int row = 0;
for (int col = 0; col < cols && row < rows; col++)
    {
        if (mat[row][col] == 0)
        {
            int swapped = 0;

           
            for (int i = row + 1; i < rows; i++)
            {
                if (mat[i][col] != 0)
                {
                    
                    for (int k = 0; k < cols; k++)
                    {
                        float temp = mat[row][k];
                        mat[row][k] = mat[i][k];
                        mat[i][k] = temp;
                    }

                    swapped = 1;
                    break;
                }
            }
if (swapped == 0)
            {
                continue;
            }
        }
for (int i = row + 1; i < rows; i++)
        {
            float factor = mat[i][col] / mat[row][col];

            for (int k = col; k < cols; k++)
            {
                mat[i][k] = mat[i][k] - (factor * mat[row][k]);
            }
        }

rank++;
row++;
    }
printf("\nRow Echelon Form:\n");
for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            
            if (mat[i][j] > -0.001 && mat[i][j] < 0.001)
            {
                mat[i][j] = 0.0;
            }
printf("%.2f ", mat[i][j]);
        }
printf("\n");
    }
printf("\nRank of the matrix: %d\n", rank);
}