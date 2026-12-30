// here we knowing that how any possiblities are there if we decide to climb stairs with either 1 or 2 steps max at a time
#include <stdio.h>
int ways(int n){
    if(n==2) return 2;
    if(n==1) return 1;
    int totalways = ways(n-1)+ways(n-2);
    return totalways;
}
int main(){
    int n;
    printf("enter the number of stairs\n");
    scanf("%d", &n);
    ways(n);
    printf("%d", ways(n));
    return 0;
}