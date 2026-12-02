#include<stdio.h>
int fibo(int n){
    if (n == 0){
        return 0;
    
    };
    if (n==1){
        return 1;
    };
    return fibo(n-1) + fibo(n-2);

};
int main(){
    int n,i;

    printf("enter the no");
    scanf("%d",&n);

    for(i=0;i<=n;i++){
        int no = fibo(i);
        printf("%d",no);

    }
    return 0;
}