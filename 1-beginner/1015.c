#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(void){
	double x1,x2,y1,y2;
	scanf("%lf %lf", &x1, &y1);
	scanf("%lf %lf", &x2, &y2);
	double dy = fabs(y2 - y1);
	double dx = fabs(x2 - x1);
	double result = hypot(dx,dy);

	printf("%.4lf\n", result);
	
	return 0;
}
