// Hospital Management System
#include <iostream>
using namespace std;

// Billing
int billing(int days){
    int PerDay = 500;
    return PerDay * days;
}

struct Doctor {
    string name;
    string timing;
};

struct Patient {
    string name;
    int cnic;
};

int main(){
    cout<<"CITY HOSPITAL"<<endl<<endl;
    int choice;

    Doctor doctors[6] = {
        {"Psychologist", "8am to 4pm"},
        {"Surgeon", "9am to 3pm"},
        {"Eye Specialist", "7am to 2pm"},
        {"Neurologist", "11am to 5pm"},
        {"Physiotherapist", "10am to 6pm"},
        {"Dermatologist", "12pm to 7pm"}
    };

    string jobs[4] = {
        "Nursing",
        "Sweeping",
        "Ward Boy",
        "Assistant Surgeon"
    };

    cout<<"Enter your desired option : \n"
        <<"1: Billing \n"
        <<"2: Appointments \n"
        <<"3: Doctor Schedule \n"
        <<"4: Jobs \n"
        <<"5: Patient Management "<<endl;

    cin>>choice;

    switch(choice){

        // Billing
        case 1:{
            int days, pharmBill;
            cout<<"Enter the days you used room : ";
            cin>>days;
            cout<<"Enter your pharmacy bill : ";
            cin>>pharmBill;
            cout<<"***********************\nTotal Bill = "
                << billing(days) + pharmBill <<endl;
            break;
        }

        // Appointments 
        case 2:{
            int timing, doctorChoice;
            string name;

            cout<<"Enter the option number of your desired timing:\n 1: 8am\n 2: 10am\n 3: 12pm\n 4: 2pm\n 5: 4pm"<<endl;
            cin>>timing;

            cout<<"Enter your name: ";
            cin>>name;

            cout<<"Enter the option number of your concern:\n"
                <<"1: Psychologist\n"
                <<"2: Surgeon\n"
                <<"3: Eye Specialist\n"
                <<"4: Neurologist\n"
                <<"5: Physiotherapist\n"
                <<"6: Dermatologist"<<endl;
            cin>>doctorChoice;

            cout<<"Your appointment is reserved. Please reach the hospital on time."<<endl;
            break;
        }

        // Doctor Schedule
        case 3:{
            cout<<"Doctor Schedule:\n";
            for(int i=0;i<6;i++){
                cout<<i+1<<": "<<doctors[i].name
                    <<"  "<<doctors[i].timing<<endl;
            }
            break;
        }

        // Jobs
        case 4:{
            int option, age, cnic;
            string applicantname, fathername;

            cout<<"Available jobs:\n";
            for(int i=0;i<4;i++){
                cout<<i+1<<": "<<jobs[i]<<endl;
            }

            cout<<"Enter your desired option: ";
            cin>>option;
            cout<<"Enter your name: ";
            cin>>applicantname;
            cout<<"Enter your age: ";
            cin>>age;

            if(age < 18){
                cout<<"You are not eligible due to under age.";
            } else {
                cout<<"Enter CNIC without dashes: ";
                cin>>cnic;
                cout<<"Enter father's name: ";
                cin>>fathername;
                cout<<"Your data is registered. You will be contacted soon. Please make sure to bring all educational documents for interview."<<endl;
            }
            break;
        }

        // Patient Management
        case 5:{
            Patient p;
            int option;

            cout<<"1: Patient Admission\n2: Patient Discharge\n3: Patient Records"<<endl;
            cin>>option;

            if(option == 1){
                cout<<"Enter patient name: ";
                cin>>p.name;
                cout<<"Enter CNIC: ";
                cin>>p.cnic;
                cout<<"Patient admitted successfully."<<endl;
            }
            else if(option == 2){
                cout<<"Enter patient name: ";
                cin>>p.name;
                cout<<"Enter CNIC: ";
                cin>>p.cnic;
                cout<<"Discharge request forwarded to doctor. Please wait for approval."<<endl;
            }
            else if(option == 3){
                cout<<"Enter CNIC: ";
                cin>>p.cnic;
                cout<<"Patient record not found."<<endl;
            }
            break;
        }
    }

    return 0;
}
