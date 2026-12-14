class ParkingSystem {
public:
    int slot[4];
    ParkingSystem(int big, int medium, int small) {
        slot[1] = big;
        slot[2] = medium;
        slot[3] = small;
    }
    
    bool addCar(int carType) {
        if(slot[carType]>0){
            slot[carType]--;
            return true;
        }
        return false;
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */