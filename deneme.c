#include <stdio.h>
#include <string.h>
int capital(char arr[]) {
    int i=0;
    int a=0;
    a='a'-'A';
    while (arr[i]!='\0') {
        if ('a'<=arr[i] && 'z'>=arr[i]){
            printf("%c",arr[i]-a);
            i++;
        }
        else {
            printf("%c",arr[i]);
            i++;
        }
    }
}
int chng(char c1,char c2) {
    char arr[]="tarak";
    int i=0;
    while (arr[i]!='\0') {
        if (arr[i]==c1) {
            arr[i]=c2;
            printf("%c",arr[i]);
            i++;
        }
        else {
            printf("%c",arr[i]);
            i++;
        }
    }
}

int main() {
    char t='t';
    char y='y';
    char arr[]="naBer";
    char arr2[]="naber";
    capital(arr);
    chng(t,y);
    int i=0;
    while (arr[i]!='\0'&& arr2[i]!='\0') {
        if (arr[i]!=arr2[i]) {
            printf("calisiyor");
            return 1;
        }
        i++;
    }

}