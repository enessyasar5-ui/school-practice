#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int menu(int total) {
    total*=total;
    int secim;

    printf("\nzorluk seviyesini secin\n");
    printf("[1] kolay (%15)\n");
    printf("[2] orta  (%22)\n");
    printf("[3] zor   (%30)\n");
    printf("secim: ");
    scanf("%d", &secim);

    if (secim == 1) return total * 0.15;
    else if (secim == 2) return total * 0.22;
    else if (secim == 3) return total * 0.30;
   else {
    printf("hatali secim\n");
    return 0;
   }
}
int bomb(int g,int a,int arr2[a][a]) {
    int r;
    int r1;
    for (int i=0;i< g;i++) {
        r=rand()%a;
        r1=rand()%a;
        arr2[r][r1]='X';
    }
}


int firstmap(int t, int y,int a,char arr[a][a]) {
  arr[t][y]='X';
}

int main() {
    srand(time(NULL));
    int a;
    int b;
    int c;
    int a2;
    printf("harita formatini secin\n");
    scanf("%d",&a);
    char map[a][a];
    char map2[a][a];
    printf("   \t");
    for (int j=0;j<a;j++) {
        printf("%d   ",j);
    }
    for (int i=0;i<a;i++) {
        printf("\n");
        printf("%d-->\t",i);
        for (int j=0;j<a;j++) {

            map[i][j]='*';
            map2[i][j]=map[i][j];
            printf("%c   ",map[i][j]);
        }
    }
    a2=menu(a);

    bomb(a2,a,map2);

    do  {
        printf("\noynamak istediginiz once satiri ardindan sutunu giriniz\n");
        scanf("%d %d",&b,&c);
        firstmap(b,c,a,map);
        printf("   \t");
        for (int j=0;j<a;j++) {
            printf("%d   ",j);
        }
        for (int i=0;i<a;i++) {
            printf("\n");
            printf("%d-->\t",i);
            for (int j=0;j<a;j++) {
                printf("%c   ",map[i][j]);
            }
        }
    }while(map2[b][c]!='X');
    printf("\nkaybettiniz\n");

    printf("   \t");
    for (int j=0;j<a;j++) {
        printf("%d   ",j);
    }
    for (int i=0;i<a;i++) {
        printf("\n");
        printf("%d-->\t",i);
        for (int j=0;j<a;j++) {
            printf("%c   ",map2[i][j]);
        }
    }
}