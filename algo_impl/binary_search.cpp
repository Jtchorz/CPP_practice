#include <bits/stdc++.h>

using namespace std;

//silly dummy check 
//find first index in l,r s.t. check is true
//in this case find lower bound or 3

bool check(long long n){
    return n >= 3;
}

//this returns the first index for which this cond holds
//it has to be true for a suffix, otherwise -1
long long binary_search_first_true(long long l, long long r){
    //it return first true in this interval. This assumes that there is such a thing in this interval

    //let's not assume, let's check
    if(!check(r))
        return -1;

    //now we can proceed onwards knowing that there is at least one number in our interval that works for sure

    while(l<r){
        long long mid = l + (r-l)/2;

        if(check(mid))
            r=mid;
        else
            l=mid+1;
    }

    //r can also be correct, check it first as it has to be smaller or eq than l to break the loop
    if(check(r))
        return r;
    else
        return l;

}

bool check2(int n){
    return n<=5;
}


//this thing will return the last index for which you condition holds true,
//it has to hold for a prefix of the interval you are giving it
long long binary_search_last_true(int l, int r){

    if(!check(l))
        return -1;

    int mid;

    while(l<r){
      //  cout<<"stuck";
        mid = l + (r-l)/2 + 1; 
        if(check2(mid))
            l = mid;
        else
            r = mid - 1;
    }

    if(check2(l))
        return l;
    else
        return r;
    

}


int main(){
    ios::sync_with_stdio(false);

    long long upper, lower;

    cin>>upper>>lower;

    cout<<binary_search_first_true(upper, lower)<<'\n';


}