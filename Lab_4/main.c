#include <stdio.h>
#include <stdlib.h>

int main()
{
   // for(initial;condition;modification)
   int user_V,user_H;
   int loop_v,loop_h;
    printf("Please input Vertical edge\n");
    scanf("%d",&user_V);
    printf("Please input Horizontal edge\n");
    scanf("%d",&user_H);

    for(loop_v=1;loop_v<=user_V;loop_v++){
            for(loop_h=1;loop_h<=user_H;loop_h++){
               if((loop_v==1)||(loop_v==user_V)){
                if(loop_h<user_H){
                        printf("*");

                }
                else{
                    printf("*\n");
                }
            }
            else{
                if(loop_h==1){
                    printf("*");

                }
                else if(loop_h==user_H){
                    printf("*\n");

                }
                else
                    printf(" ");
            }
        }
    }

    return 0;
}
