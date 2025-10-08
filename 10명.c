#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    // 이름 저장용 배열
    char n8[20], n830[20], n10a[20], n10b[20], n11[20], n1230a[20], n1230b[20], n1230c[20], n14[20];

    // 출근자 입력
    printf("8:00 시 출근자 이름 입력 : ");
    scanf("%19s", n8);

    printf("8:30 시 출근자 이름 입력 : ");
    scanf("%19s", n830);

    printf("10:00(a) 시 출근자 이름 입력 : ");
    scanf("%19s", n10a);

    printf("10:00(b) 시 출근자 이름 입력 : ");
    scanf("%19s", n10b);

    printf("11:00 시 출근자 이름 입력 : ");
    scanf("%19s", n11);

    printf("12:30(a) 시 출근자 이름 입력 : ");
    scanf("%19s", n1230a);

    printf("12:30(b) 시 출근자 이름 입력 : ");
    scanf("%19s", n1230b);

    printf("12:30(c) 시 출근자 이름 입력 : ");
    scanf("%19s", n1230c);

    printf("14:00 시 출근자 이름 입력 : ");
    scanf("%19s", n14);

    // 근무 시간별 배치 출력
    printf("\n=== 근무 시간표 ===\n");
    printf("08:30~10:00 → %s, %s\n", n8, n830);
    printf("10:00~11:30 → %s, %s\n", n10a, n10b);
    printf("11:30~12:30 → %s, %s\n", n11, n830);
    printf("12:30~13:30 → %s, %s\n", n1230a, n1230b);
    printf("13:30~14:30 → %s, %s\n", n8, n1230c);
    printf("14:30~15:30 → %s, %s, %s, %s\n", n10a, n14, n11, n1230b);
    printf("15:30~16:30 → %s, %s, %s, %s\n", n10b, n8, n1230a, n1230c);
    printf("16:30~17:30 → %s, %s\n", n830, n14);
    printf("17:30~18:30 → %s, %s\n", n10a, n10b);
    printf("18:30~20:00 → %s, %s\n", n11, n1230c);
    printf("20:00~21:30 → %s, %s\n", n1230a, n1230b);

    return 0;
}
