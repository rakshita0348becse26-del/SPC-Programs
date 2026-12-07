#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char words[100];
    scanf("%s", words);
    int length = strlen(words);
   
    int i;
    int vowels=0;
    int digit=0;
    int consonents=0;
    int space=0;
    
    for(i=0; i<length; i++){
        if (words[i]=='a' || words[i]=='e' || words[i]=='i'
         || words[i]=='o' || words[i]=='u'){
             vowels++;
         }else if (isdigit(words[i])){
             digit++;
         }else if(words[i]==' '){
             space++;
         }else{
             consonents++;
         }
    }        
         printf("vowels: %d, consonents: %d, space: %d, digit: %d", vowels,
          consonents, space, digit);
    
    return 0;
}
