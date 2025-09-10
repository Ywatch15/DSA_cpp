hero (const hero&  temp){

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<<"Copy constructor called"<<endl;
        this-> health = temp.health;
        this-> level = temp.level;
    }