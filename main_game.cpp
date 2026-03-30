#include<iostream>
#include<windows.h>
#include<cstdlib>
#include<conio.h>
#include<fstream>
#include<ctime>
#include<limits>
#include<cmath>
#include<algorithm>
#include<queue>
#include<string>
//아따 많다
using namespace std;
int input_space,input_esc,input_up,input_down,input_left,input_right,current_point;
void game_main();
void save_config(){
    ofstream file("save_file.txt");
    file << input_space << "\n";
    file << input_esc << "\n";
    file << input_up << "\n";
    file << input_down << "\n";
    file << input_left << "\n";
    file << input_right << "\n";
    file << current_point <<"\n";
    file.close();
}
void load_config(){
    ifstream file("save_file.txt");
    if(!file.is_open()) return;  // 파일 없으면 기본값 유지
    file >> input_space;
    file >> input_esc;
    file >> input_up;
    file >> input_down;
    file >> input_left;
    file >> input_right;
    file >> current_point;
    file.close();
}
void gotoxy(int x, int y){
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}
//element



void game_howto();
void game_mathisfun();
void game_fishing();
void game_fishing_generate();
int game_fishing_waitfor();
void end_game(){
    //for_silhaeng
    STARTUPINFO si;
    PROCESS_INFORMATION pi;
    ZeroMemory(&si,sizeof(si));
    si.cb=sizeof(si);
    ZeroMemory(&pi,sizeof(pi));
    //end.
    if(!CreateProcess("C:\\Users\\USER\\OneDrive\\Desktop\\project\\old_game\\main.exe",NULL,
    NULL,NULL,FALSE,CREATE_NEW_CONSOLE,
    NULL,NULL,&si,&pi)){
        printf("error: %d\nretrying process",GetLastError);
        system("pause");
    }
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
    return;
}
int main(){
    srand(static_cast<unsigned int>(time(0)));
    cout<<"process success\n";
    Sleep(70);
    cout<<"loading settings and data";
    load_config();
    Sleep(90);
    cout<<"entering game...";
    Sleep(50);
    game_main();
}
void game_main(){
    system("cls");
    cout.flush();
    load_config();
    cout<<"menu\n\n";
    cout<<"     current point: "<<current_point<<"\n";
    cout<<"   >gatcha\n    role the dice-3point\n";
    cout<<"    math is fun-free\n    card game-1point\n    fishing-5point\n    how to\n    exit";
    int prevalue,value=1,input;
    while(1){
        prevalue=value;
        input=_getch();
        if(input==input_down){
            value++;
        }else if(input==input_up){
            value--;
        }else if(input==input_esc){
            save_config();
            end_game();
        }else if(input==input_space){
            switch(value){
                case 1:

                case 2:

                case 3:
                    game_mathisfun();
                    return;
                case 4:

                case 5:
                    game_fishing();
                    return;
                case 6:
                    game_howto();
                    return;
                    break;
                case 7:
                    save_config();
                    end_game();
                    return;
            }
        }
        if(input==input_down || input==input_up){
            if(value>7)value=1;
            if(value<1)value=7;
            gotoxy(3,prevalue+2);
            cout<<" ";
            gotoxy(3,value+2);
            cout<<">";
        }
    }    
}
void game_howto(){
    system("cls");
    cout.flush();
    cout<<"entering game uses point\n";
    cout<<"you can earn point in the game\n";
    cout<<"you can play gatcha using points\n";
    cout<<"collect all items in the gatcha!\n\n";
    cout<<"press any key to see how to play each game";
    int page=1;
    int loool=_getch();
    while(1){
        system("cls");
        cout.flush();
        if(page%5==1){

        }else if(page%5==2){

        }else if(page%5==3){
            cout<<"game: math is fun\n\n";
            cout<<"    free to play";
            cout<<"    type correct answer and enter\n";
            cout<<"    now you earn 1point\n\n";
            
        }else if(page%5==4){
            
        }else if(page%5==0){
            cout<<"game:fishing\n\n";
            cout<<"    5points to play\n";
            cout<<"    spacebar to fish\n";
            cout<<"    after time go on, random fish (including trash or points) come\n";
            cout<<"    certain amounts of fish or certain pattern of fish can give you points\n\n";
            cout<<"        explaining fish and percent\n(--name(worth) percent)\n";
            cout<<"--ultimate fish(5000) 0.1%\n--gold fish(1000) 1%\n--silver fish(100) 4%\n--bronze fish(50) 5%\n--tasty fish(30) 7%\n--good fish(16) 8%\n--nice fish(12) 15%\n--normal fish(6) 20%\n";
            cout<<"--cyber fishing(-2) 10%\n--hacked!(-4) 10%\n--trashcan(0) 10%\n--air(0) 9.9%\n\n";
            cout<<"        explaining selling and discarding";
            cout<<"--sell with ulti->*5\n--sell with gold->*2\n--sell with silv->*1.5\n--sell with cy->*0.5\n--sell with ha->-30\n";
            cout<<"--discard debuff fish->amount of worth\n";
            cout<<"        explaining keys\n";
            cout<<"left:sell  right:discard  space:wait for fish";
        }
        cout<<"        press right or left to move, esc to go back";
        loool=_getch();
        if(loool==input_right){
            page++;
        }else if(loool==input_left){
            page+=4;
        }else if(loool==input_esc){
            break;
        }
        page%=1972;
    }
    game_main();
    return;
}
void game_mathisfun(){
    system("cls");
    cout.flush();
    int a,b,c,d,input;
    while(1){
        cout<<"    current point: "<<current_point<<"\n    input -1 to go back\n";
        a=rand()%1000+1;
        b=rand()%100+1;
        c=rand();
        c%=4;
        if(c==3){
            a=a%100+1;
            b=b%10+1;
        }else if(c==0){
            a=a%100+1;
            b=b%10+1;
        }else if(c==2 && a-b==-1){
            continue;
        }
        cout<<a<<" ";
        if(c==1){
            cout<<"+";
            d=a+b;
        }else if(c==2){
            cout<<"-";
            d=a-b;
        }else if(c==3){
            cout<<"*";
            d=a*b;
        }else if(c==0){
            cout<<"/";
            d=a/b;
        }
        cout<<" "<<b<<"\n";
        if(!(cin>>input)){
            cout<<"input ONLY number\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }else if(input==-1){
            game_main();
            return;
        }else if(input==d){
            cout<<"correct!\n";
            current_point++;
            save_config();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            Sleep(100);
        }else if(input!=d){
            cout<<"wrong!\n";
            cout<<"answer is "<<d<<"\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            Sleep(100);
        }
        system("cls");
        cout.flush();
    }
}
int ifspaced=0;
typedef struct fish_struct{
    int per,worth;
    string type;
}fish_struct;
fish_struct fish[14];
void game_fishing(){
    system("cls");
    cout.flush();
    game_fishing_generate();
    cout<<"    current point: "<<current_point<<"\n\n";
    cout<<"now you're doing: \n";
    int input,output;
    while(1){
        input=_getch();
        system("cls");
        cout.flush();
        cout<<"    current point: "<<current_point<<"\n\n";
        cout<<"now you're doing: \n";
        if(input==input_space && ifspaced!=1){
            ifspaced=1;
            gotoxy(18,2);
            cout<<"fishing";
            gotoxy(0,3);
            cout<<"you got ...";
            output=game_fishing_waitfor();
        }else if(input==input_left){

        }
        if(ifspaced==2){
            gotoxy(8,3);
            cout<<fish[output].type;
        }
    }
}
int game_fishing_waitfor(){
    int sleepamount=rand()%30+1;
    for(int i=0;i<sleepamount;i++){
        Sleep(200);
        gotoxy(10,3);
        cout<<" ";
        Sleep(200);
        gotoxy(10,3);
        cout<<".";
    }
    ifspaced=2;
    int f=rand()%1000;
    if(f<1)return 1;
    else if(f<11)return 2;
    else if(f<51)return 3;
    else if(f<101)return 4;
    else if(f<171)return 5;
    else if(f<251)return 6;
    else if(f<401)return 7;
    else if(f<601)return 8;
    else if(f<701)return 9;
    else if(f<801)return 10;
    else if(f<901)return 11;
    else{
        return 12;
    }
}
void game_fishing_generate(){
    fish[1].worth=5000;
    fish[1].per=1;
    fish[2].worth=1000;
    fish[2].per=10;
    fish[3].worth=100;
    fish[3].per=40;
    fish[4].worth=50;
    fish[4].per=50;
    fish[5].worth=30;
    fish[5].per=70;
    fish[6].worth=16;
    fish[6].per=80;
    fish[7].worth=12;
    fish[7].per=150;
    fish[8].worth=6;
    fish[8].per=200;
    fish[9].worth=-2;
    fish[9].per=100;
    fish[10].worth=-4;
    fish[10].per=100;
    fish[11].worth=0;
    fish[11].per=100;
    fish[12].worth=0;
    fish[12].per=99;
    fish[1].type="ultimate fish";
    fish[2].type="goldfish";
    fish[3].type="silver fish";
    fish[4].type="bronze fish";
    fish[5].type="tasty fish";
    fish[6].type="good fish";
    fish[7].type="nice fish";
    fish[8].type="normal fish";
    fish[9].type="cyber fishing";
    fish[10].type="hacked!";
    fish[11].type="trashcan";
    fish[12].type="air";
    return;
}