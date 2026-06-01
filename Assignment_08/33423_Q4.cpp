#include<iostream>
#include<fstream>
#include<string>
#include<stdexcept>

using namespace std;

class fileHandler {

    private:
        fstream file;

    public:
        void openFile(string filename){
            file.open(filename, ios::in | ios::out | ios::app);
            if (!file.is_open())
            {
                throw runtime_error(filename + "(Not Found OR Permission Denied!)");
            }
                cout<<filename<<" Opened Successfuly!\n";
            // or
            // ifstream file("data.txt");
        }

        void writeFile(string text){
            if (!file.is_open())
            {
                throw runtime_error("No File Is Open!");
            }
            file<<text<<"\n";
            cout<<"Written SuccessFully!\n";
        }

        void readFile(){
            if (!file.is_open())
            {
                throw runtime_error("No File Is Open!");
            }
            string line;
            file.seekg(0, ios::beg);
            while(getline(file, line))
            {
                cout<<line<<"\n";
            }
        }

        void closeFile(){
            if (!file.is_open())
            {
                throw runtime_error("No File Is Open!");
            }
            file.close();
            cout<<"File Closed\n";
        }
};

int main() {
    fileHandler fh;

    try
    {
        fh.openFile("d.txt");   // pass filename here
        fh.writeFile("Hello!");
        fh.writeFile("Second Line");
        fh.readFile();
        fh.closeFile();
}
    catch(const runtime_error& e)
    {
        cout<<"Error:\t"<< e.what() << '\n';
    }
}