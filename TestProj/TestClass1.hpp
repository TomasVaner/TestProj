#pragma once

class TestClass1
{
public:
	TestClass1(int t_);
	virtual ~TestClass1() = default;
	virtual void Print();
protected:
	int t1;
};
