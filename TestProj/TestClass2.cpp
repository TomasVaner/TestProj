#include "TestClass2.hpp"

#include <iostream>

TestClass2::TestClass2(int t1_, int t2_)
	: TestClass1(t1_), t2(t2_)
{
}

void TestClass2::Print()
{
	std::cout << t1 << ' ' << t2 << '\n';
}
