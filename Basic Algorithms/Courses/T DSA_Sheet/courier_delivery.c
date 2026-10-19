/*
### Courier Delivery Fleet Problem (Minimum Time for Deliveries)

**Problem Statement:**
Given a fleet of 'N' couriers and a target number of deliveries (**$TD$**), 
find the **minimum total time** required for the combined fleet to complete at least $TD$ deliveries.

* Inputs:
* 'N': The number of couriers in the fleet.
* 'TD': The target total number of deliveries that need to be finished.
* `time[]`: An array of size $N$, where each element `time[i]` represents the exact amount of time it takes that 
specific courier to complete a *single* delivery.


* **How it works:**
Each courier works independently and continuously. In a given total time $T$, a courier with a delivery time of `time[i]` 
can complete $\lfloor T / \text{time}[i] \rfloor$ deliveries.
* **Goal:**
Find the smallest time $T$ where the sum of deliveries completed by all couriers is greater than or 
equal to `TD ( | T /time[i]) >= TD)`.

*/ 

#include <stdio.h>

int find(int N, int TD, int time[]){
    long long T = 1;

    while(1){
        long long sum = 0;
        for(int i = 0; i < N; i++){
            sum += (T / time[i]);
        }
        if(sum >= TD){
            return T;
        }
        T++;
    }
    return T;
}

int main(){
    long long N, t_deliveries;
    if( scanf("%lld", &N) != 1) return 0;
    if( scanf("%lld", &t_deliveries) != 1) return 0;

    int time[N];
    for(int i = 0; i < N; i++){
        scanf("%lld", &time[i]);
    }
    long long r_t = find(N, t_deliveries, time);
    printf("%lld", r_t);
    return 0;
}