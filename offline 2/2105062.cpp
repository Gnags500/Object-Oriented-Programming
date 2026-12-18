#include <iostream>
#include <cmath>
#include <sstream>
#include <cstdlib>
#include <cstdio>
#include <ctime>
#include <fstream>

using namespace std;

#define GRIDSIZE 4
#define UP      0
#define DOWN    2
#define LEFT    3
#define RIGHT   1
#define MAX_SHOTS 3


string to_strng(int x)
{
    string out_string;
    stringstream ss;
    ss << x;
    return ss.str();
}


class Position
{

    int x, y;

public:

    Position (int x, int y)
    {
        this->x = x;
        this->y = y;
    }

    Position() {}

    // Modify the following four so that the resulting position does not leave the grid
    void moveRight()
    {
        if(x<(GRIDSIZE-1))
            x++;
    }

    void moveLeft()
    {
        if(x>0)
            x--;
    }

    void moveUp()
    {
        if(y<(GRIDSIZE-1))
            y++;
    }

    void moveDown()
    {
        if(y>0)
            y--;
    }

    bool isAdjacent(Position p)
    {
        //implement the function
        if(y==p.y)
        {
            if((x-p.x==1||p.x-x==1))
                return true;
            else
                return false;
        }
        else if(x==p.x)
        {
            if (y-p.y==1||p.y-y==1)
                return true;
            else
                return false;
        }
        else if((x-p.x==1||p.x-x==1)&&(y-p.y==1||p.y-y==1))
            return true;
        else
            return false;

    }

    bool isSamePoint(Position p)
    {
        //implement the function
        if(x==p.x&&y==p.y)
            return true;
        else
            return false;
    }

    int getX()
    {
        return x;
    }

    int getY()
    {
        return y;
    }

};


class Wumpus
{

    bool killed;
    Position p;

public:

    Wumpus(int x, int y)
    {
        p = Position(x, y);
        killed = false;
    }

    Wumpus()
    {
        //...
        killed=false;
        int x=rand()%4;
        int y=rand()%4;
        while(x==0&&y==0)
        {
            x=rand()%4;
            y=rand()%4;
        }
        p=Position(x,y);
    }


    bool alive()
    {
        if(killed) return false;
        else return true;
    }

    void kill()
    {
        killed = true;
    }

    Position getPosition()
    {
        return p;
    }

};


class Pit
{

    Position p;

public:

    Pit(int x, int y)
    {
        p = Position(x, y);
    }

    Pit()
    {
        //...
        int x=rand()%4;
        int y=rand()%4;
        while(x==0&&y==0)
        {
            x=rand()%4;
            y=rand()%4;
        }
        p=Position(x,y);
    }

    Position getPosition()
    {
        return p;
    }

};


class Player
{

    int direction;
    int total_shots;
    bool killed;
    bool rotted;
    Position p;

public:

    Player()
    {
        //...
        direction=0;
        total_shots=MAX_SHOTS;
        p=Position(0,0);
        killed=false;
        rotted=false;
    }

    void turnLeft()
    {
        //...
        if(direction==UP)
            direction=LEFT;
        if(direction==LEFT)
            direction=DOWN;
        if(direction==DOWN)
            direction=RIGHT;
        if(direction==RIGHT)
            direction=UP;
    }

    void turnRight()
    {
        //...
        if(direction==RIGHT)
            direction=DOWN;
        if(direction==LEFT)
            direction=UP;
        if(direction==UP)
            direction=RIGHT;
        if(direction==DOWN)
            direction=LEFT;
    }

    void moveForward()
    {
        //...
        if(direction==UP)
            p.moveUp();
        else if(direction==DOWN)
            p.moveDown();
        else if(direction==LEFT)
            p.moveLeft();
        else p.moveRight();
    }

    bool isAdjacent(Position pos)
    {
        return p.isAdjacent(pos);
    }

    bool isSamePoint(Position pos)
    {
        return p.isSamePoint(pos);
    }

    void kill()
    {
        killed = true;
    }


    void rot()
    {
        rotted=true;
    }

    string getPositionInfo()
    {
        return "Player is now at " + to_strng(p.getX()) + ", " + to_strng(p.getY());
    }


    void reduce_shots()
    {
        total_shots--;
    }

    int shots()
    {
        return total_shots;
    }

    Position position()
    {
        return p;
    }

    int getdirection()
    {
        return direction;
    }

    string getDirectionInfo()
    {
        string s;
        if (direction == UP) s = "up";
        if (direction == DOWN) s = "down";
        if (direction == LEFT) s = "left";
        if (direction == RIGHT) s = "right";
        return "Player is moving at direction: " + s;
    }

};



class WumpusWorld
{

private:

    Player player;
    Wumpus wumpus;
    Position gold_position;
    Pit pit;
    bool ended;

public:

