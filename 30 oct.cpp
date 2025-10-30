#include <iostream>
#include <string>
using namespace std;

class pereferia {
private:
	string proccesor;
	string videocard;
	string ram;
	string ssd;
	string motherboard;
public:
	pereferia(string proccesor,  string videocard, string ram,  string ssd,  string motherboard) {
		this->proccesor = proccesor;
		this->videocard = videocard;
		this->ram = ram;
		this->ssd = ssd;
		this->motherboard = motherboard;
	};
	void showinfo() {
		 cout << "example" <<  endl <<
			"Proccesor: " << proccesor <<  endl;
		 cout << "Videocard: " << videocard <<  endl;
		 cout << "RAM: " << ram <<  endl;
		 cout << "SSD: " << ssd <<  endl;
		 cout << "Motherboard: " << motherboard <<  endl;
	}
	void showuinfo()
	{
		 cout <<
			"Proccesor: " << proccesor <<  endl;
		 cout << "Videocard: " << videocard <<  endl;
		 cout << "RAM: " << ram <<  endl;
		 cout << "SSD: " << ssd <<  endl;
		 cout << "Motherboard: " << motherboard <<  endl;
	}
};



int main() {
	pereferia myPC("Intel Core i7", "NVIDIA GeForce RTX 3080", "32GB", "1TB", "ASUS ROG Strix Z590-E");
	myPC.showinfo();

	 cout << "\nU pereferia:" <<  endl;
	 string inProc, inVideo, inRam, inSsd, inMb;
	 cout << "Processor: ";
	 getline( cin, inProc);
	 cout << "Videocard: ";
	 getline( cin, inVideo);
	 cout << "RAM: ";
	 getline( cin, inRam);
	 cout << "SSD: ";
	 getline( cin, inSsd);
	 cout << "MotherBoard: ";
	 getline( cin, inMb);

	pereferia userPC(inProc, inVideo, inRam, inSsd, inMb);
	 cout << "\nU PC:" <<  endl;
	userPC.showuinfo();
	

	return 0;
}


