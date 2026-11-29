#include <stdio.h>
#include <stdlib.h>

int main()
{
 int nombre=72;
 int mesur=1;
 int multiplicateur=1;
 while(mesur<nombre)
 {
  mesur*=multiplicateur;
  multiplicateur++;
 }
 int k=mesur/(multiplicateur-1);

  if(mesur-nombre<nombre-k)
 {
  printf("%d = %d!\n",nombre,multiplicateur-1);
 }
 if(mesur-nombre>nombre-k)
 {
  printf("%d = %d!\n",nombre,multiplicateur-2);
 }
  if(mesur-nombre==nombre-k)
 {
  printf("%d = %f!\n",nombre,multiplicateur-1.5);
 }
}
