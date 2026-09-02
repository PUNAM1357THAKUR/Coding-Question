#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("enter a sentence \n");
    fgets(str,sizeof(str),stdin);

    int i,end;
    end = strlen(str)-1;
    if(str[end]=='\n') str[end]='\0';
    end = strlen(str)-1;

    printf("reversed sentence \n");

    for(i=end;i>=0;i--){
        if(str[i]==' '){
            printf("%s " ,&str[i+1]);
            str[i]='\0';
        }

    }
    printf("%s ",str);

    return 0;
}