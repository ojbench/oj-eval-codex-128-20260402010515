// Solution for Problem 128 - livandan的井字棋
#include <bits/stdc++.h>
using namespace std;

static bool has_win(const array<string,3>& b, char c){
    for(int i=0;i<3;i++) if(b[i][0]==c && b[i][1]==c && b[i][2]==c) return true;
    for(int j=0;j<3;j++) if(b[0][j]==c && b[1][j]==c && b[2][j]==c) return true;
    if(b[0][0]==c && b[1][1]==c && b[2][2]==c) return true;
    if(b[0][2]==c && b[1][1]==c && b[2][0]==c) return true;
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    array<string,3> b;
    for(int i=0;i<3;i++){
        if(!(cin >> b[i])) return 0;
        if((int)b[i].size()!=3) return 0; // enforce format
    }

    int cx=0, co=0, empty=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            char ch=b[i][j];
            if(ch=='x') cx++;
            else if(ch=='o') co++;
            else if(ch=='-') empty++;
        }
    }

    // X starts: counts must satisfy cx==co or cx==co+1
    if(!(co==cx || co+1==cx)){
        cout << "invalid\n";
        return 0;
    }

    bool xw = has_win(b,'x');
    bool ow = has_win(b,'o');

    // Both cannot win
    if(xw && ow){
        cout << "invalid\n";
        return 0;
    }

    if(xw){
        // If X wins, X must have just played
        if(cx!=co+1){
            cout << "invalid\n";
        }else{
            cout << "win\n";
        }
        return 0;
    }

    if(ow){
        // If O wins, O must have just played
        if(cx!=co){
            cout << "invalid\n";
        }else{
            cout << "lose\n";
        }
        return 0;
    }

    if(empty==0) cout << "tie\n";
    else cout << "ongoing\n";
    return 0;
}
