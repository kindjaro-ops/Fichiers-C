#include <stdio.h>
#include <stdlib.h>
int afftable(int n)
{

}
void main()
{
  double*listeNote;
  listeNote=malloc(5*sizeof(double));
  listeNote[0]=1.5;
  listeNote[1]=0;
  listeNote[2]=-2.5;
  listeNote[3]=1;
  listeNote[4]=0.75;
  int n=0;
  while(n<5)
  {
   printf("%f\n",listeNote[n]);
   n++;
  }
}
