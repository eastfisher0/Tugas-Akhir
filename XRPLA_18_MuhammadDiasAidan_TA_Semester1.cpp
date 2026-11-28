#include <iostream>
#include <cstdlib>
#include <string>
#include <fstream>
#include <ctime>
using namespace std;

string komik[8] = {
    "Komik Naruto",
    "Komik Marvel",
    "Komik DC",
    "Komik Detective Conan",
    "Komik Doraemon",
    "Komik Si Juki",
    "Komik One Piece",
    "Komik Crayon Shin-chan"
};

int hargaKomik[8] = {
    20000, 37000, 37000, 35000,
    25000, 30000, 40000, 28000
};


string novel[9] = {
    "Laut Bercerita",
    "Bumi Manusia",
    "Max Havelaar",
    "Cantik Itu Luka",
    "Funiculi Funicula",
    "Pendidikan Kaum Tertindas",
    "Teka Teki Rumah Aneh",
    "Laskar Pelangi",
    "Babel"
};

int hargaNovel[9] = {
    100000, 120000, 100000, 110000,
    85000, 90000, 95000, 85000, 150000
};


string islamic[5] = {
    "Beyond The Inspiration",
    "Antara DIA, Aku & Mereka",
    "Al-Fatih 1453",
    "Jaringan Gelap Freemasonry",
    "Adakah Tuhan?"
};

int hargaIslamic[5] = {
    85000, 75000, 90000, 95000, 80000
};


void menuUtama()
{
    cout<<"============================="<<endl;
    cout<<"  WELCOME TO DIAS BOOKSTORE  "<<endl;
    cout<<"============================="<<endl;
    cout<<"Silahkan pilih menu:"<<endl;
    cout<<"1. Komik"<<endl;
    cout<<"2. Novel"<<endl;
    cout<<"3. Islamic"<<endl;
    cout<<"Menu : ";
}


void tampilKomik()
{
    cout<<"============================="<<endl;
    cout<<"       DAFTAR KOMIK          "<<endl;
    cout<<"============================="<<endl;

    for(int i = 0; i < 8; i++)
    {
        cout<<i+1<<". "<<komik[i]
            <<" Rp."<<hargaKomik[i]<<endl;
    }
}


void tampilNovel()
{
    cout<<"============================="<<endl;
    cout<<"       DAFTAR NOVEL          "<<endl;
    cout<<"============================="<<endl;

    for(int i = 0; i < 9; i++)
    {
        cout<<i+1<<". "<<novel[i]
            <<" Rp."<<hargaNovel[i]<<endl;
    }
}


void tampilIslamic()
{
    cout<<"============================="<<endl;
    cout<<"       DAFTAR ISLAMIC        "<<endl;
    cout<<"============================="<<endl;

    for(int i = 0; i < 5; i++)
    {
        cout<<i+1<<". "<<islamic[i]
            <<" Rp."<<hargaIslamic[i]<<endl;
    }
}


