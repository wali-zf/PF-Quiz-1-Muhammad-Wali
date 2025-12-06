#include <iostream>

using namespace std;

int main() {
    
    int price_per_photo = 50;
    float discount_rate = 0.08;

    int n_events;
    int num_photos;
    float currentEventIncome;
    float totalIncome = 0;

    cout << "Enter the number of events (N): ";
    cin >> n_events;

    for (int i = 1; i <= n_events; i++) 
    {
        cout << "\n How many photos were taken = ";
        cin >> num_photos;
        currentEventIncome = num_photos * price_per_photo;
        if (num_photos > 300) {
            float discountAmount = currentEventIncome * discount_rate;
            currentEventIncome = currentEventIncome - discountAmount;
            cout << " Discount of 8% applied for more than 300 photos.";
        } else {
            cout << "\nStandard rate applied.";
        }
        cout << "\nIncome for Event #" << i << ": "<< currentEventIncome;

        totalIncome += currentEventIncome;
    }
    cout << "\nTotal Income from all " << n_events << " events: "<< totalIncome;
    return 0;
}