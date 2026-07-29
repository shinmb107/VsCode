//#define _CRT_SECURE_NO_WARNINGS //strcpy(), strlen() 같은 C 문자열 함수를 사용할 때 나오는 경고를 없애기 위한 매크로
//#include <iostream>
//using namespace std;
//
//class Person {	// class 생성 및 class Person 정의
//	char* name;
//	int age;
//
//public:
//	Person(const char* myname, int myage) {	// 생성자 오버로딩
//		int len = strlen(myname) + 1;		// 문자열 길이 + 1(널문자), 문자열 마지막에 반드시 널문자 필요
//		name = new char[len];				// new 연산자를 사용하여 동적 메모리 할당
//											// (동적 : 프로그램 실행 중에 메모리 할당)
//		strcpy(name, myname);				// 문자열 복사
//		age = myage;						// 나이 초기화
//		cout << "call constructor(생성자 호출)" << endl;
//	}
//
//	void ShowPersonInfo() const {			// const 멤버 함수에서 상수화(const)하여 멥버 변수값을 변경하지 않음
//											// const 함수는 "age = 30;" -> 직접 값을 변경하면 오류,
//											// 반드시 "cout << age;" 처럼 멤버 함수를 통해 값을 변경해야 함
//		cout << "이름 : " << name << endl;
//		cout <<" 나이 : " << age << endl;
//	}
//
//	~Person() {					// 소멸자 정의, 소멸자는 객체가 소멸될 때 자동으로 호출, 동적 메모리 해제를 수행
//		delete[] name;			// 동적 메모리 해제, new 연산자로 할당한 메모리는 delete 연산자로 해제해야 함
//		cout << "call destructor(소멸자 호출)" << endl;
//	}
//};
//
//int main() {
//	Person man1("Lee dong woo", 29);	// man1 객체 생성
//	Person man2("Jang dong gun", 42);	// man2 객체 생성
//	man1.ShowPersonInfo();
//	man2.ShowPersonInfo();
//
//	return 0;
//}