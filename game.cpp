#include<iostream>
#include<conio.h> // Jika menggunakan getch()
#include<dos.h> 
#include <windows.h> // Penting untuk fungsi kursor dan gotoxy
#include <time.h> // Jika menggunakan rand()
#include <fstream>

void play(){
    std::cout <<"Permainan dimulai!"<< std::endl;
}

int bestScore= 0;
int main(){
    play();
    return 0;
}

#define SCREEN_WIDTH 90
#define SCREEN_HEIGHT 26
#define WIN_WIDTH 70

using namespace std;

// Variabel Global
HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
COORD cursorPosition; // Gunakan tipe data COORDuntuk posisi kursor


int enemyY[3];
int enemyX[3];
int enemyFlag[3];
char car[4][4] =  { ' ','+','+',' ',
                    '+','+','+','+',
                    ' ','+','+',' ',
                    '+','+','+','+' 
};





int carpos = WIN_WIDTH / 2;
int score = 0;

// Di luar main (Global)

// 1. Deklarasi Global 


    int score = 0;
    int bestScore= 0;
    char mainLagi; // Variabel untuk kontrol perulangan

    do {
        system("cls");
        cout << "Best Score: " << bestScore << endl; // Mengambil dari global
        
        // ... proses game ...
        score = play(); // Pastikan fungsi play() sudah ada
        
        // 2. Logika Update Skor Tertinggi
        if (score > bestScore) {
            bestScore = score;
            cout << "Selamat! Skor Tertinggi Baru!" << endl;
        }

        cout << "Skor Anda: " << score << endl;
        cout << "Main lagi? (y/n): ";
        cin >> mainLagi;
        while (mainLagi == 'y' || mainLagi == 'Y'); // Kondisi perulangan

    } 

    return 0;


void gotoxy(int x, int y) {
    cursorPosition.X = x; // Gunakan X besar
    cursorPosition.Y =y; // Gunakan Y besar
    SetConsoleCursorPosition(console, cursorPosition);
}
void loadBestScore() {
    std::ifstream file("bestscore.txt");
    if (file.is_open()) {
        file >> bestScore;
        file.close();
    }
}
void UpdateBestScore() {
    if(score > bestScore){
        bestScore = score;
        std::ofstream file("bestscore.txt");
        file << bestScore;
        file.close();
    }
}

void setcursor(bool visible, DWORD size) {
    if(size ==0)
        size = 20;

        CONSOLE_CURSOR_INFO IpCursor;
        IpCursor.bVisible = visible;
        IpCursor.dwSize =size;
        SetConsoleCursorInfo(console,&IpCursor);
}
void drawBorder(){
    for(int i = 0; i < 26; i++) {
        for(int j=0; j<17; j++){
            gotoxy(0+j, i); cout<<"_"<<"+";
            gotoxy(70-j, i); cout<<"_"<<"+";
        }
    }
    for(int i=0; i<SCREEN_HEIGHT; i++){
        gotoxy(SCREEN_WIDTH,i); cout<<"_"<<"+";
    }
}
void genEnemy(int ind){
    enemyX[ind] = 17 + rand()%(33);
}
void drawEnemy(int ind){
    if(enemyFlag[ind] == true ){
        gotoxy(enemyX[ind], enemyY[ind]);   cout<<"****";
        gotoxy(enemyX[ind], enemyY[ind]+1); cout<<" ** ";
        gotoxy(enemyX[ind], enemyY[ind]+2); cout<<"****";
        gotoxy(enemyX[ind], enemyY[ind]+3); cout<<" ** ";
    }   
}
void eraseEnemy(int ind){
    if( enemyFlag[ind] ==true){
        gotoxy(enemyX[ind], enemyY[ind]);   cout<<"    ";
        gotoxy(enemyX[ind], enemyY[ind]+1); cout<<"    ";
        gotoxy(enemyX[ind], enemyY[ind]+2); cout<<"    ";
        gotoxy(enemyX[ind], enemyY[ind]+3); cout<<"    ";
    }
}


void resetEnemy(int ind){
    eraseEnemy(ind);
    enemyY[ind] = 1;
    genEnemy(ind);
}

void drawCar(){
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            gotoxy(j+carpos, i+22); cout<< car[i][j];
        }
    }
}
void eraseCar(){
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            gotoxy(j+carpos, i+22); cout<<" ";
        }
    }
}

