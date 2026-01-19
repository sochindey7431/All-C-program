#include<stdio.h>
int main() {
int a,b,c, d;
printf("Enter a, b, c, d :");
scanf("%d %d %d %d", &a, &b, &c, &d);
if(a>b){
        if(a>c){
            if(a>d){
                printf("%d is the biggest", a);
            }
            else{
                printf("%d is the biggest", d);
            }
        }
        else{
            printf("%d is the biggest", c);
        }
        if(b>a){
            if(b>c){
                if(b>d){
                    printf("%d is the biggest",b);
                }
                else{
                        printf("%d is the biggest",d);
                }
            }
             else{
                    printf("%d is the biggest",c);
                }
        }
    if(c>a){
        if(c>b){
            if(c>d){
                printf("c is the biggest", c);
            }
            else{
                printf("d is the biggest", d);
            }
        }
        else{
            printf("b is the biggest", b);
        }
    }
}
    else{
        printf("d is the biggest", d);
    }


return 0;
}

