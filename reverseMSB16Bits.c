#include<stdio.h>
#include<stdint.h>
uint16_t reverse16(uint16_t x){
    uint16_t res=0;
    for(int i=0;i<16;i++){
        res = (res<<1)|(x & 1);
        x=x>>1;
    }
    return res;
}
int main(){
    uint32_t n = 0xABCD1234;
    uint16_t upper ;
    uint16_t lower ;
    
    upper = (n>>16) & 0xFFFF;
    lower = n & 0xFFFF;
    
    printf("Upper = 0x%04X\n",upper);
    printf("Lower = 0x%04X\n",lower);
    
    uint32_t revupper = reverse16(upper);
    
    uint32_t res = (revupper<<16)|lower;
    
    printf("Reversed Msb 16 bits with unchanged lower = 0x%08X",res);
    
    
    return 0;
}