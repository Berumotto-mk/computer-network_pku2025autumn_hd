#include<iostream>
#include<string>

int main(int argc,char* argv[]){
    if(argc!=2){
        std::cerr<<"Usage:"<<argv[0]<<"<0|1>\n";
        return 1;
    }
    std::string arg = argv[1];
    if(arg == "0"){
        std::cout<<"Hello,Network\n";
    }
    else if(arg == "1"){
        std::cout << "Hello Network Hello PKU\n";
    }
    else{
        std::cerr << "Invalid argument:must be 0 or 1\n";
        return 1;
    }
    return 0;
}