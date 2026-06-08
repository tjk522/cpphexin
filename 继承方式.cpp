#include <iostream>
using namespace std;

class Base1
{
public: 
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};

//公共继承
class Son1 :public Base1
{
public: 
	void func()
	{
		m_A; //可访问 public权限
		m_B; //可访问 protected权限
		//m_C; //不可访问
	}
};

void test01()
{
    Son1 s1;
    s1.m_A = 100;
    // s1.m_B = 100;  //到Son1中 m_B是保护权限 类外访问不到
}

//保护继承
class Base2
{
public:
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};
class Son2:protected Base2
{
public:
	void func()
	{
		m_A; //可访问 protected权限
		m_B; //可访问 protected权限
		//m_C; //不可访问
	}
};

void test02()
{
    Son2 s1;
    // s1.m_A = 1000; //在Son2中m_A变为保护权限，类外访问不到
    // s1.m_B = 1000; //在Son2中m_B变为保护权限，类外访问不到
}

//私有继承
class Base3
{
public:
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};
class Son3:private Base3
{
public:
	void func()
	{
		m_A; //可访问 private权限
		m_B; //可访问 private权限
		//m_C; //不可访问
	}
};
class Grandson3:public Son3
{
public:
    void func()
    {
        // m_A = 1000;  //上面变为私有，访问不到
        // m_B = 1000;
    }
};
void test03()
{
    Son3 s1;
    // s1.m_A = 1000;
    // s1.m_B = 1000;  //私有成员类外访问不到
}



int main()
{





    return 0;
}