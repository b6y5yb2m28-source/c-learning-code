#include<stdio.h>
//递归 一般 要把 返回值放在特殊条件
//递归 分为 两个部分  1是基线条件（终止条件）终点   2 递归条件  过程

int my_strlen(char* p) {


	if (*p == '\0') {
		return 0;//if写前面 才能 保证运行了 这个//用这个停止条件保证 函数指针指到0时候停止
		//并且指针指向\0时候 结果 不会加1
	}


	return 1 + my_strlen(p + 1);//c语言规则 执行到 return 函数立马停止，后面代码不执行
	//由于 return 需要 计算结果   就要计算 my_strlen(p+1)结果 所以 停止当前 函数 再去求那个函数
}






int main(void) {

	char s1[] = "abc";
	int len = my_strlen(s1);
	printf("%d", len);

	return 0;
}