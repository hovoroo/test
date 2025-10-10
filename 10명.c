#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    // 이름 저장용 배열
    char n8[20], n830a[20], n830b[20], n10a[20], n10b[20];
    char n11[20], n1230a[20], n1230b[20], n1230c[20], n14[20];

    // 출근자 입력
    printf("8:00 시 출근자 이름 입력 : ");
    scanf("%19s", n8);

    printf("8:30 시 출근자 이름 입력(1) : ");
    scanf("%19s", n830a);

    printf("8:30 시 출근자 이름 입력(2) : ");
    scanf("%19s", n830b);

    printf("10:00 시 출근자 이름 입력(1) : ");
    scanf("%19s", n10a);

    printf("10:00 시 출근자 이름 입력(2) : ");
    scanf("%19s", n10b);

    printf("11:00 시 출근자 이름 입력 : ");
    scanf("%19s", n11);

    printf("12:30 시 출근자 이름 입력(1) : ");
    scanf("%19s", n1230a);

    printf("12:30 시 출근자 이름 입력(2) : ");
    scanf("%19s", n1230b);

    printf("12:30 시 출근자 이름 입력(3) : ");
    scanf("%19s", n1230c);

    printf("14:00 시 출근자 이름 입력 : ");
    scanf("%19s", n14);

    // 근무 시간표 출력
    printf("\n=== 근무 시간표 ===\n");
    printf("08:30~10:00 → %s, %s\n", n8, n830a);
    printf("10:00~11:30 → %s, %s\n", n830b, n10a);
    printf("11:30~12:30 → %s, %s\n", n10b, n11);
    printf("12:30~13:30 → %s, %s\n", n1230a, n1230b);
    printf("13:30~14:30 → %s, %s\n", n8, n830a);
    printf("14:30~15:30 → %s, %s, %s, %s\n", n14, n830b, n11, n1230c);
    printf("15:30~16:30 → %s, %s, %s, %s\n", n10a, n10b, n1230a, n1230b);
    printf("16:30~17:00 → %s, %s\n", n8, n830a);
    printf("17:00~17:30 → %s, %s\n", n830b, n1230c);
    printf("17:30~18:30 → %s, %s\n", n1230a, n10b);
    printf("18:30~19:00 → %s, %s\n", n14, n10a);
    printf("19:00~20:00 → %s, %s\n", n11, n1230b);
    printf("20:00~21:30 → %s, %s\n", n14, n1230c);

    return 0;
}
