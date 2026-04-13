#include "symbolgen.h"

float randomFloat()
{
    float random_number = (float)rand() / (float)RAND_MAX;
    return random_number;
}

int initMetrix(Metrix* MTR){
    FILE *file = fopen(FILEPATH, "w");
    int rows; //numbers
    int weight_num; //content of cell

    //tokenise first line.
    //char line[1024] =
    
    MTR->num = rows;
    MTR->weights_in_cell = weight_num;

    //allocate space.
    MTR->weights = (float ***)malloc(rows * sizeof(float **));
    for (int i = 0; i < rows; i++)
    {   for (int j = 0; j < rows; j++)
        {
            MTR->weights[i][j] = (float *)malloc(weight_num * sizeof(float));
        }
    }

    int x = 0; //row
    int y = 0; //colm
    int z = 0; //nr
    int d = 0; //lenghty
    char c;
    char temp[10];

    while ((c = fgetc(file)) != EOF && c != -1)
    {
        temp[d] = c;
        if (c==' ' || c==':')   {
            //turn temp into a float and put it into matrix[x][y][z].
            //getc ++ to get rid of extra spaces
            if (z==weight_num-1) 
            {
                z=0; y++;
                if (y==rows-1) 
                {
                    y=0; x++;
                    if (x==rows-1) 
                    {
                        break;
                    }else x++;
                }else y++;
            }else z++;
        }else d++;
    }
    
    fclose(file);
}

int main()
{
    printf("Randomise? Print? (r/p) ");
    char c = getchar(); 
    if (c == 'r') resetConfig(3, 3);
    if (c == 'p') printConfig();

    return 0;
}

int resetConfig(int rows, int weight_num)
{
    FILE *file = fopen(FILEPATH, "w");
    fprintf(file, "0 %d %d\n", rows, weight_num);
    for (int i = 0; i < rows; i++)
    {for (int j = 0; j < rows; j++)
        {for (int k = 0; k < weight_num; k++)
            {
                fprintf(file, "%f", randomFloat());
                if (k != weight_num - 1)
                    fprintf(file, " ");
            }
            if (j != rows - 1)
                fprintf(file, ":");
        }
        if (i != weight_num - 1)
            fprintf(file, ";");
    }
    fclose(file);
    return 0;
}

void printConfig()
{
    FILE *file = fopen(FILEPATH, "r");

    int c;
    while ((c = fgetc(file)) != EOF && c != -1)
    {
        putchar(c);
    }
    fputs("\n", stdout);
    
    fclose(file);
}