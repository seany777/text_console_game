#include<iostream>
#include<conio.h>
#include<cstdlib>
#include<windows.h>
#include<fstream>
using namespace std;
void gotoxy(int x, int y){
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}
int input_space=32,input_esc=27,input_up=72,input_down=80,input_left=75,input_right=77,current_point;
void game_main();
void game_play();
void game_key();
void game_credit();
int game_exit();
void save_config(){
    ofstream file("save_file.txt");
    file << input_space << "\n";
    file << input_esc << "\n";
    file << input_up << "\n";
    file << input_down << "\n";
    file << input_left << "\n";
    file << input_right << "\n";
    file << current_point << "\n";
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
int main(){
    system("cls");
    cout.flush();
    int input;
    load_config();
    cout<<"Welcome to old game"<<"\n";
    cout<<"input 1 to start\n";
    while(1){
        input=_getch();
        if(input=='1'){
            break;
        }
    }
    game_main();
}
void game_main(){
    system("cls");
    cout.flush();
    cout<<"menu\n";
    int value=1;
    int input;
    int prevalue;
    cout<<"  > play\n    key\n    credit\n    blank\n    exit";
    while(1){
        prevalue=value;
        input=_getch();
        if(input==input_down){
            value++;
        }else if(input==input_up){
            value--;
        }else if(input==input_space){
            switch(value){
                case 1:
                    game_play();
                    return;
                case 2:
                    game_key();
                    return;
                case 3:
                    game_credit();
                    return;
                case 4:
                    gotoxy(4,6);
                    cout<<"not updated";
                    gotoxy(2,value);
                    break;
                case 5:
                    game_exit();
                    return;
                default:
                    gotoxy(4,4);
                    cout<<"hacker!";
                    gotoxy(10,4);
                    break;
            }
        }
        if(value>5)value=1;
        if(value<1)value=5;
        gotoxy(2,prevalue);
        cout<<" ";
        gotoxy(2,value);
        cout<<">";
        cout.flush();
        if(input==input_esc)break;
        gotoxy(10,4);
    }
}
int game_key_mapping(int obj){
    system("cls");
    cout.flush();
    int mapped_key;
    switch(obj){
        case 1:
            cout<<"for key: space\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
        case 2:
            cout<<"for key: esc\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
        case 3:
            cout<<"for key: up\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
        case 4:
            cout<<"for key: down\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
        case 5:
            cout<<"for key: left\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
        case 6:
            cout<<"for key: right\ninput new key\n";
            mapped_key=_getch();
            if(mapped_key == 224){
                mapped_key = _getch();
            }
            break;
    }
    cout<<"input: \n";
    switch(mapped_key){
        case 72: cout<<"up";
        break;
        case 80: cout<<"down";
        break;
        case 75: cout<<"left";
        break;
        case 77: cout<<"right";
        break;
        case 32: cout<<"Space";
        break;
        case 27: cout<<"Esc";
        break;
        case 13: cout<<"Enter";
        break;
        default: cout<<string(1,(char)mapped_key);
        break;
    }
    cout<<"\npress space ot confirm\n";
    int lol=_getch();
    if(lol==32){
        return mapped_key;
    }else{
        game_key_mapping(obj);
        return 0;
    }
}
void game_key(){
    int value=1,prevalue,input;
    system("cls");
    cout.flush();
    cout<<"select key to change\n\n";
    cout<<"  > space \n    esc \n    up \n    down \n    left \n    right";
    while(1){
        prevalue=value;
        input=_getch();
        if(input==input_down){
            value++;
        }else if(input==input_up){
            value--;
        }else if(input==input_space){
            int output=game_key_mapping(value);
            if(output==0)value=1972;
            switch(value){
                case 1972:
                    cout<<"invalid input error";
                    break;
                case 1:
                    input_space=output;
                    cout<<"success";
                    break;
                case 2:
                    input_esc=output;
                    cout<<"success";
                    break;
                case 3:
                    input_up=output;
                    cout<<"success";
                    break;
                case 4:
                    input_down=output;
                    cout<<"success";
                    break;
                case 5:
                    input_left=output;
                    cout<<"success";
                    break;
                case 6:
                    input_right=output;
                    cout<<"success";
                    break;
            }
            save_config();
            game_main();
            return;
        }
        if(input==input_down || input==input_up){
            if(value>6)value=1;
            if(value<1)value=6;
            gotoxy(2,prevalue+1);
            cout<<" ";
            gotoxy(2,value+1);
            cout<<">";
            
        }
    }
}
void game_credit(){
    system("cls");
    cout.flush();
    cout<<"credit\n";
    cout<<"press any key to go back";
    int lol=_getch();
    game_main();
}
int game_exit(){
    system("cls");
    cout.flush();
    cout<<"see you next time!";
    Sleep(350);
    for(int i=17;i>=0;i--){
        gotoxy(i,0);
        cout<<" ";
        Sleep(80);
    }
    system("cls");
    cout.flush();
    return 1;
    
}
void game_play(){
    system("cls");
    cout.flush();
    cout<<"wait until the new window";
    Sleep(100);
    //for_silhaeng
    STARTUPINFO si;
    PROCESS_INFORMATION pi;
    ZeroMemory(&si,sizeof(si));
    si.cb=sizeof(si);
    ZeroMemory(&pi,sizeof(pi));
    //end.
    if(!CreateProcess("C:\\Users\\USER\\OneDrive\\Desktop\\project\\old_game\\main_game.exe",NULL,
    NULL,NULL,FALSE,CREATE_NEW_CONSOLE,
    NULL,NULL,&si,&pi)){
        printf("error: %d\nretrying process",GetLastError);
        system("pause");
    }
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}
//20*10;