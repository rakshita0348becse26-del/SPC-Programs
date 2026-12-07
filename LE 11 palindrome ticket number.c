#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char ticket[100];
    scanf("%s", &ticket);
    
    int valid = 1;
    int i, j=strlen(ticket); //it will return length of string
    for(int i=0; i<j; i++, j--){
        if(ticket[i]!=ticket[j]){
            valid=0;
            break;
        }
    }
    if(valid==1){
        printf("lucky ticket");
    }else{
        printf("normal ticket");
    }
    
    
    return 0;
}
