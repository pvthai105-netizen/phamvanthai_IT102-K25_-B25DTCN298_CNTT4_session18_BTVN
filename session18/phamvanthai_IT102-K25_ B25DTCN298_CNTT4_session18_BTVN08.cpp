#include <stdio.h>
#include <string.h>

int main(){
    char inputString[100], reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString,"\n")]='\0';

    int len=strlen(inputString);
    char *pStart=inputString;
    char *pEnd=reverseString+len-1;

    for(int i=0;i<len;i++){
        *(pEnd-i)=*(pStart+i);
    }
    reverseString[len]='\0';

    printf("Chuoi ban dau: %s\n",inputString);
    printf("Chuoi dao nguoc: %s\n",reverseString);

    return 0;
}

