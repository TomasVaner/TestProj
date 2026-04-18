#include "TestClass1.hpp"

#include <iostream>

TestClass1::TestClass1(int t_)
	: t1(t_)
{
}

void TestClass1::Print()
{
	std::cout << t1 << '\n';
}
