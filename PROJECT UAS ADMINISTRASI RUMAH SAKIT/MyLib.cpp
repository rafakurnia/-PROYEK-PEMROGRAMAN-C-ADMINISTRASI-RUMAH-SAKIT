#include "MyLib.hpp"
int jumlah=0;
float biaya[100];
string pasien[100];
int umurpasien[100];
string penyakitpasien[100];
string goldarpasien[100];
int dokter_pasien[100];
string namadokter[4]={"Dokter Umum","Dokter Anak","Dokter THT","Dokter Gigi"};
float hargadokter[4]={100000,150000,200000,300000};

void namapasien(){
    int pilih;
    cout<<"========DAFTARKAN PASIEN========\n";
    cout<<"Nama pasien: ";
    cin.ignore();
    getline(cin,pasien[jumlah]);
    cout<<"Umur pasien: ";
    cin>>umurpasien[jumlah];
    cout<<"Penyakit Yang Diderita: ";
    cin.ignore();
    getline(cin,penyakitpasien[jumlah]);
    while(true){
    cout<<"Golongan Darah: ";
    cin>>goldarpasien[jumlah];
    if(goldarpasien[jumlah]=="A"||goldarpasien[jumlah]=="B"||goldarpasien[jumlah]=="AB"||goldarpasien[jumlah]=="O"){
        break;
        }
        cout<<"Golongan darah tidak valid\n";  

    }
     while(true){
        cout<<"=========Silahkan Pilih Dokter=========\n";
        cout<<"1. Dokter Umum (Rp100.000) \n";
        cout<<"2. Dokter Anak (Rp150.000)\n";
        cout<<"3. Dokter THT  (Rp200.000)\n";
        cout<<"4. Dokter Gigi (Rp300.000)\n";
        cout<<"Masukkan angka : ";cin>>pilih;
        if(pilih==1 || pilih==2 || pilih==3 ||pilih==4){
            break;
        }
    }
    dokter_pasien[jumlah] = pilih-1;
    biaya[jumlah]=hargadokter[pilih-1];
    jumlah++;
}
void biayatagihan(){
        cout<<"=========JUMLAH TAGIHAN========="<<endl;
    for(int i=0;i<jumlah;i++){
        cout<<"Nama Pasien :"<<pasien[i]<<endl;
        if(biaya[i]>0){
        cout<<"Biaya Yang Perlu dilunasi :"<<biaya[i]<<endl;
        }
        else if(biaya[i]==0 || biaya[i]<=0){
        cout<<"Biaya Yang Perlu dilunasi : LUNAS"<<endl;
        }
        cout<<"================================\n";
    }
}
//BAGIAN PEMBAYARAN MASIH BISA LEBIH SEDERHANA
void pembayaran(){
    string nama;
    float uang=0;
    bool ketemu=false;
    cout<<"=========PEMBAYARAN========"<<endl;
    cout<<"Masukkan Nama Pasien: ";
    cin.ignore();
    getline(cin,nama);
    for(int i=0;i<jumlah;i++){
        if(nama==pasien[i]){
            ketemu=true;
            if(biaya[i]==0){
                cout<<"Sudah Tidak Ada Tagihan Biaya"<<endl;
            }
            else{
                cout<<"=======Rincian Biaya========\n";
                cout<<"Nama Pasien: "<<pasien[i]<<endl;
                cout<<"Tagihan: "<<biaya[i]<<endl;
                cout<<"Masukkan Nominal Pembayaran: ";cin>>uang;
                if(uang<biaya[i]){
                    cout<<"Uang anda kurang!!\n";
                }
                if (uang > biaya[i]) {
                    cout << "Uang Kembalian: " << uang - biaya[i] << endl;
                }
                if(uang>=biaya[i]){
                    biaya[i]=0;
                    cout<<"Biaya Tagihan : LUNAS"<<endl;
                }
            }

        }
        else if (ketemu && biaya[i]==0){
            cout<<"Tagihan: "<<"LUNAS"<<endl;
        }   
    }
        if (!ketemu){
            cout<<"Nama Pasien Tidak Valid\n";
        }

}

void lihatpasien(){
    cout<<"=========DAFTAR PASIEN=========\n";
    for(int j=0;j<jumlah;j++){
    cout<<"Dokter yang menangani : "<<namadokter[dokter_pasien[j]]<<endl;
    cout<<"Nama pasien : "<<pasien[j]<<endl;
    cout<<"Umur pasien : "<<umurpasien[j]<<endl;
    cout<<"Penyakit Yang Diderita : "<<penyakitpasien[j]<<endl;
    cout<<"Golongan Darah : "<<goldarpasien[j]<<endl;
    cout<<"==============================\n";
    cout<<endl;
    }
}
void carinama(){
    string Nama;
    int i=0;
    bool ketemu=false;
    cout<<"=========CARI PASIEN========="<<endl;
    cout<<"Silahkan Msukkan Nama Pasien: ";
    cin.ignore();
    getline(cin,Nama);
    for(;i<jumlah;i++){
        if (Nama==pasien[i]){
            ketemu=true;
        cout<<"==========DATA PASIEN=========\n";
        cout<<"Dokter yang menangani : "<<namadokter[dokter_pasien[i]]<<endl;
        cout<<"Nama pasien : "<<pasien[i]<<endl;
        cout<<"Umur pasien : "<<umurpasien[i]<<endl;
        cout<<"Penyakit Yang Diderita : "<<penyakitpasien[i]<<endl;
        cout<<"Golongan Darah : "<<goldarpasien[i]<<endl;
        cout<<"==============================\n";
        cout<<endl;
        break;
        }
    }
    if(!ketemu){
        cout<<"Data Tidak Ketemu, Silahkan Coba lagi!!\n";
    }
}
void hapuspasien(){
    cout << "===========================================\n";
    string nama;
    cout << "Masukan nama pasien yang akan dihapus: ";
    cin.ignore();
    getline(cin, nama);

    bool ditemukan=false;
    for (int i=0; i<jumlah; i++) {
        for (int j=i; j<jumlah-1; j++){
            if(nama==pasien[j]){
            ditemukan=true;
            namadokter[dokter_pasien[j]]=namadokter[dokter_pasien[j-1]]; 
            pasien[j]=pasien[j-1];
            umurpasien[j]=umurpasien[j-1];
            penyakitpasien[j]=penyakitpasien[j-1];
            goldarpasien[j]=goldarpasien[j-1];
            }
        }
        jumlah--;
        ditemukan=true;
        break;
    }
}