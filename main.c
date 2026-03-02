#include <stdio.h>

int main(int argc, char **argv)
{
    double base, height, area ;
    printf("please input base\n");
    scanf("%lf", &base);
    
    printf("please input height\n");
    scanf("%lf", &height);
   
    
    area = 0.5 * (base * height);
    printf("Area of triangle = 1/2 * (base * height) = %f\n", area);
	return 0;
}
