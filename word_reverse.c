#include<stdio.h>
int main(){
    char str[100];
    scanf(" %[^\n]",str);
    int i=0,j;
    while(str[i]!='\0'){
        j=i;
        // counting the length of the word
        while(str[j]!=' ' && str[j]!='\0'){
            j++;
        }
        // printing the word in revrse
        for(int k=j-1;k>=i;k--){
            printf("%c",str[k]);
        }
        //printing space
        if(str[j]==' '){
            printf(" ");
        }
        i=j+1;
    }
} 
