#include <iostream>
#include <cstring>
using namespace std;

class User {
private:
    int age;
    string name;
    char* profile_bio;
    int* session_id;

public:
    User(int u_age, string u_name, const char* bio_text, int s_id) {
        age = u_age;
        name = u_name;

        profile_bio = new char[strlen(bio_text) + 1];
        strcpy(profile_bio, bio_text);

        session_id = new int;
        *session_id = s_id;
    }

    User(const User& other_user) {
        age = other_user.age;
        name = other_user.name;

        profile_bio = new char[strlen(other_user.profile_bio) + 1];
        strcpy(profile_bio, other_user.profile_bio);

        session_id = other_user.session_id;
    }

    void set_profile_bio(const char* bio_text) {
        delete[] profile_bio;
        profile_bio = new char[strlen(bio_text) + 1];
        strcpy(profile_bio, bio_text);
    }

    void set_session_id(int s_id) {
        *session_id = s_id;
    }

    void show_user() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Bio: " << profile_bio << endl;
        cout << "Session ID: " << *session_id << endl;
        cout << endl;
    }

    ~User() {
        delete[] profile_bio;
    }
};

int main() {

    User user_a(22, "Ali", "I like coding", 1001);

    User user_b = user_a;

    cout << "Initial users\n";
    user_a.show_user();
    user_b.show_user();

    user_a.set_profile_bio("I like gaming");

    cout << "After changing bio of first user\n";
    user_a.show_user();
    user_b.show_user();

    user_b.set_session_id(9999);

    cout << "After changing session id\n";
    user_a.show_user();
    user_b.show_user();

}
