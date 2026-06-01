#include <iostream>
#include <string>
using namespace std;

class Artifact {
private:
    string name;
    string registration_id;
    string discoverer;
    string origin;

public:
    Artifact(string name, string registration_id, string discoverer, string origin) {
        this->name = name;
        this->registration_id = registration_id;
        this->discoverer = discoverer;
        this->origin = origin;
    }

    string get_name() {
        return this->name;
    }

    string get_registration_id() {
        return this->registration_id;
    }

    string get_discoverer() {
        return this->discoverer;
    }

    string get_origin() {
        return this->origin;
    }

    string get_artifact_info() {
        string info = "";
        info = info + "Name: " + this->name + "\n";
        info = info + "Registration ID: " + this->registration_id + "\n";
        info = info + "Discoverer: " + this->discoverer + "\n";
        info = info + "Origin: " + this->origin + "\n";
        return info;
    }
};

int main() {

    Artifact artifacts[5] = {
        Artifact("Crystal Skull", "A100", "Dr Ray", "Peru"),
        Artifact("Sun Blade", "A101", "Lara", "Egypt"),
        Artifact("Moon Tablet", "A102", "Chen", "China"),
        Artifact("Star Map", "A103", "Ibn Musa", "Arabia"),
        Artifact("Dragon Coin", "A104", "Hiro", "Japan")
    };

    for (int i = 0; i < 5; i++) {
        cout << artifacts[i].get_artifact_info() << endl;
    }

}
