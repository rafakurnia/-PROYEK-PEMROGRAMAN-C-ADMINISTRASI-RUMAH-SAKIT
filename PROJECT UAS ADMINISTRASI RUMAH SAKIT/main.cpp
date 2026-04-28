#include "MyLib.hpp"

int main(){
    int jumlahpasien=0;
    int perintah;
        cout<<endl;
        cout<<"===========-RUMAH SAKIT JAYA ABADI-============="<<endl;
        cout<<"================Selamat Datang===================\n";
        cout<<"Silahkan Pilih Menu Dibawah Ini Untuk Melanjutkan\n";
        while(true){
        cout<<"================================================="<<endl;
        cout<<"1. Input Data Pasien\n";
        cout<<"2. Lihat Data Pasien\n";
        cout<<"3. Cari Nama Pasien\n";
        cout<<"4. Lihat Tagihan\n";
        cout<<"5. Lakukan Pembayaran\n";
        cout<<"6. Hapus Pasien\n";
        cout<<"Pilih angka tersebut (0 untuk keluar) : ";cin>>perintah;
        cout<<endl;
            switch (perintah)
            {
            case 1 :
                namapasien();
                jumlahpasien++;
                cout<<"Pasien Berhasil Ditambahkan\n";
                cout<<endl;
                break;
            case 2 :
                if(jumlahpasien==0){
                cout<<"Belum ada Pasien\n";
                }
                else{
                    lihatpasien();
                }
                break;
            case 3:
                if(jumlahpasien==0){
                    cout<<"Belum ada Pasien\n";
                }
                else{   
                    carinama();
                }
                break;
            case 4:
                if(jumlahpasien==0){
                    cout<<"Belum ada Pasien\n";
                }
                else{
				
                    biayatagihan();
            	}
                break;
            case 5:
                if(jumlahpasien==0){
                    cout<<"Belum ada Pasien\n";
                }
                else{
                	pembayaran();
				}
                break;
            case 6:
            	hapuspasien();
            	break;
            case 0:
                cout<<"Sampai Jumpa Cepat Sembuh\n"; 
                return 0;
            default:
                cout << "Opsi tidak valid. Silakan pilih lagi.\n";
                break;
            }
        

      
    }

}
/*
        if(perintah==1){
        namapasien();
        jumlahpasien++;
        cout<<"Pasien Berhasil Ditambahkan\n";
        }
        else if(perintah==2){
            if(jumlahpasien==0){
            cout<<" Belum ada Pasien\n";
            }
            else{
                lihatpasien();
            }
        }
        else if(perintah==3){
            cout<<"-----------------------------------------------";
        }
        else if (perintah==0) {
            break;
        }
        else{

        }
    */