#include <stdio.h>
#include <stdlib.h>






int* croissant(int*table,int lim)
{
 int n=0;
 int conserv;
 int temoin=0;
 while(temoin==0)
 {
  while(n<lim-1)
  {
   if(table[n]>table[n+1])
   {
    conserv=table[n];
    table[n]=table[n+1];
    table[n+1]=conserv;
   }
   n++;
  }
  n=0;
  temoin=1;
 while(n<lim-1)
 {
  if(table[n]>table[n+1])
  {
   temoin=0;
  }
  n++;
 }
 n=0;
 }
 return table;
}











int unique(int* table,int cases)
{
 int r=0;
 int n=0;
 int diff=0;
 while(n<cases)
 {
  while(r<cases)
  {
   if(table[n]!=table[r])
   {
    diff++;
    if(diff>1)
    {
     return table[n];
    }
   }
   r++;
  }
  r=0;
  diff=0;
  n++;
 }
}












int suppr_doublons(int* tableau,int cases)
{
  int r=0;
  int restant=cases;

  while(r<cases-1)
  {
   if(tableau[r]>1)
   {
   restant-=tableau[r]-1;
   r+=tableau[r]-1;
   }
   r++;
  }
 return restant;
}













int different(int*repetition,int cases)
{
 int type= suppr_doublons(repetition,cases);
 int*simple=malloc(type*sizeof(int));

 int u=0;
 int v=0;
 while(u<type && v<cases)
 {
  simple[u]=repetition[v];
  v+=repetition[v];
  u++;
 }
 u=0;
 while(u<type)
 {
  u++;
 }
 int place=unique(simple,type);
 int fixe=place;
 u=0;
 while(u<cases)
 {
  if(repetition[u]==fixe)
  {
   return u;
  }
  u++;
 }
}













int* compte (int*tableau,int cases)
{
 int*repetition=malloc(cases*sizeof(int));
 int n=0;
 while(n<cases)
 {
  repetition[n]=0;
  n++;
 }
 n=0;
 int r=0;
 while(n<cases)
 {
  while(r<cases)
  {
   if(tableau[n]==tableau[r])
   {
    repetition[n]++;
   }
   r++;
  }
  r=0;
  n++;
 }
 return repetition;
}
















int trouveintrus(int*tableau,int cases)
{
 int*repetition=malloc(cases*sizeof(int));
 repetition=compte(tableau,cases);

 int place=different(repetition,cases);
 int result=tableau[place];
 return result;
}







void main()
{

 int n=10;
 int*table;
 table=malloc(n*sizeof(int));
 /*
 table[15]=
 table[14]=
 table[13]=
 table[12]=
 table[11]=
 table[10]=
 */
 table[9]=67;
 table[8]=1;
 table[7]=9;
 table[6]=2;
 table[5]=1;
 table[4]=2;
 table[3]=1;
 table[2]=9;
 table[1]=9;
 table[0]=2;
 table=croissant(table,n);
 int intrus= trouveintrus(table,n);
 printf("L'intrus est %d",intrus);
 }
