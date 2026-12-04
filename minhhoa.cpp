
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>
#include <climits>

using namespace std;

// Luu thong tin cua mot cong viec
struct Job {
    string name;
    int t1; // Thoi gian gia cong tren M1
    int t2; // Thoi gian gia cong tren M2
};

// Luu ket qua thoi gian cua mot cong viec
struct Schedule {
    string name;
    int start1, finish1;
    int start2, finish2;
};

class JohnsonScheduler {
private:
    vector<Job> jobs;
    vector<string> result;

public:
    // Khoi tao danh sach cong viec
    JohnsonScheduler(vector<Job> jobs) {
        this->jobs = jobs;
    }

    // Hien thi trang thai sap xep
    void displayState(int step) {
        cout << "\nSau buoc " << step << ": ";

        for (string x : result) {
            if (x == "")
                cout << "[--] ";
            else
                cout << "[" << x << "] ";
        }

        cout << endl;
    }

    // Thuat toan Johnson
    void sortJohnson() {
        int n = jobs.size();

        result.resize(n, "");

        vector<bool> used(n, false);

        int left = 0;
        int right = n - 1;

        cout << "\n========== THUAT TOAN JOHNSON ==========\n";

        for (int step = 1; step <= n; step++) {

            int minTime = INT_MAX;
            int index = -1;
            int machine = 0;

            // Tim thoi gian gia cong nho nhat
            for (int i = 0; i < n; i++) {

                if (used[i])
                    continue;

                // Kiem tra tren may M1
                if (jobs[i].t1 < minTime) {
                    minTime = jobs[i].t1;
                    index = i;
                    machine = 1;
                }

                // Kiem tra tren may M2
                if (jobs[i].t2 < minTime) {
                    minTime = jobs[i].t2;
                    index = i;
                    machine = 2;
                }
            }

            // Dua cong viec vao vi tri phu hop
            if (machine == 1) {
                result[left] = jobs[index].name;
                cout << "\nBuoc " << step
                     << ": Chon cong viec " << jobs[index].name
                     << ", M1 = " << minTime
                     << " -> Dua vao vi tri " << left + 1;

                left++;
            }
            else {
                result[right] = jobs[index].name;
                cout << "\nBuoc " << step
                     << ": Chon cong viec " << jobs[index].name
                     << ", M2 = " << minTime
                     << " -> Dua vao vi tri " << right + 1;

                right--;
            }

            used[index] = true;

            // Hien thi bang trang thai
            displayState(step);
        }
    }

    // Tim thong tin cong viec theo ten
    Job findJob(string name) {
        for (Job j : jobs) {
            if (j.name == name)
                return j;
        }

        return {"", 0, 0};
    }

    // Tinh thoi gian tren hai may
    void calculateTime() {
        int n = result.size();

        vector<Schedule> schedule;

        int finishM1 = 0;
        int finishM2 = 0;

        for (int i = 0; i < n; i++) {

            Job j = findJob(result[i]);

            Schedule s;

            s.name = j.name;

            // Tinh thoi gian tren M1
            s.start1 = finishM1;
            s.finish1 = s.start1 + j.t1;

            // Tinh thoi gian tren M2
            s.start2 = max(s.finish1, finishM2);
            s.finish2 = s.start2 + j.t2;

            finishM1 = s.finish1;
            finishM2 = s.finish2;

            schedule.push_back(s);
        }

        // Hien thi bang ket qua
        cout << "\n\n========== BANG TINH THOI GIAN ==========\n";

        cout << left
             << setw(12) << "Cong viec"
             << setw(12) << "M1 BD"
             << setw(12) << "M1 KT"
             << setw(12) << "M2 BD"
             << setw(12) << "M2 KT"
             << endl;

        cout << string(60, '-') << endl;

        for (Schedule s : schedule) {
            cout << left
                 << setw(12) << s.name
                 << setw(12) << s.start1
                 << setw(12) << s.finish1
                 << setw(12) << s.start2
                 << setw(12) << s.finish2
                 << endl;
        }

        cout << string(60, '-') << endl;

        cout << "\nThu tu cong viec: ";

        for (string x : result) {
            cout << x << " ";
        }

        cout << "\nTong thoi gian gia cong M1: "
             << finishM1 << " phut";

        cout << "\nTong thoi gian gia cong M2: "
             << finishM2 - schedule[0].start2 + schedule[0].start2
             << " phut";

        cout << "\n\nTHOI GIAN HOAN THANH TOAN BO: "
             << finishM2 << " phut\n";
    }
};

int main() {
    int n;

    cout << "Nhap so luong cong viec: ";
    cin >> n;

    if (n <= 0) {
        cout << "So luong cong viec khong hop le!\n";
        return 0;
    }

    vector<Job> jobs(n);

    cout << "\nNhap ten cong viec, thoi gian M1 va M2:\n";

    for (int i = 0; i < n; i++) {
        cout << "\nCong viec thu " << i + 1 << ":\n";

        cout << "Ten: ";
        cin >> jobs[i].name;

        cout << "Thoi gian M1: ";
        cin >> jobs[i].t1;

        cout << "Thoi gian M2: ";
        cin >> jobs[i].t2;

        if (jobs[i].t1 <= 0 || jobs[i].t2 <= 0) {
            cout << "Thoi gian gia cong phai lon hon 0!\n";
            return 0;
        }
    }

    JohnsonScheduler scheduler(jobs);

    scheduler.sortJohnson();

    scheduler.calculateTime();

    return 0;
}
