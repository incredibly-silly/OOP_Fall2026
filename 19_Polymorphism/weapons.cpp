#include <iostream>

class Weapon{
    public:
        virtual void use() = 0; 
        /* Pure virtual function: the class that has at least one pure virtual function is an abstract class
        You cannot create an object of this class */ 

};


class Gun : public Weapon {
    public:
        void use() override {
            // If you do not override the function, it will be considered an abstract class 
            // and you won't be able to make a object from this class
            if (bullets > 0){
                std::cout "BANG!" << std::endl;
                bullets--;
            }
            else{
                std::cout "CLICK" << std::endl;
            }
            
        }

        // virtual void reload() {
        //     if (bullets > magazine) {
        //         std::cout << "Too many bullets!" << std::endl;
        //         return;
        //     }
        //     else if (bullets == magazine){
        //         std::cout << "Magazine is full" << std::endl;
        //         return;
        //     }

        //     if (bullets => 0 && bullets < magazine){
        //         bullets++;
        //     }
        void reload(int amount) {
            if (amount <= 0) return;
            int available = magazine - bullets;

            if (amount > available)
            amount = available;

            bullets += amount;

        }

        int magazine = 20;
        int bullets = magazine / 2;
    private:
};

class MachineGun : public Gun {
    public: 
        int magazine = 20; 
        int shoot() override {
            while (magazine > 0){
                std::cout << "BANG!";
                magazine--;
            }

            std::cout << std::endl;
        }
};

class Knife : public Weapon{
    public:
        //Create constructor and getter
        Knife(bool is_stainless = false) : is_stainless(is_stainless);

        bool getIsStainless() const {
            return is_stainless;
        }

        void use() override{
            std::cout << "SLASH!" << std::endl;
        }

    private:
        bool is_stainless;
};

class Player {
    public:
        void useWeapon(Weapon& weapon) {
            //Casting to the derived class (dynamic cast)
            Knife* knife = dynamic_cast<Knife*>(weapon);

            if(knife && !knife->getIsStainless()){
                std::cout << "Cannot use this knife\n";
            }
            else{
                std::cout << "It's a stainless steel knife or other weapon.";
                std::cout << "You can use it!\n";

                weapon.use();
            }


            weapon.getIsStainless().
           
        }
        void reload(Gun& gun, int bullets) {
            gun.reload(bullets);
        }
    private:
};

int main(void) {
    MachineGun mg;
    Knife knife_non_stainless(false);
    Knife knife_stainless(true);
    Gun revolver;
    Gun& g = revolver;
    Player player;
    
    player.useWeapon(revolver);
    player.useWeapon(machineGun);
    player.useWeapon(machineGun);

    player.reload(machineGun, 5);
    player.useWeapon(machineGun);

    // Use the knife
    player.useWeapon(knife_non_stainless);
    player.useWeapon(knife_stainless);

    return 0;
}