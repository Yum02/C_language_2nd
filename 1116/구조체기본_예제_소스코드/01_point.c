// 예제 #1: 구조체 선언, 구조체 변수 선언, 멤버 참조(.)
#include <stdio.h>

struct point {      // 구조체 선언 (틀만 정의, 변수는 아직 없음)
    int x;
    int y;
};

int main(void)
{
    struct point p1;    // 구조체 변수 선언 (이때 메모리가 생김)

    p1.x = 10;          // 구조체 멤버 참조
    p1.y = 20;

    printf("점의 x좌표=%d \n", p1.x);
    printf("점의 y좌표=%d \n", p1.y);

    return 0;
}
