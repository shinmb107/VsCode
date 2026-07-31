//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class SoBase {
//private:
//	int baseNum;
//
//public:
//	SoBase(int n) : baseNum(n) {
//		cout << "SoBase() : " << baseNum << endl;
//	}
//
//	~SoBase() {
//		cout << "~SoBase() : " << baseNum << endl;
//	}
//};
//
//class SoDerived : public SoBase {
//private:
//	int derivNum;
//
//public:
//	SoDerived(int n) : SoBase(n), derivNum(n) {
//		cout << "SoDerived() : " << derivNum << endl;
//	}
//	~SoDerived() {
//		cout << "~SoDerived() : " << derivNum << endl;
//	}
//};
//
//int main() {
//	SoBase(15);
//	SoDerived(27);
//	return 0;
//}

//생성자는 부모 → 자식, 소멸자는 자식 → 부모 순서로 호출