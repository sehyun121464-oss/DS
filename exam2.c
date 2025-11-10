#include "CSH.h"

int division(int num, int* d, int* dd);
void print_div(int* d, int num);			// cnt로 출력

void main()
{
	int num1, num2;
	int cnt1, cnt2;			// 가장 큰 소인수
	int lcm = 1, gcd = 1;	// 최소공배수 최대공약수
	int max, min = 1;		// lcm, gcd의 가장 큰 소인수
	int d1[100];			// num1의 소인수들을 넣어놓는 배열
	int d2[100];			// num2의 소인수들을 넣어놓는 배열
	int d_1[100] = { 0 };	// 소인수들의 개수를 체크하는 배열
	int d_2[100] = { 0 };	// 소인수들의 개수를 체크하는 배열
	int dlcm[100];			// 최소공배수 배열
	int dgcd[100];			// 최대공약수 배열

	printf("연산할 1 이상의 두개의 숫자를 입력하세요 : ");
	scanf("%d %d", &num1, &num2);

	printf("num1 = ");
	cnt1 = division(num1, d1, d_1);
	printf("\n");
	printf("num2 = ");
	cnt2 = division(num2, d2, d_2);
	printf("\n");

	for (int i = 0; i < 100; i++)		// dlcm을 구하는 반복문
	{
		if (d_1[i] > d_2[i]) 
		{ 
			dlcm[i] = d_1[i]; 
		}
		else
		{
			dlcm[i] = d_2[i];
		}
		if (dlcm[i] != 0)
		{
			max = i;
		}
	}

	for (int i = 0; i <= max; i++)		// lcm을 구하는 반복문
	{
		if (dlcm[i] != 0) 
		{
			for (int j = 0; j < dlcm[i]; j++) 
			{
				lcm *= i;
			}
		}
	}

	for (int i = 0; i < 100; i++)		// dgcd를 구하는 반복문
	{
		if (d_1[i] < d_2[i])
		{
			dgcd[i] = d_1[i];
		}
		else
		{
			dgcd[i] = d_2[i];
		}
		if (dgcd[i] != 0)
		{
			min = i;
		}
	}

	for (int i = 0; i <= min; i++)		// gcd을 구하는 반복문
	{
		if (dgcd[i] != 0)
		{
			for (int j = 0; j < dgcd[i]; j++)
			{
				gcd *= i;
			}
		}
	}

	printf("최소공배수 = ");
	print_div(dlcm, max);
	printf("= %d", lcm);
	printf("\n");
	
	printf("최대공약수 = ");
	if (min != 1)					// 최대공약수가 1이 아니면
	{
		print_div(dgcd, min);
	}
	else printf("1 ");				// 최대공약수가 1이면
	printf("= %d", gcd);
	printf("\n");
}

int division(int num, int* d, int* dd)
{
	int i = 2;	//약수
	int j = 0;	//개수

	while (1) 
	{
		if (num % i == 0)		// i로 나눠질 경우 배열에 i 넣음 
		{		
			d[j++] = i;			// 배열 d에 소인수들을 넣음
			num = num / i;		
			dd[i]++;
		}
		else 
		{
			i++;				// i로 나눠지지 않을 경우 그 다음 소수를 구하기 위해 더함
		}
		if (num == 1) break;	// 소인수 분해가 끝남
	}
	for (int p = 0; p < j; p++)
	{
		printf("%d ", d[p]);
		if (p < j - 1) printf("* ");
	}
	return i;					// 가장 큰 소인수
}

void print_div(int* d, int num)
{
	int i = 2;

	while (1)
	{
		if (d[i] == 0)
		{
			i++;
		}
		else
		{
			printf("%d ", i);
			d[i]--;
			if (d[i] == 0 && i == num) break;
			printf("* ");
		}
	}
}