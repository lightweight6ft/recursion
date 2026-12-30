#include <stdio.h>
int ways(int n, int m){
    if(n<=1) return 1;
    if(m<=1) return 1;
    int a = ways(n-1, m), b = ways(n, m-1);
    return a+b;
}
int main(){
    int n, m;
    printf("enter the maze row value \n");
    scanf("%d", &n);
    if(n<1){
        printf("invalid input\n");
        printf("enter the maze row value \n");
        scanf("%d", &n);
    }else{
        printf("enter the maze column value \n");
        scanf("%d", &m);
        if(m<1){
            printf("invalid input\n");
            printf("enter the maze column value \n");
            scanf("%d", &m);
        }
    }
    int x=ways(n, m);
    printf("%d", x);
    return 0;
}