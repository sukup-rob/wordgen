#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char FILEPATH[] = "symbolgen.config";

//the main metrice has the dimensions num x num. every cell has weights_in_cell floats in it.
typedef struct {
    float *** weights;
    int num;
    int weights_in_cell;
} Metrix;

enum type {
  UP,
  STRAIGHT,
  DOWN
};

int initMetrix(Metrix* mtr);

//reads setting from filepath into net. returns 0 if everything ok
int loadConfig(Metrix*net);

//randomises filepath with doubles between 0 and 1.
int resetConfig(int rows, int cells);

//prints the file.
void printConfig();

//normalises the netwerk, letting everything save up to 1. saves the edited Metrix. 
int normaliseConfig(Metrix*net);

//prints on stdout. temp is this far the num of steps.
void run(Metrix net, int temp); 