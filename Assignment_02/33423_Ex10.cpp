#include <iostream>
#include <string>
using namespace std;

class FootballTeam {
private:
    string team_name;
    int goals;
    int points;

public:
    FootballTeam() {
        team_name = "Unnamed";
        goals = 0;
        points = 0;
    }

    FootballTeam(string name, int g, int p) {
        team_name = name;
        goals = g;
        points = p;
    }

    ~FootballTeam() {
        cout << "Team " << team_name << " has been removed from the tournament.\n";
    }

    void set_team_name(string name) {
        team_name = name;
    }

    string get_team_name() {
        return team_name;
    }

    void add_goals(int g) {
        if (g > 0) {
            goals = goals + g;
        }
    }

    void update_points(int p) {
        points = points + p;
    }

    void display_status() {
        cout << "Team: " << team_name << endl;
        cout << "Goals: " << goals << endl;
        cout << "Points: " << points << endl;
        cout << endl;
    }

    FootballTeam operator+(const FootballTeam& other) {
        FootballTeam result;
        result.team_name = this->team_name + " + " + other.team_name;
        result.goals = this->goals;
        result.points = this->points + other.points;
        return result;
    }

    friend void compare_goals(const FootballTeam& t1, const FootballTeam& t2);
};

void compare_goals(const FootballTeam& t1, const FootballTeam& t2) {
    cout << "Comparing goals:\n";
    if (t1.goals > t2.goals) {
        cout << t1.team_name << " performed better.\n";
    } else if (t2.goals > t1.goals) {
        cout << t2.team_name << " performed better.\n";
    } else {
        cout << "Both teams performed equally.\n";
    }
    cout << endl;
}

int main() {

    FootballTeam team1("Lions", 3, 10);
    FootballTeam team2("Tigers", 2, 12);

    team1.display_status();
    team2.display_status();

    team1.add_goals(2);
    team2.update_points(3);

    cout << "After updates:\n";
    team1.display_status();
    team2.display_status();

    FootballTeam merged_team = team1 + team2;
    cout << "Merged team points:\n";
    merged_team.display_status();

    compare_goals(team1, team2);

}
