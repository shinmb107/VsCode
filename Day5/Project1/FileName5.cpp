//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Computer {
//private:
//	char user[50];	// 사용자 이름
//public:
//	Computer(const char* name) {			// 컴퓨터 클래스 생성자
//		printf("Computer 생성자 호출!!\n");
//		strcpy(user, name);					// 사용자 이름을 컴퓨터 생성자의 이름으로 정의
//	}
//	void Calculate() {						// 요청 사항 계산 함수
//		cout << "요청 내용을 계산합니다." << endl;
//	}
//};
//
//class Notebook : public Computer {		// 노트북 클래스에서 컴퓨터 클래스를 상속
//private:
//	int battary;
//public:
//	Notebook(const char* name, int initChag)	// 컴퓨터 클래스 생성자
//		: Computer(name), battary(initChag) {
//		printf("NotebookComp 생성자 호출!!\n");
//	}
//	void Charging() {		// 차징 함수를 호출하면 배터리 변수 값 5증가
//		battary += 5;
//	}
//	void UseBattary() {		// 배터리 사용  함수를 호출하면 배터리 변수 값 1감소
//		battary -= 1;
//	}
//	void MovingCal() {				// 배터리의 변화를 출력 할 함수
//		if (GetBattryInfo() < 1) {	// 배터리 변수 값이 1 미만이면 "충전 필요"를 출력 후 반환
//			cout << "충전이 필요합니다." << endl;
//			return;
//		}
//		cout << "이동하면서";		// 배터리 변수 값이 1 이상일 경우 요청 내용을 계산 후 
//		Calculate();				// 요청 내용을 계산 후 출력
//		UseBattary();				// 배터리 변수 값 1감소
//	}
//	int GetBattryInfo() {			// 현재 배터리 값을 반환하는 함수
//		return battary;
//	}
//};
//
//
//class TabletNotebook : public Notebook {
//private:
//	char regstPenModel[50];
//public:
//	TabletNotebook(const char* name, int initChag, const char* pen) : Notebook(name, initChag) {
//		printf("TabletNotebook 생성자 호출!!\n");
//		strcpy(regstPenModel, pen);
//	}
//	void Write(const char* penInfo) {
//		if (GetBattryInfo() < 1) {
//			cout << "충전이 필요합니다." << endl;
//			return;
//		}
//		if (strcmp(regstPenModel, penInfo) != 0) {
//			cout << "등록된 펜이 아닙니다." << endl;
//			return;
//		}
//		cout << "필기 내용을 처리합니다." << endl;
//		UseBattary();
//	}
//};
//
//
//int main() {
//	Notebook nc("이수종", 5);
//	nc.MovingCal();
//
//	TabletNotebook tn("정수영", 5, "ISE-241-242");
//	//nc.MovingCal();
//	tn.Write("ISE-241-242");
//	return 0;
//}