class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int armonthA = stoi(arriveAlice.substr(0, 2));
        int ardayA = stoi(arriveAlice.substr(3, 2));
        int armonthB = stoi(arriveBob.substr(0, 2));
        int ardayB = stoi(arriveBob.substr(3, 2));

        int lmonthA = stoi(leaveAlice.substr(0, 2));
        int ldayA = stoi(leaveAlice.substr(3, 2));
        int lmonthB = stoi(leaveBob.substr(0, 2));
        int ldayB = stoi(leaveBob.substr(3, 2));

        if (leaveAlice < arriveBob || leaveBob < arriveAlice)
            return 0;

        int arr[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        int a1 = ardayA, a2 = ldayA;
        int b1 = ardayB, b2 = ldayB;

        for (int i = 0; i < armonthA - 1; i++) a1 += arr[i];
        for (int i = 0; i < lmonthA - 1; i++) a2 += arr[i];
        for (int i = 0; i < armonthB - 1; i++) b1 += arr[i];
        for (int i = 0; i < lmonthB - 1; i++) b2 += arr[i];

        return max(0, min(a2, b2) - max(a1, b1) + 1);
    }
};