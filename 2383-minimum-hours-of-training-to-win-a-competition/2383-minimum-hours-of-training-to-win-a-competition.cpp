class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience, vector<int>& energy, vector<int>& experience) {
        int hours = 0;

        for(int i = 0; i < energy.size(); i++) {
            
            if(initialEnergy <= energy[i]) {
                int x = energy[i] + 1 - initialEnergy;
                hours += x;
                initialEnergy += x;
            }

            if(initialExperience <= experience[i]) {
                int x = experience[i] + 1 - initialExperience;
                hours += x;
                initialExperience += x;
            }

            initialEnergy -= energy[i];
            initialExperience += experience[i];
        }

        return hours;
    }
};