void pembelian(string nama[], int hargaBuku[], int banyak, string kategori)
{
    int chose, jumlah;
    long long total, ppn;
    long long uang, kembalian;
    char cetak;

    cout<<"Pilih Buku : ";
    cin>>chose;

    if(chose >= 1 && chose <= banyak)
    {
        cout<<"Jumlah : ";
        cin>>jumlah;

        if(jumlah <= 0)
        {
            cout<<"Jumlah pembelian tidak valid!"<<endl;
            return;
        }

        cout<<"Anda membeli "<<nama[chose-1]
            <<" sebanyak "<<jumlah<<endl;

        total = hargaBuku[chose-1] * jumlah;
        ppn = total * 10 / 100;

        cout<<"Harga : Rp."<<total<<endl;
        cout<<"PPN 10% : Rp."<<ppn<<endl;

        total = total + ppn;

        cout<<"Harga yang harus dibayar : Rp."
            <<total<<endl;

        cout<<"Masukan uang anda : ";
        cin>>uang;

        if(uang >= total)
        {
            kembalian = uang - total;

            cout<<"Kembalian : Rp."
                <<kembalian<<endl;

            // Membuat file struk
            ofstream fileStruk("struk.txt");

            if(fileStruk.is_open())
            {
                time_t waktuSekarang = time(0);

                fileStruk<<"===================================="<<endl;
                fileStruk<<"          DIAS BOOKSTORE            "<<endl;
                fileStruk<<"       STRUK PEMBELIAN BUKU         "<<endl;
                fileStruk<<"===================================="<<endl;
                fileStruk<<"Tanggal : "<<ctime(&waktuSekarang);
                fileStruk<<"------------------------------------"<<endl;
                fileStruk<<"Kategori       : "<<kategori<<endl;
                fileStruk<<"Nama Buku      : "<<nama[chose-1]<<endl;
                fileStruk<<"Jumlah         : "<<jumlah<<endl;
                fileStruk<<"Harga Satuan   : Rp."<<hargaBuku[chose-1]<<endl;
                fileStruk<<"Subtotal       : Rp."<<hargaBuku[chose-1] * jumlah<<endl;
                fileStruk<<"PPN 10%        : Rp."<<ppn<<endl;
                fileStruk<<"------------------------------------"<<endl;
                fileStruk<<"Total Bayar    : Rp."<<total<<endl;
                fileStruk<<"Uang Pelanggan : Rp."<<uang<<endl;
                fileStruk<<"Kembalian      : Rp."<<kembalian<<endl;
                fileStruk<<"===================================="<<endl;
                fileStruk<<" Terima kasih telah berbelanja! "<<endl;
                fileStruk<<"       DIAS BOOKSTORE             "<<endl;
                fileStruk<<"===================================="<<endl;

                fileStruk.close();

                cout<<endl;
                cout<<"Struk berhasil dibuat: struk.txt"<<endl;
                cout<<"Cetak struk sekarang? (Y/N) : ";
                cin>>cetak;

                if(cetak == 'Y' || cetak == 'y')
                {
                    cout<<"Mengirim struk ke printer..."<<endl;
                    system("notepad /p struk.txt");
                }
            }
            else
            {
                cout<<"Gagal membuat file struk!"<<endl;
            }
        }
        else
        {
            cout<<"Uang anda kurang : Rp."
                <<total-uang<<endl;
        }
    }
    else
    {
        cout<<"Pilihan buku tidak tersedia!"<<endl;
    }
}


int main()
{
    int menu;
    char back, loop;

    do
    {
        system("cls");

        menuUtama();
        cin>>menu;

        switch(menu)
        {
            case 1:
                system("cls");

                tampilKomik();

                cout<<"Ingin membeli atau kembali ke menu? (Y/N) : ";
                cin>>back;

                if(back == 'Y' || back == 'y')
                {
                    pembelian(komik, hargaKomik, 8, "Komik");
                }

                break;


            case 2:
                system("cls");

                tampilNovel();

                cout<<"Ingin membeli atau kembali ke menu? (Y/N) : ";
                cin>>back;

                if(back == 'Y' || back == 'y')
                {
                    pembelian(novel, hargaNovel, 9, "Novel");
                }

                break;


            case 3:
                system("cls");

                tampilIslamic();

                cout<<"Ingin membeli atau kembali ke menu? (Y/N) : ";
                cin>>back;

                if(back == 'Y' || back == 'y')
                {
                    pembelian(islamic, hargaIslamic, 5, "Islamic");
                }

                break;


            default:
                cout<<"Menu tidak tersedia!"<<endl;
                break;
        }

        cout<<endl;
        cout<<"Kembali ke menu? (Y/N) : ";
        cin>>loop;

    }while(loop == 'Y' || loop == 'y');

    cout<<endl;
    cout<<"Terima kasih telah berbelanja di Dias Bookstore!"<<endl;

    system("pause");

    return 0;
}
