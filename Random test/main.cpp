#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
  srand((unsigned)time(NULL));
  int HV = 0;
  int Flips = 0;
  int enter = 0;
  int Sum = 0;
  float avg = 0;
  
  while(1){
  printf("Press Enter to start the loop...\n");
  getchar();
  enter ++;

  while(HV <= 99){
    const int random = rand() % 2 + 1;
    //printf("random number is: %d\n", random);
    switch (random)
    {
      case 1:
      printf("TAILS\n");
      HV = 0;
      break;
      case 2:
      printf("HEADS\n");
      HV ++;
      break;
    }
    Flips ++;
  }
  printf("there was %d flips before you got 100 heads in a row!\n", Flips);
  Sum += Flips;
  avg = (Sum / enter);
  printf("average flips for 100 heads: %f\n", avg);
  HV = 0;
  Flips = 0;
  }
}




