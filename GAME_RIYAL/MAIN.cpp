//#include<ctime>
//#include<iostream>
//#include<cstdlib>
//#include<time.h>
//
//
//// SFML 
//
//#include<SFML/Audio.hpp>
//#include<SFML/Window.hpp>
//#include<SFML/System.hpp>
//#include<SFML/Graphics.hpp>
//#include<SFML/Network.hpp>
//
//using namespace std;
//using namespace sf;
//
//
//
//
//int main()
//{
//
//	Sprite sprt;
//	Texture text;
//	Clock timer;
//	Color clr(255, 255, 255);
//	IntRect frame;
//
//	// TIME READER
//
//	RenderWindow window;
//	Event ev;
//
//	srand((static_cast<unsigned>(time(0))));
//
//	// WINDOW INITILIZATION
//
//	window.create(VideoMode::VideoMode(1800, 800), "DATABASE", Style::Close | Style::Titlebar);
//	window.setFramerateLimit(60);
//
//
//
//	// TEXTURE INITIALIZATION
//
//	if (!text.loadFromFile("Textures/NIGHT.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//
//
//
//
//	// GAME LOOP
//
//	while (window.isOpen())
//	{
//
//
//
//
//		// POLL EVENT CHECK / POLLING
//
//		while (window.pollEvent(ev))
//		{
//			if (ev.type == Event::Closed)
//			{
//				window.close();
//			}
//			else if (ev.type == Event::KeyPressed && ev.key.code == Keyboard::Escape)
//			{
//				window.close();
//			}
//			if (ev.type == Event::KeyReleased && (
//				ev.key.code == Keyboard::W ||
//				ev.key.code == Keyboard::A ||
//				ev.key.code == Keyboard::S ||
//				ev.key.code == Keyboard::D ||
//				ev.key.code == Keyboard::Space ||
//				ev.key.code == Mouse::Left))
//			{
//
//			}
//		}
//
//		sprt.setTexture(text);
//		frame = IntRect(0, 0, 1800, 800);
//		sprt.setTextureRect(frame);
//
//
//		sprt.setScale(1.f, 1.f);
//		sprt.setPosition(0, 0);
//		sprt.setOrigin(0.f, 0.f);
//
//
//
//		window.clear();
//
//
//		window.draw(sprt);
//
//		window.display();
//
//	}
//
//	system("pause");
//	return 0;
//
//
//}