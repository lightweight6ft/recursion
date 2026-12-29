//*here we just finding the value of any nth term of the fibonacci series.
#include <stdio.h>
int fibo(int n){
    if(n<=2) return 1;
    return fibo(n-1) + fibo(n-2);
}
int main(){
    int n;
    printf("enter the number of terms you wanted to print\n");
    scanf("%d", &n);
    printf("%d", fibo(n));
    return 0;
}