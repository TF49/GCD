#include <stdio.h>
// 计算最大公约数的函数
int gcd(int a , int b);
int main() {
	int m , n;// 用于存储输入的两个正整数
	int commonDivisor;// 用于存储最大公约数
	int commonMultiple;// 用于存储最小公倍数
	//提示用户输入两个正整数
	printf("请输入两个正整数m和n：");
	scanf_s("%d %d", &m, &n);

	//调用gcd函数计算最大公约数
	commonDivisor = gcd(m, n);

	//调用gcd函数计算最小公倍数,原理：两数乘积除以最大公约数（数学原理：m * n = 最大公约数 * 最小公约数）
	commonMultiple = m * n / commonDivisor;

	//输出结果
	printf("%d和%d的最大公约数是：%d\n", m, n, commonDivisor);
	printf("%d和%d的最小公倍数是：%d\n", m, n, commonMultiple);

	return 0;//程序正常结束返回0
}
int gcd(int a, int b)
{
	int temp;//用于临时存储余数
	//辗转相除法的循环：当余数不为0时继续计算
	while (b != 0)
	{
		temp = a % b;//计算a除以b的余数
		a = b;//把除数b赋值给被除数a
		b = temp;//把余数temp赋值给除数b，作为新的除数
	}
	//当循环结束时，a就是最大公约数
	return a;
}