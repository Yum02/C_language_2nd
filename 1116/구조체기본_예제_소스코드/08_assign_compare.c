// 구조체 변수의 대입과 비교: 대입(=)은 되지만 비교(==)는 안 된다
#include <stdio.h>

struct point {
    int x;
    int y;
};

int main(void)
{
    struct point p1 = { 10, 20 };
    struct point p2 = { 30, 40 };

    printf("대입 전: p1=(%d,%d) p2=(%d,%d)\n", p1.x, p1.y, p2.x, p2.y);

    p2 = p1;    // 대입 가능: 멤버 전체가 통째로 복사됨
    printf("대입 후: p1=(%d,%d) p2=(%d,%d)\n", p1.x, p1.y, p2.x, p2.y);

    // if (p1 == p2)   // 컴파일 오류!! 구조체끼리는 == 비교 불가

    if ((p1.x == p2.x) && (p1.y == p2.y))   // 올바른 비교: 멤버별로 비교
        printf("p1와 p2이 같습니다.\n");

    return 0;
}
