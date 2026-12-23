#include<stdio.h>
int main()
{
int num, a[20], n, i, key,count=0,b[20],c[20];

scanf("%d", &n);

for(i=0;n>0;i++){
 num=n%2;

n=n/2;
 a[i]=num;
 count++;
 printf("%d", a[i]);
 }
 printf("\n");
 for(i=count-1;i>=0;i--){
 b[i]=a[count-1-i];
 printf("%d", a[i]);
 }
 printf("\n");
 for(i=0;i<count;i++) {
if(b[i]==0)
b[i]=1;
else
b[i]=0;
 printf("%d", b[i]);
}
for(i=count-1;i>=0;i--){
if(b[i]==0){
b[i]=1;
break;
}
else{
b[i]=0;
}
}
printf("\n");
for(i=0;i<count;i++){
printf ("%d",b[i]);}
return 0;
}