#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>
#include<math.h>

struct point
{
	int x;
	int y;
}; //세미콜론 필수

int main()
{
	struct point p1, p2;
	double l, v;
	printf("p1의 x,y 점의 값을 입력하시오 : ");
	scanf("%d %d", &p1.x, &p1.y);
	printf("p2의 x,y 점의 값을 입력하시오 : ");
	scanf("%d %d", &p2.x, &p2.y);

	l = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
	printf("두 점 사이의 거리 : %.1f\n", l); 
	
	v = (p2.x - p1.x) * (p2.y - p1.y);
	printf("두 점의 면적 : %.1f\n", v);


	//p1.x = 5;
	//p1.y = 6;
	printf("p1 (%d, %d)\n", p1.x, p1.y);
	printf("p2 (%d, %d)", p2.x, p2.y);
	return 0;
}