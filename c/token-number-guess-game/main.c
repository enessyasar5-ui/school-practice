#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#define START_MONEY 300
#define JETON 30
#define START_JETON 10
#define MENU_BALANCE  1
#define MENU_BUY      2
#define MENU_RETURN   3
#define MENU_QUIT     4

int kural()
{
    printf("==========================================\n");
    printf("           RULES AND ABOUT THE GAME        \n");
    printf("==========================================\n\n");

    printf("1) In the first game, there are only 'too low' and 'too high' messages.\n");
    printf("2) In the second and third games, there is also a 'very close' message.\n\n");

    printf("Try Chances:\n");
    printf("   - 1st Game: 3 tries\n");
    printf("   - 2nd Game: 4 tries\n");
    printf("   - 3rd Game: 4 tries\n\n");

}
int main() {
    int a;
    int b1,b2;
    int d1,d2,d3,d4;
    int g,f,r;
    int i=0;
    int money=START_MONEY;
    int jeton=START_JETON;
    srand(time(NULL));
    r=rand();

    do {
        printf("1) Rules\n");
        printf("2) Games\n");
        printf("3) Balance and token operations\n");
        printf("4) QUIT\n");
        scanf("%d",&d1);
        if (d1==3) {
            do {
                printf("1) To check your total balance\n");
                printf("2) To buy tokens\n");
                printf("3) To exchange tokens\n");
                printf("4) MAIN MENU\n");


                scanf("%d",&a);
                if (a==1) {
                    printf("Remaining tokens: %d \nRemaining money: %d\n", jeton, money);
                }
                else if (a==2) {
                    printf("Enter the amount you want to withdraw;");
                    scanf("%d",&b1);
                    if (b1*JETON<=money) {
                        money -= JETON*b1;
                        jeton += b1;
                        printf("\n total jeton %d\n",jeton);
                    }else if (b1*JETON>money) {
                        printf("you dont have enought money!\n");
                    }
                }
                else if (a==3) {
                    printf("enter the number of tokens you wish to convert\n");
                    scanf("%d",&b2);
                    money += JETON*b2;
                    jeton -= b2;
                }



            }while (a!=4);
        }
        else if (d1==2) {
            do{
                printf("1) Number guessing game 1-10 (2.00 rate)\n");
                printf("2) Number guessing game 1-50 (8.00 rate)\n");
                printf("3) Number guessing game 1-100 (15.00 rate)\n");
                printf("4) QUIT\n");
                scanf("%d", &g);


                    if (g==1) {r=rand()%10+1;
                        printf("Enter the number of tokens you want to play:\n");
                        scanf("%d",&d2);
                        if (d2>jeton) {
                            printf("Not enough tokens, your remaining tokens: %d\n",jeton);
                        }
                        else if (d2<=jeton) {
                            jeton -= d2;
                            printf("Enter a number between 1 and 10:\n");


                        while (i<3 && f!=r) {
                            scanf("%d",&f);

                            if (f<r) {
                                printf("you entered too low\n");
                            }
                            else if (f>r) {
                                printf("you entered too hight\n");
                            }

                            i++;
                            if (f!=r)printf("remaining tries:%d\n",3-i);
                            if (i==3 && f!=r) {
                                printf("you lost,the correct answer is:%d\n",r);
                            }
                        }
                    }if (f==r) {
                        printf("Congratulations!!! you guessed correctly.\n ");
                        jeton += 2*d2;
                    }

                    }
                i=0;
                f=0;
                if (g==2) {
                   r=rand()%50+1;
                   printf("enter the number of tokens you want to play:\n");
                   scanf("%d",&d3);
                   if (d3>jeton) {
                       printf("Not enough tokens, your remaining tokens: %d\n", jeton);
                   }
                   else if (d3<=jeton) {
                       jeton-=d3;
                       printf("enter a number between 1-50 (you have 4 tries)\n");
                       while (i<4 && f!=r) {
                           scanf("%d",&f);
                           if (r-5<=f && r+5>=f) {
                               printf("so close!\n");
                           }
                           else if (f>r) {
                               printf("you entered hight\n");
                           }
                           else if (f<r) {
                               printf("you entered low\n");
                           }
                           i++;
                           if (f!=r) {
                               printf("remaining tries: %d\n",4-i);
                           }
                           if (f!=r && i==4)printf("you lost the correct answer is: %d\n",r);
                       }
                       if (f==r) {
                           printf("Congratulations!!! you guessed correctly.\n ");
                           jeton += 8*d3;

                       }
                   }
               }
                i=0;
                f=0;
                if (g==3) {r=rand()%100+1;
                    printf("enter the number of tokens you want to play:");
                    scanf("%d",&d4);
                    if (d4>jeton) {
                        printf("\nNot enough tokens, your remaining tokens: %d\n",jeton);
                    }
                    else if (d4<=jeton) {
                        jeton-=d4;
                        printf("enter a number between 1-100 (you have 4 tries):\n");
                        while (i<4 && f!=r) {
                            scanf("%d",&f);
                            if (r-5<=f && r+5>=f) {
                                printf("so close!\n");
                            }
                            else if (f>r) {
                                printf("you entered  hight\n");
                            }
                            else if (f<r) {
                                printf("you entered  low\n");
                            }
                            i++;
                            if (f!=r) {
                                printf("remaining tries: %d\n",4-i);
                            if (f!=r && i==4
                                )printf("you lost,the correct answer is: %d\n",r);
                            }
                        }
                    }if (f==r) {
                        printf("Congratulations!!! you guessed correctly.\n ");
                        jeton += 15*d4;

                    }
                }
                i=0;
                f=0;
            }while (g!=4);
        }
    if (d1==1)printf("",kural());
    }while (d1!=4);
}