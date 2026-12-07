#include <stdio.h>

void player1_2map(char map1[10][10],char map2[10][10],char omap1[10][10],char omap2[10][10]) {
    char b=124;
    char c=031;
    char arr1[10][10];

    printf("\t");
    for (int j=1; j<=10; j++) {
        printf(" %d   ",j);
    }
    printf("\n\t");
    for (int j=0; j<10;j++) {
        printf(" %c   ",c);
    }
    printf("\n");

    for (int i=0;i<10;i++) {
        printf("\n");
        printf("%c--> ",'a'+i);
        for (int j=0;j<10;j++) {
            arr1[i][j]='#';
            map1[i][j]=arr1[i][j];
            map2[i][j]=arr1[i][j];
            omap1[i][j]=arr1[i][j];
            omap2[i][j]=arr1[i][j];
            printf("    %c",arr1[i][j]);
        }
    }
}
void rules() {
    printf("\ntoplam 5 cesit gemi var\n");
    printf("ucak gemisi 5 kare\nsavas gemisi 4 kare\nmuhrip ve deniz alti 3 kare\ndevriye botu 2 kare kaplar\n");
    printf("koordinatlari geminin basi gelicek sekilde yani tek koordinat giriniz\n");
    printf("ardindan geminin hangi yone dogru yerlestirilcegini tayin edin\n\n");
    printf("\t[1] ucak gemisi (5 kare)\n");
    printf("\t[2] savas gemisi (4 kare)\n");
    printf("\t[3] muhrip (3 kare)\n");
    printf("\t[4] deniz alti (3 kare)\n");
    printf("\t[5] savas botu (2 kare)\n");
}
int ships(char tarr[10][10],char tarr2[10][10]) {
    int num;
    char let;
    int a=0;
    int b=0;
    char carr[3];
    int c;
    char m;
    int cont[100]={0};
    int k;
    for (int j=20; j<25; ) {
        printf("\n yerlesitmek istedigin gemi tipini sec\n");
        scanf("%d",&b);
        if (b==1) {
            c=5;
            j++;
            m='U';
        }
        else if (b==2) {
            c=4;
            j++;
            m='S';
        }
        else if (b==3) {
            c=3;
            j++;
            m='M';
        }
        else if (b==4) {
            c=3;
            j++;
            m='D';
        }
        else if (b==5) {
            c=2;
            j++;
            m='B';
        }
        printf("geminin baslangic noktasini giriniz\n");
        scanf("%s",carr);
        printf("[1] alttan uste dogru duz\n[2]soldan saga yatay\n[3]sol uste dogru carpraz\n[4]sag uste dogru carpraz\n");
        scanf("%d",&a);
        num=carr[1]-'1';
        let=carr[0]-97;
        for (int s=0;s<c;s++) {
            if (a==1) {
                if (cont[(let-s)*10+num]==1) {
                printf("gemiler cakisiyor\n");
                    c=0;
                    j--;
                }
            }
            else if (a==2) {
                if (cont[(let)*10+(num+s)]==1){
                    printf("gemiler cakisiyor\n");
                    c=0;
                    j--;
                }
            }
            else if (a==3) {
                if (cont[(let-s)*10+(num-s)]){
                    printf("gemiler cakisiyor\n");
                    c=0;
                    j--;
                }
            }
            else if (a==4) {
                if (cont[(let-s)*10+(num+s)]){
                    printf("gemiler cakisiyor\n");
                    c=0;
                    j--;
                }
            }
        }
        for (int i=0;i<c; ) {
            if (a==1 && let>c-1){
                tarr[let-i][num]=m;
                tarr2[let-i][num]=m;
                cont[(let-i)*10+num]++;
                i++;
            }
            else if (a==2 && num<10-c){
                tarr[let][num+i]=m;
                tarr2[let][num+i]=m;
                cont[(let)*10+num+i]++;
                i++;
            }
            else if (a==3 && let>c-1 && num>c-1){
                tarr[let-i][num-i]=m;
                tarr2[let-i][num-i]=m;
                cont[(let-i)*10+num-1]++;
                i++;
            }
            else if (a==4 && let>c-1 && num<10-c){
                tarr[let-i][num+i]=m;
                tarr2[let-i][num+i]=m;
                cont[(let-i)*10+num+i]++;
                i++;
            }
            else {
                if (c==2) {
                    printf("\nbunu nasil becerdin alti ustu 2 kare\n");
                }
                printf("\nduzleme sigmiyor [%d kare]\n ",c);
                i=100;
                j--;
            }
        } printf("\t");
        for (int t=1; t<=10; t++) {
            printf(" %d   ",t);
        }
        printf("\n\t");
        char e=031;
        for (int t=0; t<10;t++) {
            printf(" %c   ",e);
        }
        printf("\n");

        for (int y=0;y<10;y++) {
            printf("\n");
            printf("%c--> ",'a'+y);
            for (int t=0;t<10;t++) {
                printf("    %c",tarr[y][t]);
            }
        }
    }
}
int action(char map1[10][10], char omap1[10][10],int health1) {
    char ac[4];
    int num,let;
    printf("ates etmek istediginiz kordinati girin\n");
    scanf("%s",ac);
    let=ac[0]-97;
    num=ac[1]-'1';
    if (ac[2]=='0') {
        num+=ac[2]-'0';
    }
    if ( map1[let][num]=='#') {
        omap1[let][num]='O';
    }
    else if ( map1[let][num]=='U' ||  map1[let][num]=='S' || map1[let][num]=='M' || map1[let][num]=='D' || map1[let][num]=='B') {
        omap1[let][num]='X';
        health1++;
    }
    printf("\t");
    for (int t=1; t<=10; t++) {
        printf(" %d   ",t);
    }
    printf("\n\t");
    char c=031;
    for (int t=0; t<10;t++) {
        printf(" %c   ",c);
    }
    printf("\n");

    for (int y=0;y<10;y++) {
        printf("\n");
        printf("%c--> ",'a'+y);
        for (int t=0;t<10;t++) {
            printf("    %c",omap1[y][t]);
        }
    }
    return health1;
}
int main() {
   int turn=1;
    char map1[10][10];
    char map2[10][10];
    char omap1[10][10];
    char omap2[10][10];
    int health1=0;
    int health2=0;
    char oo;
    rules();
    player1_2map(map1,map2,omap1,omap2);
    printf("\n\t player1\n");
    ships(map1,omap2);
    printf("ekrani temizlemek icin herhangi bi tusa basip enter tusuna basin\n");
    scanf(" %c",&oo);
    for (int i=0;i<100;i++) {
        printf("\n");
    }
    rules();
    printf("\n\t player2\n");
    ships(map2,omap1);
    while (health1<=17 && health2 <=17) {
        if (turn%2==1) {
            health1=action(map1,omap2,health1);
        }

        if (turn%2==0) {
            health2= action(map2,omap1,health2);
        }
        printf("ekrani temizlemek icin herhangi bi tusa basip enter tusuna basin\n");
        scanf(" %c",&oo);
        for (int i=0;i<100;i++) {
            printf("\n");
        }

        turn++;
    }
}