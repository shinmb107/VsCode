//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <cstring>
//using namespace std;
//
//class Member {
//private:
//	char name[20];
//	char phone[20];
//	char addr[20];
//	static int cnt;
//
//public:
//	Member(const char*, const char*, const char*);
//	//Member(const char* name, const char* phone, const char* addr) {
//	//	strcpy(this->name, name);
//	//	strcpy(this->phone, phone);
//	//	strcpy(this->addr, addr);
//	//	cnt++;
//	//}
//	static void MemberCount(int);
//	void print();
//};
//
//Member::Member(const char* name, const char* phone, const char* addr) {
//	strcpy(this->name, name);
//	strcpy(this->phone, phone);
//	strcpy(this->addr, addr);
//	cnt++;
//}
//
//void Member::print() {
//	cout << "이름 : " << name << "전화번호 : " << phone << "주소 : " << addr << "객체 수 : " << cnt << endl;
//}
//
//int Member::cnt = 0;
//
//int main() {
//	Member m1("a", "111", "aaa");
//	m1.print();
//
//	return 0;
//}