#include<iostream>
#include<filesystem>
#include<string>
using namespace std;

int main(){
    for(auto entry : filesystem::directory_iterator("test_files")){
        string ext = entry.path().extension().string();
        cout<< "filename: "<<entry.path().filename()<< endl;
        cout<<"extension: "<< ext << endl;

        
        if(ext == ".jpg" || ext == ".jpeg" || ext == ".png"){
            cout << "category: images" << endl;
        }

        else if(ext == ".pdf"|| ext == ".txt" || ext == ".docx"){
            cout << "category: documents" << endl;
        }

        else if(ext == ".mp3"|| ext == ".wav"){
            cout << "category: music" << endl;

        }
        else if(ext == ".mp4" || ext == ".mov"){
            cout << "category: video" << endl;
        }
        else{
            cout << "category: others" << endl;
        }
    }

    return 0;
}