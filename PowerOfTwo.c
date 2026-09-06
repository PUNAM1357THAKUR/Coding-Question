#include<stdio.h>
int isPowerOfTwo(int n){
    return( (n!=0) && (!(n & (n-1))));
}
int main(){
    int n;
    scanf("%d",&n);
    
    if(isPowerOfTwo(n)){
        printf("%d is a multiple of Two",n);
    }else{
         printf("%d is not a multiple of Two",n);
    }
    return 0;
}