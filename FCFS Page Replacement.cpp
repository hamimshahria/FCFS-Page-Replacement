#include <iostream>
using namespace std;
int main() {
    int pages[100], frames[20];
    int n, f, next = 0, hits = 0, misses = 0;
    cout << "Enter number of pages: ";
    cin >> n;
    cout << "Enter page string: ";
    for (int i = 0; i < n; i++)
        cin >> pages[i];
    cout << "Enter number of frames: ";
    cin >> f;
    for (int j = 0; j < f; j++)
        frames[j] = -1;
    cout << "\nPage\tFrames\t\tResult\n";
    for (int i = 0; i < n; i++) {
        bool hit = false;
        for (int j = 0; j < f; j++)
            if (frames[j] == pages[i])
                hit = true;
        if (hit)
            hits++;
        else {
            misses++;
            frames[next] = pages[i];
            next = (next + 1) % f;
        }
        cout << pages[i] << "\t";
        for (int j = 0; j < f; j++) {
            if (frames[j] == -1)
                cout << "- ";
            else
                cout << frames[j] << " ";
        }
        cout << "\t\t" << (hit ? "Hit" : "Miss") << "\n";
    }
    cout << "\nHits = " << hits << "\nMisses = " << misses << "\n";
    return 0;
}
