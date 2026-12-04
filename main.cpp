#include<iostream>
#include<filesystem>
#include<string>
using namespace std;

int main(){
    for(auto entry : filesystem::directory_iterator("test_files")){
        if(!entry.is_regular_file()){
            continue;
        }
        string ext = entry.path().extension().string();
        string category;
        cout<< "filename: "<<entry.path().filename()<< endl;
        cout<<"extension: "<< ext << endl;

        
        if(ext == ".jpg" || ext == ".jpeg" || ext == ".png"){
            category = "images";
        }

        else if(ext == ".pdf"|| ext == ".txt" || ext == ".docx"){
            category = "documents";
        }

        else if(ext == ".mp3"|| ext == ".wav"){
            category = "music";

        }
        else if(ext == ".mp4" || ext == ".mov"){
            category = "videos";
        }
        else{
            category = "others";
        }
        cout << category << endl;

        string folder = "test_files/" + category;
        filesystem :: create_directory(folder);

        string source = entry.path().string();
        string destination = folder+"/"+entry.path().filename().string();

        cout << "source: "<<source << endl << "destination:" << destination << endl;
    
        string stem = entry.path().stem().string();
        int counter=1;
        while(filesystem::exists(destination)){

            destination = folder + "/" + stem+ "_" + to_string(counter) + ext;
            
            counter++;
        }

        cout << "final destination: " << destination << endl;
        filesystem::rename(source, destination);


    }

    return 0;
}