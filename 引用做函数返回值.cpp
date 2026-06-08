#include<iostream>
using namespace std;

// int& test01()
// {
//     int a = 10; //局部变量存放在四区中的栈区
//     return a;
// }

int& test02()
{
    static int a = 10; //静态变量，存放在全局区，全局区上的数据在程序结束后系统释放
    return a;
}

int main() {

//不能返回局部变量的引用
// int &ref1 = test01();
// cout<<"ref="<<ref1<<endl;

//如果函数做左值，那么必须返回引用
int &ref2 = test02();
cout<<"ref2="<<ref2<<endl;

//如果函数的返回值是引用，这个函数可以作为左值
test02() = 1000;
cout << "ref2 = " << ref2 << endl;

	return 0;
}