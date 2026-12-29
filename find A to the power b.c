#include <stdio.h>
int exponents(int b, int p){
    if(p==0) return 1;
    int ans = b * exponents(b, p-1);
    return ans;
}
int main(){
    int b, p;
    printf("enter the value of base And its power \n");
    scanf("%d %d", &b, &p);
    int ans = exponents(b, p);
    printf("%d", ans);
}