class BusBooking {

    vector<array<int,4>> c;
long long total;
int cnt;
public:
    BusBooking(int n) {
        c.assign(n+1,array<int,4>{0,0,0,0});
total=0;
cnt=0;
    }
    
    void toggle(string seat) {
        int k=seat[0]-'A';
int r=stoi(seat.substr(1));
if(c[r][k]){
total-=c[r][k];
c[r][k]=0;
cnt--;
}else{
int cost=1;
if(k==0&&c[r][1])cost=3;
if(k==3&&c[r][2])cost=3;
c[r][k]=cost;
total+=cost;
cnt++;
    }
    }
    int getTotalTime() {
        return total;
    }
    
    int getMinTime() {
        return cnt;
    }
};

/**
 * Your BusBooking object will be instantiated and called as such:
 * BusBooking* obj = new BusBooking(n);
 * obj->toggle(seat);
 * int param_2 = obj->getTotalTime();
 * int param_3 = obj->getMinTime();
 */