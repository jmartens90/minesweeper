#include <stdio.h>
#include <stdint.h>
#include "minesweeper.h"

/*laat gebruiker size van het veld bepalen, returned de size*/

uint8_t choiceSize(void) {  //
    char userchoice;
    uint8_t size = 5;
    
    printf("choose small(S), medium(M) or large(L)\n");
    scanf(" %c", &userchoice);
    
    if (userchoice == 's' || userchoice == 'S') size = 5;
    else if (userchoice == 'm' || userchoice == 'M') size = 8;
    else if (userchoice == 'l' || userchoice == 'L') size = 15;
    else printf("Jouw keuze was wat vreemd. Laten we het kleine veld proberen!\n");
    
    return size;  // 
}

/* initialiseer veld naar standaard x */

void initField(char fieldSize[15][15], uint8_t size) {  
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            fieldSize[i][j] = 'x';
        }
    }
}

void printField (char fieldSize[15][15], uint8_t size)
    {
        printf("  ");
    for (int i=0; i<size; i++)
        {
            printf("%4d", i);                  // Column numbers
        }
    printf("\n ");
    for (int i = 0; i < size*2+2; i++) {
        printf("- ");
    }
    printf("\n 0| ");

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf(" %c |", fieldSize[i][j]);
        }
       if (i < size-1)
        {printf("\n%2d| ", i+1);}
    }

    printf("\n ");

  for (int i = 0; i < size*2+2; i++) {
        printf("- ");}
  }
