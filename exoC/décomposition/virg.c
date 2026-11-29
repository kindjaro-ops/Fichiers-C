#include <stdio.h>
int virgule(double nombre)
{
 int compteur=0;
 while(nombre>1)
 {
 nombre/=10;
 compteur++;
 }
 return compteur;
}
int decompo(double nombre)
{
int convertisseur=nombre;
 float coma;
 int first=0;
 int second=0;
 int third=0;
 int last=0;

 int compteur=virgule(nombre);

 if(compteur>=4)
 {
 first=nombre/1000;
 printf("%d mille\n",first);
 }
 if(compteur>=3)
 {
 second=(nombre/100)-(first*10);
 printf("%d cent\n",second);
 }
 if(compteur>=2)
 {
 third=(nombre/10)-((first*100)+(second*10));
 printf("%d dix\n",third);
 }
 if(compteur>=1)
 {
 last=nombre-((first*1000)+(second*100)+(third*10));
 printf("%d unite\n",last);
 }
 if(compteur==0)
 {
 printf(" 0 unite\n");
 }
 coma=nombre-convertisseur;
 if(coma!=0)
 {
 printf(", virgule\n");
 }
}
void main()
{
 double nombre=456.25;
 int d=decompo(nombre);
}