int collision(){
    if( enemyY[0]+4 >= 23 ){
        // Logika deteksi posisi X antara musuh dan pemain
        if( enemyX[0] + 4 - carpos >= 0 && enemyX[0] + 4 - carpos < 9 ){
            return 1; //Terjadi tabrakan

        }
    }
    return 0; // Tidak terjadi tabrakan
}
void gameover(){
    system("cls");
    cout<<endl;
    cout<<"\t\t--------------------------------------"<<endl;
    cout<<"\t\t--------------Game Over---------------"<<endl;
    cout<<"\t\t--------------------------------------"<<endl<<endl;
    cout<<"\t\tcoba lagi ";
    getch();
}
void updateScore(){
    gotoxy(WIN_WIDTH + 7 , 5);cout<<"Score: "<<score<<endl;
}

void instructions(){

    system("cls");
    cout<< "Instructions";
    cout<< "\n--------------------";
    cout<< "\n Avoid Cars by moving left or right. ";
    cout<< "\n\n Press 'a' to move left";
    cout<< "\n Press 'd' to move right";
    cout<< "\n Press 'escape' to exit";
    cout<< "\n\nPress any key to go back to menu";
    getch();
}

void play(){
    carpos = -1 + WIN_WIDTH/2;
    score = 0;
    enemyFlag[0]=1;
    enemyFlag[1] =0;
    enemyY[0] = enemyY[1] = 1;

    system("cls");
    drawBorder();
    updateScore();
    genEnemy(0);
    genEnemy(1);

    gotoxy(WIN_WIDTH + 7, 2);cout<<"Car Game";
    gotoxy(WIN_WIDTH + 6, 4);cout<<"-----------";
    gotoxy(WIN_WIDTH + 6, 6);cout<<"-----------";
    gotoxy(WIN_WIDTH + 7, 12);cout<<"Control ";
    gotoxy(WIN_WIDTH + 7, 13);cout<<"---------";
    gotoxy(WIN_WIDTH + 2, 14);cout<<"A key - Left";
    gotoxy(WIN_WIDTH + 2, 15);cout<<"D key - Right";

    gotoxy(18, 5);cout<<"Press any key to start";
    getch();
    gotoxy(18, 5);cout<<"                      ";

    while(1){
        if(kbhit()){
            char ch = getch();
            if(ch=='a' || ch=='A' ){
                if( carpos > 18 )
                    carpos -= 4;
            }
            if (score > bestScore){
                bestScore = score;
            }
            if( ch=='d' || ch=='D' ){
                if( carpos < 50 )
                    carpos += 4;
            }
            if(ch==27){
                break;
            }
        }

        drawCar();
        drawEnemy(0);
        drawEnemy(1);

        if( collision() == 1 ) {
            gameover();
            return;
        }
        Sleep(50);
        eraseCar();
        eraseEnemy(0);
        eraseEnemy(1);

        if( enemyY[0] == 10 )
            if(enemyFlag[1] == 0 )
                enemyFlag[1] == 1;

        if( enemyFlag[0] == 1 )
            enemyY[0] += 1;

        if( enemyFlag[1] ==1 )
            enemyY[1] += 1;

        if(enemyY[0] > SCREEN_HEIGHT-4 ) {
            resetEnemy(0);
            score++;
            updateScore();
        }
        if(enemyY[1] > SCREEN_HEIGHT-4 ){
            resetEnemy(1);
            score++;
            updateScore();
        }
    }




    setcursor(0,0);
    srand( (unsigned)time(NULL));

    do{
        system("cls");
        gotoxy(10, 5);
        std::cout << "Best Score: " << bestScore;
        gotoxy(10,5); cout<<"---------------------------------------";
        gotoxy(10,6); cout<<"|            Car Game                 |";
        gotoxy(10,7); cout<<"---------------------------------------";
        gotoxy(10,9); cout<<"1.Start Game";
        gotoxy(10,10); cout<<"2.Instruction";
        gotoxy(10,11); cout<<"3.Quit";
        gotoxy(10,13); cout<<"Select Option";
        char op = getche();

        if( op=='1' ) play();
        else if( op=='2' ) instructions();
        else if( op=='3' ) exit(0);

    }while(1);

    return 0;






