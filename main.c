#include <stdio.h>

int main()
{
 int x;
 printf("enter the mark:");
 scanf("%d",&x);
 switch(x)
 {
    case 20:printf("excellent");break;
    case 16 ...19:printf("very good");break;
    case 12 ...15:printf("good");break;
    case 10:case 11:printf("tolerable");break;
    case 0 ...9:printf("insufficient");break;
    default:printf("this is not a mark");
 }
    return 0;
}
