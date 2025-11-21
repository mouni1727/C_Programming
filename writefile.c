#include<stdio.h>

int main() {
    //write a file

    FILE *pFile = fopen("C:\\Users\\ksree\\OneDrive\\Documents\\Desktop\\output.txt","w");

    char text[] = "mouni pardhu\n creates a vibe!";

    if(pFile == NULL){
        printf("error opening\n");
        return 1;
    }

    fprintf(pFile,"%s",text);

    printf("file was written successfully\n");

    fclose(pFile);

    return 0;
}