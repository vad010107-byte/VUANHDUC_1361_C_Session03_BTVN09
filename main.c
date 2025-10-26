#include<stdio.h>
#include<math.h>
int main(){
    int n;
    double A;
printf("nhap vao mot so nguyen >1:");
if(scanf("%d", &n) !=1){printf("loi nhap du lieu");
return 1;}

if(n<=1){printf("n phai >1");
return 1;}

A = 3/ ((double) (n-1)*(n+2));
printf("A=%.5lf",A);
return 0;
}
