#include <stdio.h>
#include <stdlib.h>

int main()
{

 int nombre=49;
 int conservateur=nombre;
 int diviseur=1;
 int resultat;
 int compareur;
 float g;
 while(nombre>1)
 {
 nombre/=diviseur;
 diviseur++;
 }
 compareur=conservateur-1;
 resultat=diviseur-1;
 diviseur=1;
  while(compareur>1)
 {
 compareur/=diviseur;
 diviseur++;
 }

 if(diviseur-1==resultat)
 {
  printf("%d!=%d",resultat,conservateur);
 }
 else
 {
  g=diviseur-0.5;
  printf("%f!=%d\n",g,conservateur);
 }


}
