class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<double, double>> cars;

        for (int i = 0; i < position.size(); i++) {
            pair<double, double> c = {(double)position[i], (double)speed[i]};
            cars.push_back(c);
        }

        sort(cars.begin(), cars.end());

        stack<double> travel_times;
        for (int i = 0; i < cars.size(); i++) {
            double pos = cars[i].first;
            double spd = cars[i].second;
            double tgt = (double)target;
            double h = (tgt-pos)/spd;
            travel_times.push(h);
        }

        int num_fleets = 0;
        double current_speed = 0.0;

        while (true) {
            if (travel_times.size() == 0.0) {
                return num_fleets;
            }
            
            if (current_speed == 0.0) {
                current_speed = travel_times.top();
                travel_times.pop();
                num_fleets++;
            }
            else if (current_speed > 0.0) {
                while (true) {
                    if (travel_times.size() == 0.0) {
                        return num_fleets;
                    }
                    
                    if (current_speed >= travel_times.top()) {
                        travel_times.pop();
                        continue;
                    }
                    else if (current_speed < travel_times.top()) {
                        current_speed = 0.0;
                        break;
                    }
                }
            }
        }
    }
};
