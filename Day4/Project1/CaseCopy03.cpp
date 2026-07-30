//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Temporary {
//private:
//	int num;
//public:
//	Temporary(int n) : num(n) {
//		cout << "num 생성" << num << endl;
//	}
//	~Temporary() {
//		cout << "num 삭제" << num << endl;
//	}
//	Temporary ShowTempInfo() {
//		cout << "My num is : " << num << endl;
//		return num;
//	}
//};
//
//int main() {
//	Temporary(100);
//	cout << "생성 후" << endl << endl;
//
//	Temporary(200).ShowTempInfo();
//	cout << "생성 후" << endl << endl;
//
//	const Temporary& ref = Temporary(300);	//이름 없는 임시 객체
//	cout << "main 종료" << endl << endl;
//
//	return 0;
//}