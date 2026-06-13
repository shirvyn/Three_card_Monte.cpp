
//The card game but with constructors and classes
// 0-3 suit 2-14: 2-10 number 11 - 14 face cards
#include<iostream.h>
#include<conio.h>
const int clubs = 0;
const int spaxdes =1;
const int hearts = 2;
const int diamonds = 3;

const int jack = 11;
const int queen  = 12;
const int king = 13;
const int ace = 14;

class card
{
	private:
		int cn, number, suit;
	public:
		card(int z, int x, int y):number(x), suit(y), cn(z)
		{
			char *num, *color;
			switch(x)
			{
				case jack:
					num = "Jack";
					break;
				case queen:
					num = "Queen";
					break;
				case king:
					num = "King";
					break;
				case ace:
					num = "Ace";
					break;
			}
			switch(y)
			{
				case 0:
					color = "Clubs";
					break;
				case 1:
					color = "Spades";
					break;
				case 2:
					color = "Hearts";
					break;
				case 3:
					color = "Diamonds";
					break;
			}
			cout<<"Card "<<cn<<" is "<<num<<" of " <<color<<endl;

		}
		card(): number(0),suit(0)
		{}
		void check_win(card );

};

void card:: check_win(card a)
{
	if(a.number == number && a.suit == suit)
	{
		cout<<"You won\n";
	}
	else
	{
		cout<<"You lost";
	}
}

void main()
{
	clrscr();

	//setting the cards 1, 2 and 3
	card c1(1,jack,hearts);

	card c2(2,queen, spades);

	card c3(3,king, diamonds);

	card prize = c2;
	cout<<"Switching cards 1 and 2:  1 ---><---2 \n";
	card temp = c2;
	c2 = c1;
	c1 = temp;

	cout<<"Switching cards 1 and 3:  1 ---><---3 \n";
	temp = c1;
	c1 = c3;
	c3 = temp;

	int choice;
	cout<<"Now, (1, 2 or 3)... where is the queen of spades?\n";
	cin>>choice;

	card answer;
	switch(choice)
	{
		case 1:	answer = c1;break;
		case 2: answer = c2; break;
		case 3: answer = c3; break;
	}
	answer.check_win(prize);


	getch();
}