    WumpusWorld()
    {
        //...
        ended=false;
        int x=rand()%4;
        int y=rand()%4;
        while(x==0&&y==0&&x==(wumpus.getPosition()).getX()&&y==(wumpus.getPosition()).getY()&&x==(pit.getPosition()).getX()&&y==(pit.getPosition()).getY())
        {
            x=rand()%4;
            y=rand()%4;
        }
        gold_position=Position(x,y);
    }

    WumpusWorld(int wumpus_x, int wumpus_y)
    {
        //...
        wumpus=Wumpus(wumpus_x,wumpus_y);
    }

    WumpusWorld(int wumpus_x, int wumpus_y, int gold_x, int gold_y)
    {
        //...
        wumpus=Wumpus(wumpus_x,wumpus_y);
        gold_position=Position(gold_x,gold_y);

    }

    WumpusWorld(int wumpus_x, int wumpus_y, int gold_x, int gold_y, int pit_x, int pit_y)
    {
        //...
        wumpus=Wumpus(wumpus_x,wumpus_y);
        gold_position=Position(gold_x,gold_y);
        pit=Pit(pit_x,pit_y);

    }

    void moveForward()
    {
        player.moveForward();
        return showGameState();
    }

    void turnLeft()
    {
        player.turnLeft();
        return showGameState();
    }

    void turnRight()
    {
        player.turnRight();
        return showGameState();
    }

    void shoot()
    {
        //...
        if(player.shots()>0)
        {
            int x1=(player.position()).getX();
            int y1=(player.position()).getY();
            int x2=(wumpus.getPosition()).getX();
            int y2=(wumpus.getPosition()).getY();
            int d=player.getdirection();

            if(wumpus.alive())
            {

                if(x1=x2)
                {
                    if(y2>y1&&d==UP)
                    {
                        cout<<"Wumpus is killed"<<endl;
                        wumpus.kill();
                    }
                    else if(y1>y2&&d==DOWN)
                    {
                        cout<<"Wumpus is killed"<<endl;
                        wumpus.kill();
                    }
                    else
                    {
                        cout<<"Turn around to shoot. Wumpus is behind you"<<endl;
                    }
                }

                else if(y1=y2)
                {
                    if(x1>x2&&d==LEFT)
                    {
                        cout<<"Wumpus is killed"<<endl;
                        wumpus.kill();
                    }
                    else if(x2>x1&&d==RIGHT)
                    {
                        cout<<"Wumpus is killed"<<endl;
                        wumpus.kill();
                    }
                    else
                    {
                        cout<<"Turn around to shoot. Wumpus is behind you"<<endl;
                    }
                }
                else
                {
                    cout<<"The wumpus is not on the line you are moving"<<endl;
                }
            }

        }
        else
            cout<<"No shots available"<<endl;
        player.reduce_shots();
    }

    void showGameState()
    {
        cout << player.getPositionInfo() << endl;
        cout << player.getDirectionInfo() << endl;

        if (player.isAdjacent(wumpus.getPosition()))
        {
            //if(wumpus.alive())
            cout << "stench!" << endl;
        }

        if (player.isAdjacent(pit.getPosition()))
        {
            cout << "breeze!" << endl;
        }

        if (player.isSamePoint(wumpus.getPosition()))
        {
            if(wumpus.alive())
            {
                cout << "Player is killed!" << endl;
                player.kill();
                cout << "Game over!" << endl;
                ended = true;
            }
        }

        if (player.isSamePoint(pit.getPosition()))
        {
            cout << "Player is rotted!" << endl;
            player.rot();
            cout << "Game over!" << endl;
            ended = true;
        }

        if (player.isSamePoint(gold_position))
        {
            cout << "Got the gold!" << endl;
            cout << "Game ended, you won!" << endl;
            ended = true;
        }
    }

    bool isOver()
    {
        return ended;
    }

};


int main()
{
    int c, wumpus_x, wumpus_y, gold_x, gold_y, pit_x, pit_y;
    /*ifstream inputFile("inputFile.txt");
    if(!inputFile.is_open())
    {
        cout<<"INPUT UNSUCCESSFULL";
        return 0;
    }
    else
    {
        inputFile>>wumpus_x>>wumpus_y>>gold_x>>gold_y>>pit_x>>pit_y;
    }*/
    // take the six integers input from file
    cin>> wumpus_x>> wumpus_y>> gold_x>> gold_y>> pit_x>> pit_y;

    //WumpusWorld w;
    WumpusWorld w(wumpus_x, wumpus_y, gold_x, gold_y, pit_x, pit_y);

    w.showGameState();
    while (!w.isOver())
    {
        cout << "1: move forward" << endl;
        cout << "2: Turn left" << endl;
        cout << "3: Turn right" << endl;
        cout << "4: Shoot" << endl;
        cin >> c;
        if (c == 1)
        {
            w.moveForward();
        }
        else if (c == 2)
        {
            w.turnLeft();
        }
        else if (c == 3)
        {
            w.turnRight();
        }
        else if (c == 4)
        {
            w.shoot();
        }
    }
    //inputFile.close();
    return 0;
}
