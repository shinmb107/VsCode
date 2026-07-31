//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Gun {
//private:
//	int bullet;		// 장전된 총알 수
//public:
//	Gun(int bnum) : bullet(bnum) { }
//	void Shut() {
//		cout << "BBANG!!" << endl;
//		bullet--;
//	}
//};
//
//class Police : public Gun {
//private:
//	int handcuffs;	// 소유한 수값의 수
//public:
//	Police(int bnum, int bcuff) : Gun(bnum), handcuffs(bcuff) {
//	}
//	void PutHandcuff() {
//		cout << "SNAP!" << endl;
//		handcuffs--;
//	}
//};
//
//int main() {
//	Police pman(5, 3);  // 총알수 : 5, 수갑 : 3
//	pman.Shut();
//	pman.PutHandcuff();
//
//	return 0;
//}