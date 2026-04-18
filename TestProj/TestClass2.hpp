#pragma once
#include "TestClass1.hpp"

class TestClass2 : public TestClass1
{
public:
	TestClass2(int t1_, int t2_);
	void Print() override;
private:
	int t2;
};