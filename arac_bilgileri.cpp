

#include <iostream>
#include <string>

using namespace std;

class Araba {
private:
    string marka;
    int yil;
    int hiz;

public:
    Araba(string araba_markasi, int uretim_yili, int ilk_hiz) {
        marka = araba_markasi;
        yil = uretim_yili;
        hiz = ilk_hiz;
    }

    void hizlan(int artis_miktari) {
        if (artis_miktari > 0) {
            hiz += artis_miktari;
        }
    }

    void arabayi_yazdir() {
        cout << "=== ARABA BILGILERI ===" << endl;
        cout << "Marka: " << marka << endl;
        cout << "Uretim Yili: " << yil << endl;
        cout << "Guncel Hiz: " << hiz << " km/s" << endl;
    }
};

int main() {
    Araba benim_arabam("Tofas Sahin", 2002, 60);

    benim_arabam.arabayi_yazdir();

    cout << "\nGazlaniyor..." << endl;
    benim_arabam.hizlan(40);

    benim_arabam.arabayi_yazdir();

    return 0;
}
