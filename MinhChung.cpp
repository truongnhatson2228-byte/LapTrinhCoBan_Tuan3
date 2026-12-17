#include<iostream>
using namespace std;
int main(){
    int chon,LoaiXe,h,DonGia,Tong;
    cout<<"===================="<<endl;
    cout<<"1. Tinh phi\n";
    cout<<"0. Thoat\n";
    cout<<"===================="<<endl;
    cout<<"Nhap lua chon: ";
    cin>>chon;
    switch(chon){
        case 1:
            cout<<"Nhap loai xe (1.Xe may 2.O to): ";
            cin>>LoaiXe;
            switch(LoaiXe){
                case 1:
                    DonGia=5000;
                    break;
                case 2:
                    DonGia=15000;
                    break;
                default:
                    DonGia=0;
            }
            if(DonGia==0){
                cout<<"Loai xe khong hop le";
            }
            else{
                cout<<"Nhap so gio (1-24): ";
                cin>>h;
                if(h<1||h>24){
                    cout<<"So gio khong hop le";
                }
                else{
                    Tong=h*DonGia;
                    if(h>=8){
                        Tong=Tong-Tong*10/100;
                    }
                    cout<<"Phi gui xe la: "<<Tong<<" dong";
                }
            }
            break;
        case 0:
            cout<<"Tam biet!";
            break;
        default:
            cout<<"Lua chon khong hop le";
    }
}