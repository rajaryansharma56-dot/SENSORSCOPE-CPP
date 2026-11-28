
#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){

    vector<double> readings;

    int choice;

    while(true){

        cout<<"\n=========================="<<endl;

        cout<<" ====== SENSORSCOPE ====== "<<endl;
        cout<<"======== EMBEDDED SENSOR DATA ANALYZER ========== "<<endl;

        cout<<"DEVELOPER: RAJ"<<endl;
        cout<<"VERSION: 1.0"<<endl;

        cout<<"1. ADD SENSOR READING "<<endl;
        cout<<"2. VIEW ALL READINGS "<<endl;
        cout<<"3. FIND MAXIMUM READING"<<endl;
        cout<<"4. FIND MINIMUM READING"<<endl;
        cout<<"5. DETECT ABNORMAL READING"<<endl;
        cout<<"6. GENERATE SENSOR REPORT"<<endl;
        cout<<"7. CALCULATE AVERAGE "<<endl;
        cout<<"8. EXIT"<<endl;

        cout<<"\nENTER YOUR CHOICE: ";
        cin>>choice;

        switch(choice){

            case 1:{

                int n;

                cout<<"\nENTER NUMBER OF READINGS: ";
                cin>>n;

                for(int i=0; i<n; i++){

                    double reading;

                    cout<<"ENTER SENSOR READING "<<i+1<<" : ";
                    cin>>reading;

                    readings.push_back(reading);
                }

                cout<<"\nSENSOR READINGS ADDED SUCCESSFULLY!"<<endl;

                break;
            }

            case 2:{

                if(readings.size()==0){

                    cout<<"\nNO SENSOR READINGS AVAILABLE!"<<endl;
                }

                else{

                    cout<<"\n===== SENSOR DATA ====="<<endl;

                    for(int i=0; i<readings.size(); i++){

                        cout<<"READING "<<i+1<<" : "<<readings[i]<<endl;
                    }

                    cout<<"\nTOTAL READINGS: "<<readings.size()<<endl;
                }

                break;
            }

            case 8:

                cout<<"\nEXITING SENSORSCOPE..."<<endl;

                return 0;

            default:

                cout<<"\nINVALID CHOICE!"<<endl;
        }
    }

    return 0;
}
