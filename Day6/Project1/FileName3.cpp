//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class CTest {
//private:
//	int num;
//public:
//	CTest(int _num) : num(_num) {
//		cout << "CTest constructor called." << endl;
//	}
//	virtual ~CTest() {
//		cout << num << "CTest destructor called." << endl;
//	}
//	void func() {
//		cout << num << "CTest func called." << endl;
//	}
//	virtual void vfunc() {
//		cout << num << "CTest vfunc called." << endl;
//	}
//	
//
//	//void func1() {
//	//	cout << num << "CTest func called." << endl;
//	//}
//	//void func2() const {
//	//	cout << num << "CTest const func called." << endl;
//	//}
//	//virtual void func3() {
//	//	cout << num << "CTest virtual func called." << endl;
//	//}
//	//virtual void func4() const = 0;
//};
//
//
//
//class CTestSub : public CTest {
//private:
//	int subN;
//public:
//	CTestSub(int _num, int _subN) : CTest(_num), subN(_subN) {
//		cout << subN << "CTestSub constructor called." << endl;
//	}
//	~CTestSub() {
//		cout << subN << "CTestSub destructor called." << endl;
//	}
//	void func() {
//		cout << subN << "CTestSub func called." << endl;
//	}
//	void vfunc() override {
//		cout << subN << "CTestSub vfunc called." << endl;
//	}
//	
//};
//
//
//int main() {
//	CTest c1(10);
//	cout << "===============================" << endl;
//	CTestSub c2(2, 20);
//	cout << "===============================" << endl;
//	c1.func();
//	c1.vfunc();
//	cout << "===============================" << endl;
//	c2.func();
//	c2.vfunc();
//
//	unique_ptr<CTest> ptr = make_unique<CTestSub>(3, 33);
//	//CTest* ptr = CTestSub s;
//	//CTest* ptr = new CTestSub(3, 33);
//	return 0;
//}