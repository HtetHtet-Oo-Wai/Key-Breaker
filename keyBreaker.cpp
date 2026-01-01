#include<iostream>
#include<conio.h>
#include<string>

using namespace std;
void fun1(char,int);
int main()
{
    system("Color FC");
    cout<< R"(
                             __        __   _                            _          _  __            ____                 _
                             \ \      / /__| | ___ ___  _ __ ___   ___  | |_ ___   | |/ /___ _   _  | __ ) _ __ ___  __ _| | _____ _ __
                              \ \ /\ / / _ \ |/ __/ _ \| '_ ` _ \ / _ \ | __/ _ \  | ' // _ \ | | | |  _ \| '__/ _ \/ _` | |/ / _ \ '__|
                               \ V  V /  __/ | (_| (_) | | | | | |  __/ | || (_) | | . \  __/ |_| | | |_) | | |  __/ (_| |   <  __/ |
                                \_/\_/ \___|_|\___\___/|_| |_| |_|\___|  \__\___/  |_|\_\___|\__, | |____/|_|  \___|\__,_|_|\_\___|_|
                                                                                             |___/
    )"<<"\n";
    string name;
    char respond;
    int attempt=3;
    int levelDoor=1;
    cout<<"Enter your name: ";cin>>name;
    fun1(' ',60) ;cout<<"Hello "<<name<<endl;
    fun1(' ',60) ;cout<<"1>Enter 'S' to start Game"<<endl;
    fun1(' ',60) ;cout<<"2>Enter 'anykey' to quit Game"<<endl;
    fun1(' ',60) ;cout<<"Your Respond : ";cin>>respond;
    respond = tolower(respond);
    cout<<endl;
    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
    if (respond=='s')
    {
        fun1(' ',4);cout << "You have 3 chances." << endl;
        fun1(' ',4);cout << "You need to answer correctly at least 8 questions to pass." << endl;
        fun1(' ',4);cout << "Please enter to continue...";
        fun1(' ',4);cin.get(); cin.ignore();
        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
    }
    while (respond=='s'&& attempt!=0 && levelDoor==1)
    {
        fun1(' ',4);cout<<"NOTE : Your selected number integer beween 1 to 4."<<endl<<endl;
        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
        fun1('>',64) ;cout<<"Welcome to First Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
        string all_questions[10] ={"Rainbow consist of how many colours?",
                                   "What type of gas is absorbed by plants?",
                                   "Which fruit is associated with Isaac Newton?",
                                   "Name the longest river on the Earth?",
                                   "Which is the principal source of energy for the Earth?",
                                   "\'My Heart Will Go On\' was the featured song of which famous movie?",
                                   "What is the boiling point of water in Celcius Temperature?",
                                   "Who was the second Emperor of Myanmar?",
                                   "How many players are there in a baseball team?",
                                   "Name the hardest substance available on Earth?"};

      	string all_options[10][4] = {{"5", "6", "7", "8"},
                                     {"Oxygen", "Carbon Dioxide", "Nitrogen", "Hydrogen"},
                                     {"Bluberry", "Banana", "Orange", "Apple"},
                                     {"Nile", "Amazon", "Mekong", "Yamuna"},
                                     {"Electrical", "Water", "Sun", "Earth"},
                                     {"Romeo and Juliet", "Titanic", "Happy Together", "Life is Beautiful"},
                                     {"100", "0", "97", "102"},
                                     {"A Naw Ya Htar", "Kyan Sit Thar", "Ba Yint Naung", "A Laung Pha Yar"},
                                     {"7", "9", "12", "14"},
                                     {"Iron", "Stone", "Diamond", "Pyramid"}};


        string correct_ans[10] = {"7", "Carbon Dioxide", "Apple", "Nile", "Sun",
                                "Titanic", "100", "Ba Yint Naung", "9", "Diamond"};

        int selected_option[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
        int totalQ = 10;

     	for(int i = 0; i < totalQ; i++)
        {
            cout << "Question No: " << (i+1) << endl;
            cout << all_questions[i] << endl;
            cout << "1." << all_options[i][0] << endl;
            cout << "2."<<all_options[i][1] << endl;
            cout << "3." << all_options[i][2] << endl;
            cout << "4." << all_options[i][3] << endl << endl;

            cout << "Select your answer as 1, 2, 3 or 4 here : ";
            cin >> selected_option[i];cout<<endl<<endl;
        }

        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
        fun1(' ' ,60);cout << "************************************ " << endl;
        fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
        fun1(' ' ,60);cout << "************************************ " << endl << endl;

        int correct = 0;
        int incorrect = 0;
        int skipped = 0;

        for(int i = 0; i < totalQ; i++)
        {
            if(selected_option[i] != 0)
            {
                if(correct_ans[i] == all_options[i][selected_option[i]-1])
                {
                    correct++;
                }
                else
                {
                    incorrect++;
                }
            }
            else
            {
                skipped++;
            }
        }
        fun1(' ' ,60);cout << "Total number of questions : " << totalQ << endl;
        fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
        fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
        if(correct>=8)
        {
            levelDoor+=1;
            fun1(' ' ,60);cout<<"Enter 'S' to go next door."<<endl;
            fun1(' ' ,60);cout<<"Enter 'anykey' to quit game."<<endl;
            fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
            respond = tolower(respond);
            cout<<endl<<endl<<endl;

            // open the second door.
            while (respond=='s'&& attempt!=0 && levelDoor==2)
            {
                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                fun1(' ',4);cout<<"NOTE : Your selected number should be integer between 1 to 4"<<endl<<endl;
                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                fun1('>',64) ;cout<<"Welcome to Second Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
                string all_questions[10] = {"How many times has England won the men's football World Cup?",
                                            "What is the capital of New Zealand?",
                                            "What is the smallest planet in our solar system?",
                                            "In which part of your body would you find the cruciate ligament?",
                                            "What was the most popular girls name in the UK in 2021?",
                                            "How many of Henry VIII's wives were called Catherine?",
                                            "What was the first movie released in the Marvel Cinematic Universe?",
                                            "Which element is said to keep bones strong? ",
                                            "What is a female elephant called?",
                                            "Rojo is the Spanish word for which colour?"};

              	string all_options[10][4] = {{"Twice (1963, 1967)", "Once (1963)", "Once (1966)", "Twice (1996, 1997)"},
                                             {"Bamako", "Kuala Lumpur", "Manila", "Wellington"},
                                             {"Mercury", "Jupiter", "Mars", "Uranus"},
                                             {"Head", "Fingers", "Knee", "Thigh"},
                                             {"Olivia", "Amelia", "Emma", "Charlotte"},
                                             {"1", "2", "3", "4"},
                                             {"Spiderman", "Iron Man", "Superman", "X-Men"},
                                             {"Calcium", "Aluminum", "Potassium", "Sodium"},
                                             {"Heifer", "Cow", "Rhinoceros", "Tigress"},
                                             {"Red", "Blue", "Orange", "Yellow"}};
                // correct options
                string correct_ans[10] = {"Once (1966)", "Wellington", "Mercury", "Knee", "Olivia",
                                          "4", "Iron Man", "Calcium", "Cow", "Red"};
                for(int i = 0; i < totalQ; i++)
                {
                    cout << "Question No: " << (i+1) << endl;
                    cout << all_questions[i] << endl;
                    cout << "1." << all_options[i][0] << endl;
                    cout << "2."<<all_options[i][1] << endl;
                    cout << "3." << all_options[i][2] << endl;
                    cout << "4." << all_options[i][3] << endl << endl;

                    cout << "Select your answer as 1, 2, 3 or 4 here : ";
                    cin >> selected_option[i];cout<<endl<<endl;
                }

                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                fun1(' ' ,60);cout << "************************************ " << endl;
                fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
                fun1(' ' ,60);cout << "************************************ " << endl << endl;

                int correct = 0;
                int incorrect = 0;
                int skipped = 0;

                for(int i = 0; i < totalQ; i++)
                {
                    if(selected_option[i] != 0)
                    {
                        if(correct_ans[i] == all_options[i][selected_option[i]-1])
                        {
                            correct++;
                        }
                        else
                        {
                            incorrect++;
                        }
                    }
                    else
                    {
                        skipped++;
                    }
                }
                fun1(' ' ,60);cout << "Total number of questions : " << totalQ << endl;
                fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
                fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
                if(correct>=8)
                {
                    levelDoor+=1;
                    fun1(' ' ,60);cout<<"Enter 'S' to go next door."<<endl;
                    fun1(' ' ,60);cout<<"Enter 'anykey' to quit game."<<endl;
                    fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                    respond = tolower(respond);
                    cout<<endl<<endl<<endl;
                    if(respond=='s') // open the third door.
                    {
                        while (respond=='s'&& attempt!=0 && levelDoor==3)
                        {
                            cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                            fun1(' ',4);cout<<"NOTE : Your selected number should be integer between 1 to 4"<<endl<<endl;
                            cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                            fun1('>',64) ;cout<<"Welcome to Third Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
                            // all the questions
                            string all_questions[10] = {"Where did Thibaw , last king of Burma, die?",
                                                        "Where is Justin Bieber from?",
                                                        "What planet has the most moons?",
                                                        "Which country has won the  most World Cups?",
                                                        "Who won Nobel prize for peace in 1991?",
                                                        "Who was Burma separated from India?",
                                                        "What is the highest-rated film on IMD as of January 1st ,2022?",
                                                        "What company was initially known as Blue Ribbon Sports?",
                                                        "Who was  the dictator of Barma in 1962-1988?",
                                                        "How many stripes are there on the US flag?"};

                            string all_options[10][4] ={{"Rangoon", "Mandalay", "Calcutta", "Ratnagiri"},
                                                        {"U.S.A", "London", "Spain", "Canada"},
                                                        {"Jupiter", "Sun", "Saturn", "Earth"},
                                                        {"Argentina", "Germany", "Brazil", "Italy"},
                                                        {"Aung San Suu Kyi", "Sein win", "Khin Kyi", "U Thant"},
                                                        {"1914", "1915", "1937", "1950"},
                                                        {"Shawshank Redemption", "After Ever Happy", "365days", "Gangubai"},
                                                        {"facebook", "Nike", "Cocacola", "Dell"},
                                                        {"Ne Win", "U Nu", "Ba Maw", "Aung San"},
                                                        {"12", "13", "14", "15"}};   // all options

                            // correct options
                            string correct_ans[10] = {"Ratnagiri", "Canada", "Jupiter", "Brazil","Aung San Suu Kyi",
                                                      "1937", "Shawshank Redemption", "Nike", "Ne Win", "13"};
                            for(int i = 0; i < totalQ; i++)
                            {
                                cout << "Question No: " << (i+1) << endl;
                                cout << all_questions[i] << endl;
                                cout << "1." << all_options[i][0] << endl;
                                cout << "2."<<all_options[i][1] << endl;
                                cout << "3." << all_options[i][2] << endl;
                                cout << "4." << all_options[i][3] << endl << endl;


                                cout << "Select your answer as 1, 2, 3 or 4 here : ";
                                cin >> selected_option[i];cout<<endl<<endl;
                            }



                            cout << endl ; fun1('-',168) ;cout<< endl << endl<<endl;
                            fun1(' ' ,60);cout << "************************************ " << endl;
                            fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
                            fun1(' ' ,60);cout << "************************************ " << endl << endl;

                            int correct = 0;
                            int incorrect = 0;
                            int skipped = 0;

                            for(int i = 0; i < totalQ; i++)
                            {
                                if(selected_option[i] != 0)
                                {
                                    if(correct_ans[i] == all_options[i][selected_option[i]-1])
                                    {
                                        correct++;
                                    }
                                    else
                                    {
                                        incorrect++;
                                    }
                                }
                                else
                                {
                                    skipped++;
                                }
                            }
                            fun1(' ',60);cout << "Total number of questions : " << totalQ << endl;
                            fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
                            fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
                            if(correct>=8)
                            {
                                levelDoor+=1;
                                fun1(' ' ,60);cout<<"Enter 'S' to go next door."<<endl;
                                fun1(' ' ,60);cout<<"Enter 'anykey' to quit game."<<endl;
                                fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                respond = tolower(respond);
                                cout<<endl<<endl<<endl;
                                if(respond=='s')
                                {
                                    while (respond=='s'&& attempt!=0 && levelDoor==4)
                                    {// open the fourth door.
                                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                        fun1(' ',4);cout<<"NOTE : Your selected number should be integer between 1 to 4"<<endl<<endl;
                                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                        fun1('>',64) ;cout<<"Welcome to Fourth Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
                                        // all the questions
                                        string all_questions[10] = {"What is the name of Henry VII\'s first wife?",
                                                                    "In which decade was Madonna born?",
                                                                    "What was Queen Elizabeth II'surname?",
                                                                    "Which country isi brie cheese originally from?",
                                                                    "What is Scooby Doo\'s full name?",
                                                                    "When was the first i-phone released?",
                                                                    "Where in Itaiy is Pizza believed to have first been made?",
                                                                    "Which Disney princess has tatto?",
                                                                    "How many bones a shark has?",
                                                                    "What is the water sign in astrology?"};


                                        string all_options[10][4] = {{"Cathrine parr","Janes Seymour","Anne Boleyn","Cathrine of Aragon"},
                                                                     {"1958","1954","1895","1845"},
                                                                     {"Regina","Miracle","Windsor","Macquoid"},
                                                                     {"Italy","Korea","France","British"},
                                                                     {"Scoobort Doo","Scoobert Doo","Scooburt DOO","Scoobart Doo"},
                                                                     {"2005","2007","2005","2010"},
                                                                     {"Milan" ,"Naples","Turin","Palermo"},
                                                                     {"Ariel","Merida","Pocahontas","Tiana"},
                                                                     {"120","150","210","none"},
                                                                     {"Libra","Pisces","Taurus","Sagittarius"}};   // all options


                                        string correct_ans[10] = {"Cathrine of Aragon","1958","Windsor","France","Scoobert Doo",
                                                                  "2007","Naples","Pocahontas","none","Pisces"};   // correct options


                                        for(int i = 0; i < totalQ; i++)
                                        {
                                            cout << "Question No: " << (i+1) << endl;
                                            cout << all_questions[i] << endl;
                                            cout << "1." << all_options[i][0] << endl;
                                            cout << "2."<<all_options[i][1] << endl;
                                            cout << "3." << all_options[i][2] << endl;
                                            cout << "4." << all_options[i][3] << endl << endl;


                                            cout << "Select your answer as 1, 2, 3 or 4 here : ";
                                            cin >> selected_option[i];cout<<endl<<endl;
                                        }

                                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                        fun1(' ' ,60);cout << "************************************ " << endl;
                                        fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
                                        fun1(' ' ,60);cout << "************************************ " << endl << endl;

                                        int correct = 0;
                                        int incorrect = 0;
                                        int skipped = 0;

                                        for(int i = 0; i < totalQ; i++)
                                        {
                                            if(selected_option[i] != 0)
                                            {
                                                if(correct_ans[i] == all_options[i][selected_option[i]-1])
                                                {
                                                    correct++;
                                                }
                                                else
                                                {
                                                    incorrect++;
                                                }
                                            }
                                            else
                                            {
                                                skipped++;
                                            }
                                        }
                                        fun1(' ' ,60);cout << "Total number of questions : " << totalQ << endl;
                                        fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
                                        fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
                                        if(correct>=8)
                                        {
                                            levelDoor+=1;
                                            fun1(' ' ,60);cout<<"Enter 'S' to go next door."<<endl;
                                            fun1(' ' ,60);cout<<"Enter 'anykey' to quit game."<<endl;
                                            fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                            respond = tolower(respond);
                                            cout<<endl<<endl<<endl;

                                            if(respond=='s')
                                            {
                                                // open the fifth door.
                                                while (respond=='s'&& attempt!=0 && levelDoor==5)
                                                {
                                                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                    fun1(' ',4);cout<<"NOTE : Your selected number should be integer between 1 to 4"<<endl<<endl;
                                                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                    fun1('>',64) ;cout<<"Welcome to Fifth Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
                                                    string all_questions[10] = {"Which is the smallest country?",
                                                                                "Which is the capital of Argentina?",
                                                                                "Which is called world population day?",
                                                                                "Who is the first person to draw the map of earth?",
                                                                                "Who was the first lady astronaut?",
                                                                                "Who is the father of chemistry?",
                                                                                "Who is the inventor of Rail Engine?",
                                                                                "Which is the capital of America?",
                                                                                "Which is not the member of G-8?",
                                                                                "Which is the biggest ocean?"};
                                                    // all options
                                                    string all_options[10][4] = {{"Maldivs","Vatican city","Fizi","Tuvalue"},
                                                                                 {"Buenes aires","Havana","Tokiyo","None of them"},
                                                                                 {"5 March","11 july","17 May","12 June"},
                                                                                 {"Aristotol","Neuton","Anaximander","Thales"},
                                                                                 {"Tomas alva","George King","Valentina Terescova","Nil Armstrong"},
                                                                                 {"Thomson","Robert boyel","John Dalton","Demitri Mendelieve"},
                                                                                 {"Jems watt","Michel Farady","Stiphenson","Kohen"},
                                                                                 {"Washington DC","Moscow","Hawaii","California"},
                                                                                 {"France","Italy","Spain","Jarmany"},
                                                                                 {"Arctic ocean","Pacific Ocean","Indian ocean","Atlantic"}};

                                                    // correct options
                                                    string correct_ans[10] = {"Vatican city","Buenes aires","11 july","Anaximander",
                                                                              "Valentina Terescova","Robert boyel","Stiphenson",
                                                                              "Washington DC","Spain","Pacific Ocean"};
                                                    for(int i = 0; i < totalQ; i++)
                                                    {
                                                        cout << "Question No: " << (i+1) << endl;
                                                        cout << all_questions[i] << endl;
                                                        cout << "1." << all_options[i][0] << endl;
                                                        cout << "2."<<all_options[i][1] << endl;
                                                        cout << "3." << all_options[i][2] << endl;
                                                        cout << "4." << all_options[i][3] << endl << endl;


                                                        cout << "Select your answer as 1, 2, 3 or 4 here : ";
                                                        cin >> selected_option[i];cout<<endl<<endl;
                                                    }

                                                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                    fun1(' ' ,60);cout << "************************************ " << endl;
                                                    fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
                                                    fun1(' ' ,60);cout << "************************************ " << endl << endl;

                                                    int correct = 0;
                                                    int incorrect = 0;
                                                    int skipped = 0;

                                                    for(int i = 0; i < totalQ; i++)
                                                    {
                                                        if(selected_option[i] != 0)
                                                        {
                                                            if(correct_ans[i] == all_options[i][selected_option[i]-1])
                                                            {
                                                                correct++;
                                                            }
                                                            else
                                                            {
                                                                incorrect++;
                                                            }
                                                        }
                                                        else
                                                        {
                                                            skipped++;
                                                        }
                                                    }
                                                    fun1(' ' ,60);cout << "Total number of questions : " << totalQ << endl;
                                                    fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
                                                    fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
                                                    if(correct>=8)
                                                    {
                                                        levelDoor+=1;
                                                        fun1(' ' ,60);cout<<"Enter 'S' to go next door."<<endl;
                                                        fun1(' ' ,60);cout<<"Enter 'anykey' to quit game."<<endl;
                                                        fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                                        respond = tolower(respond);
                                                        cout<<endl<<endl<<endl;

                                                        if(respond=='s') // open the sixth door.
                                                        {
                                                            while (respond=='s'&& attempt!=0 && levelDoor==6)
                                                            {
                                                                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                fun1(' ',4);cout<<"NOTE : Your selected number should be integer between 1 to 4"<<endl<<endl;
                                                                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                fun1('>',64) ;cout<<"Welcome to Sixth Door! ";fun1('<',60) ;cout<<endl<<endl<<endl;
                                                                string all_questions[10] = {"What is the full name of Prince William?",
                                                                                            "Who designed Eiffel Tower?","In Harry Potter where does Vernon Dursley work?",
                                                                                            "Where is the oldest tree in the world?","When was the first computer invented?",
                                                                                            "What does a Geiger Counter measure?","What is the largest moon of Saturn called?",
                                                                                            "Which Long distance train had its first run in October 1883?","What type clothing is  a Glengarry?",
                                                                                            "What is last name of Cher?"};

                                                                // all options
                                                                string all_options[10][4] = {{"Charles William","William Arthur Philip Louis Windsor","William Hammington","William Carsey"},
                                                                                             {"Gustave Eiffel","William Eiffel","Eiffel Leo","Sean Eiffel"},
                                                                                             {"Bakery","Grunnings-A drill manufacturer","Kitchen","School"},
                                                                                             {"California","Sweden","USA","British"},
                                                                                             {"1920","1866","1938","1946"},
                                                                                             {"Buoyancy","the amount of radioactivity","density of water","extension"},
                                                                                             {"Titan","Cresent","Mars","Jupiter"},
                                                                                             {"horse-drawn omnibus","the Oriented-Express","Greyhound","early horse-drawn omnibus"},
                                                                                             {"Balmoral","bunnet","traditional Scots cap","Kilt"},
                                                                                             {"Serkisian","Surkesian","Sarkisian","Sarkesean"}};

                                                                // correct options
                                                                string correct_ans[10] = {"William Arthur Philip Louis Windsor","Gustave Eiffel","Grunnings-A drill manufacturer","California",
                                                                                          "1946","the amount of radioactivity","Titan",
                                                                                          "the Oriented-Express","traditional Scots cap","Sarkisian"};
                                                                for(int i = 0; i < totalQ; i++)
                                                                {
                                                                    cout << "Question No: " << (i+1) << endl;
                                                                    cout << all_questions[i] << endl;
                                                                    cout << "1." << all_options[i][0] << endl;
                                                                    cout << "2."<<all_options[i][1] << endl;
                                                                    cout << "3." << all_options[i][2] << endl;
                                                                    cout << "4." << all_options[i][3] << endl << endl;


                                                                    cout << "Select your answer as 1, 2, 3 or 4 here : ";
                                                                    cin >> selected_option[i];cout<<endl<<endl;
                                                                }



                                                                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                fun1(' ' ,60);cout << "************************************ " << endl;
                                                                fun1(' ' ,60);cout << "*********** Your Result ************ " << endl;
                                                                fun1(' ' ,60);cout << "************************************ " << endl << endl;

                                                                int correct = 0;
                                                                int incorrect = 0;
                                                                int skipped = 0;

                                                                for(int i = 0; i < totalQ; i++){
                                                                    if(selected_option[i] != 0){
                                                                      if(correct_ans[i] == all_options[i][selected_option[i]-1]){
                                                                        correct++;
                                                                      }else{
                                                                        incorrect++;
                                                                      }
                                                                    }else{
                                                                      skipped++;
                                                                    }
                                                                }
                                                                fun1(' ' ,60);cout << "Total number of questions : " << totalQ << endl;
                                                                fun1(' ' ,60);cout << "Correct answer : " << correct << endl;
                                                                fun1(' ' ,60);cout << "Wrong answer : " << incorrect << endl;
                                                                if(correct>=8)
                                                                {   cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                cout<<R"(
                                          ____ ___  _   _  ____ ____      _  _____ _   _ _        _  _____ ___ ___  _   _
                                         / ___/ _ \| \ | |/ ___|  _ \    / \|_   _| | | | |      / \|_   _|_ _/ _ \| \ | |
                                        | |  | | | |  \| | |  _| |_) |  / _ \ | | | | | | |     / _ \ | |  | | | | |  \| |
                                        | |__| |_| | |\  | |_| |  _ <  / ___ \| | | |_| | |___ / ___ \| |  | | |_| | |\  |
                                         \____\___/|_| \_|\____|_| \_\/_/   \_\_|  \___/|_____/_/   \_\_| |___\___/|_| \_|

                                                                             )"<<"\n";cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl<<endl<<endl;
                                                                    getch();
                                                    cout<<R"(
                                                                ��������������������������
                                                                ��������������������������
                                                           �������������������������������������
                                                         �����������������������������������������
                                                        ����______����������������������_______����
                                                        ���_______����������������������________���
                                                        ��________����������������������________���
                                                        ���_____��������������������������______���
                                                        ���____����������������������������____����
                                                         ���___���_��������������������_���____���
                                                         ����___���_������������������_����__����
                                                           ����__�������������������������_�����
                                                            ��������_����������������_���������
                                                              ������__��������������___������
                                                                       ������������
                                                                         ��������
                                                                           ����
                                                                           ����
                                                                           ����
                                                                           ����
                                                                       ������������
                                                                    ������������������
                                                                    ������������������
                                                                    ���____________���
                                                                    ���____________���
                                                                    ���____________���
                                                                    ������������������
                                                                    ������������������
                                                                  ����������������������
                                                                 ������������������������
                                                                 )";
                                                                 return 0;}


                                                                if ( attempt>0 && respond  =='s' &&levelDoor==6)
                                                                {
                                                                    cout<<endl;attempt-=1;
                                                                    fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
                                                                    fun1(' ',60);cout<<"Enter 'S' to restart game"<<endl;
                                                                    fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
                                                                    fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                                                    respond = tolower(respond);
                                                                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                    fun1(' ' ,60);cout<<endl;
                                                                }
                                                                if(attempt==0||respond!='s'  )
                                                                {
                                                                    cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

                                                                    )"<<"\n"<<endl;
                                                                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                                    fun1(' ',60);cout << "********************************* " << endl;
                                                                    fun1(' ',60);cout << "******  Correct answer ****** " << endl;
                                                                    fun1(' ',60);cout << "********************************* " << endl << endl;

                                                                    for(int i = 0; i < totalQ; i++)
                                                                    {
                                                                        cout << "Question No: " << (i+1) << " ";
                                                                        cout << all_questions[i] << endl;
                                                                        if(selected_option[i] == 0 )
                                                                        {
                                                                            cout << "You have Skipped this Question." << endl;
                                                                        }
                                                                        else
                                                                        {
                                                                            cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                                                                        }
                                                                        cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                                                                        cout << "Press any key to continue checking..." << endl;
                                                                        getch();
                                                                        cout<<endl<<endl;
                                                                    }
                                                                }

                                                            }//sixth door closed
                                                        }break;
                                                    }
                                                    if ( attempt>0 && respond  =='s' &&levelDoor==5)
                                                    {
                                                        cout<<endl;attempt-=1;
                                                        fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
                                                        fun1(' ' ,60);cout<<"Enter 'S' to restart game"<<endl;
                                                        fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
                                                        fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                                        respond = tolower(respond);
                                                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                        fun1(' ' ,60);cout<<endl;
                                                    }
                                                    if(attempt==0||respond!='s')
                                                    {
                                                        cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

                                                        )"<<"\n"<<endl;
                                                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                                        fun1(' ',60);cout << "********************************* " << endl;
                                                        fun1(' ',60);cout << "******  Correct answer ****** " << endl;
                                                        fun1(' ',60);cout << "********************************* " << endl << endl;
                                                        for(int i = 0; i < totalQ; i++)
                                                        {
                                                            cout << "Question No: " << (i+1) << " ";
                                                            cout << all_questions[i] << endl;
                                                            if(selected_option[i] == 0 )
                                                            {
                                                                cout << "You have Skipped this Question." << endl;
                                                            }
                                                            else
                                                            {
                                                                cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                                                            }
                                                            cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                                                            cout << "Press any key to continue checking..." << endl;
                                                            getch();
                                                            cout<<endl<<endl;
                                                        }
                                                    }

                                                }//fifth door closed
                                            }break;
                                        }
                                        if ( attempt>0 && respond  =='s' &&levelDoor==4)
                                        {
                                            cout<<endl;attempt-=1;
                                            fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
                                            fun1(' ' ,60);cout<<"Enter 'S' to restart game"<<endl;
                                            fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
                                            fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                            respond = tolower(respond);
                                            cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                            fun1(' ' ,60);cout<<endl;
                                        }
                                        if(attempt==0||respond!='s')
                                        {
                                            cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

                                            )"<<"\n"<<endl;
                                            cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                            fun1(' ',60);cout << "********************************* " << endl;
                                            fun1(' ',60);cout << "******  Correct answer ****** " << endl;
                                            fun1(' ',60);cout << "********************************* " << endl << endl;

                                            for(int i = 0; i < totalQ; i++)
                                            {
                                                cout << "Question No: " << (i+1) << " ";
                                                cout << all_questions[i] << endl;
                                                if(selected_option[i] == 0 )
                                                {
                                                    cout << "You have Skipped this Question." << endl;
                                                }
                                                else
                                                {
                                                    cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                                                }
                                                cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                                                cout << "Press any key to continue checking..." << endl;
                                                getch();
                                                cout<<endl<<endl;
                                            }
                                        }

                                    }//fourth door closed
                                }break;
                            }
                            if ( attempt>0 && respond  =='s' &&levelDoor==3)
                            {
                                cout<<endl;attempt-=1;
                                fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
                                fun1(' ' ,60);cout<<"Enter 'S' to restart game"<<endl;
                                fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
                                fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                                respond = tolower(respond);
                                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                fun1(' ' ,60);cout<<endl;
                            }
                            if(attempt==0||respond!='s'  )
                            {
                                cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

                                )"<<"\n"<<endl;
                                cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                                fun1(' ',60);cout << "********************************* " << endl;
                                fun1(' ',60);cout << "******  Correct answer ****** " << endl;
                                fun1(' ',60);cout << "********************************* " << endl << endl;

                                for(int i = 0; i < totalQ; i++)
                                {
                                    cout << "Question No: " << (i+1) << " ";
                                    cout << all_questions[i] << endl;
                                    if(selected_option[i] == 0 )
                                    {
                                        cout << "You have Skipped this Question." << endl;
                                    }
                                    else
                                    {
                                        cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                                    }
                                    cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                                    cout << "Press any key to continue checking..." << endl;
                                    getch();
                                    cout<<endl<<endl;
                                }
                            }

                        }//third door closed
                    }break;
                }
                if ( attempt>0 && respond  =='s' &&levelDoor==2 )
                {
                    cout<<endl;attempt-=1;
                    fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
                    fun1(' ' ,60);cout<<"Enter 'S' to restart game"<<endl;
                    fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
                    fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
                    respond = tolower(respond);
                    cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                    fun1(' ' ,60);cout<<endl;}
                    if(attempt==0||respond!='s'  )
                    {
                        cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

                        )"<<"\n"<<endl;
                        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
                        fun1(' ',60);cout << "********************************* " << endl;
                        fun1(' ',60);cout << "******  Correct answer ****** " << endl;
                        fun1(' ',60);cout << "********************************* " << endl << endl;


                        for(int i = 0; i < totalQ; i++)
                        {
                            cout << "Question No: " << (i+1) << " ";
                            cout << all_questions[i] << endl;
                            if(selected_option[i] == 0 )
                            {
                                cout << "You have Skipped this Question." << endl;
                            }
                            else
                            {
                                cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                            }
                            cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                            cout << "Press any key to continue checking..." << endl;
                            getch();
                            cout<<endl<<endl;
                        }
                    }

            }break; //second door closed
        }
        if ( attempt>0 && respond  =='s' &&levelDoor==1)
        {
            cout<<endl;attempt-=1;
            fun1(' ' ,60);cout<<"You have "<<attempt<< " chance/s left."<<endl;
            fun1(' ' ,60);cout<<"Enter 'S' to restart game"<<endl;
            fun1(' ' ,60);cout<<"Enter 'anykey' to quit game and view answer ."<<endl;
            fun1(' ' ,60);cout<<"Your Respond : ";cin>>respond;
            respond = tolower(respond);
            cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;
            fun1(' ' ,60);cout<<endl;
        }
        if(attempt==0||respond!='s' )
        {
            cout<<R"(
                                                            ______                        ____
                                                           / ____/___ _____ ___  ___     / __ \_   _____  _____
                                                          / / __/ __ `/ __ `__ \/ _ \   / / / / | / / _ \/ ___/
                                                         / /_/ / /_/ / / / / / /  __/  / /_/ /| |/ /  __/ /
                                                         \____/\__,_/_/ /_/ /_/\___/   \____/ |___/\___/_/

            )"<<"\n"<<endl;
            cout << endl ; fun1('-',168) ;cout<< endl << endl<<endl;
            fun1(' ',60);cout << "********************************* " << endl;
            fun1(' ',60);cout << "******  Correct answer ****** " << endl;
            fun1(' ',60);cout << "********************************* " << endl << endl;

            for(int i = 0; i < totalQ; i++)
            {
                cout << "Question No: " << (i+1) << " ";
                cout << all_questions[i] << endl;
                if(selected_option[i] == 0 )
                {
                    cout << "You have Skipped this Question." << endl;
                }
                else
                {
                    cout << "You have Selected : " <<all_options[i][selected_option[i]-1] << endl;
                }
                cout << "Correct Option was : " << correct_ans[i] << endl << endl;
                cout << "Press any key to continue checking..." << endl;
                getch();
                cout<<endl<<endl;
            }
        }
    }
    if(respond!='s')
    {
        cout<<R"(
                                                            ______                __   ____
                                                           / ____/___  ____  ____/ /  / __ )__  _____
                                                          / / __/ __ \/ __ \/ __  /  / __  / / / / _ \
                                                         / /_/ / /_/ / /_/ / /_/ /  / /_/ / /_/ /  __/
                                                         \____/\____/\____/\__,_/  /_____/\__, /\___/
                                                                                         /____/
        )"<<"\n"<<endl;
        cout << endl ; fun1('-',156) ;cout<< endl << endl<<endl;}
    return 0;
}
void fun1(char ch,int n)
{
    for (int i=0;i<n;i++)
        {cout<<ch;}
}



