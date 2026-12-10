#include <iostream>
using namespace std;

int main(int argc, char* argv[]){
    if(argc <= 1){
        cout << "ERROR no file specified" << endl;
        return 0;
    }
    if(argc > 2) {
        cout << "ERROR too many arguments specified" << endl;
        return 0;
    }
    const char *arg = argv[1];
    string fn(arg);
    //xml files are essentually just fancy plain text so I'm just going to parse it with grep for now
    //This only works on Linux/Unix-Like but Part 2 says to develop on Linux and doesn't specify cross compatibility
    //cat reads the xml file then pipes in to grep
    //grep filters only lines that match the pattern "title"
    //and the Awk commands just trim the xml formating from the output
    //all three of these commands are installed by default on the Red Hat E2 instance (and on most Linux Distros)
    string commandStr = "cat " + fn + " | grep 'title' | awk -F '<title>' '{print $2}' | awk -F '</title>' '{print $1}'";
    system(commandStr.c_str());
    cout << "new feature" << endl;

}
