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
//// #Player (Variable Declaration)
//
//int attackthreshold;
//int timeswitch[3]; // Test
//int d=0;
//int maxenemies = 15;
//int enemycount=0;
//Sprite BG_LY_3;
//Sprite BG_LY_2;
//Sprite BG_LY_1;
//Sprite Character;
//Sprite Night;
//Sprite enemy;
//Texture background3Texture;
//Texture background2Texture;
//Texture background1Texture;
//Texture texture_sheet;
//Texture Night_Texture;
//Texture Enemy_Texture;
//IntRect currentCharframe;
//IntRect currentBG3frame;
//IntRect currentBG2frame;
//IntRect currentBG1frame;
//IntRect currentEnemyframe;
//Clock Animation_Timer;
//Clock Enemy_Animation_Timer;
//Clock coolDown;
//
//
//// Animation
//
//short Animation_Staus;
//bool Animation_Switch;
//
//// Physics
//
//Vector2f character_velocity;
//Vector2f Enemy_velocity;
//vector<Sprite> enemies;
//vector<float> enemyVelocities;
//vector<float> enemyHP;
//vector<IntRect> currentEnemyframes;
//vector<bool> deathtoll;
//vector<short> EnemyAnimation_Stati;
//vector<int> ed;
//float max_velocity;
//float min_velocity;
//float accleration;
//float drag;
//float gravity;
//float Max_Vert_Velocity;
//float BGspeed;
//float Enemy_speed;
//float BeyondSafeZone;
//float JUMplimit;
//float HP;
//float DamageDealt;
//bool BelowJumpLimit;
//bool LowJump;
//bool DoublePressSpace = true;
//bool Attackheld = false;
//bool mousePress;
//bool allEnemiesOffScreen;
//bool RightDrag;
//bool LeftDrag;
//bool orientation_chk;
//bool uplift_chk;
//bool rightx;
//bool leftx;
//bool nox;
//bool socialDistance;
//bool socialPrivelege;
//bool CanDamage;
//bool dmgthreshold;
//bool thresholddmg;
//bool singledeath;
//bool damageanimation = false;
//
//// #Game (Variable Declaration)
//
//RenderWindow window;
//Event ev;
//
//// STATE READ
//
//enum PLAYER_ANIMATION_STATE { IDLE = 0, MOVING_LEFT, MOVING_RIGHT, JUMP, DROP, ATTACK, DEAD };
//
//// FUNCTIONS USED
//bool EnemyAnimate(float velo, int timer)
//{
//	if (timer == 7)
//	{
//		if (velo == 1)
//		{
//			return true;
//		}
//	}
//	if (timer == 9)
//	{
//		if (velo == 2)
//		{
//			return true;
//		}
//	}
//	if (timer == 11)
//	{
//		if (velo == 3)
//		{
//			return true;
//		}
//	}
//}
//void EnemyAnim(int timer)
//{
//	for (auto& enemy : enemies)
//	{
//		size_t index = &enemy - &enemies[0];
//		float& currentEHP = enemyHP[index];
//		float& currentEvelocity = enemyVelocities[index];
//		IntRect& currentEframe = currentEnemyframes[index];
//
//		if (EnemyAnimate(currentEvelocity, timer))
//		{
//			int CharacterCenter;
//			socialPrivelege = false;
//
//			// DEATH
//
//			if (currentEHP <= 0)
//			{
//				if (currentEframe.top != 400.f)
//				{
//					currentEframe.left = 0.f;
//				}
//				// DEAD
//				currentEframe.top = 400.f;
//				currentEframe.left += 96.f;
//				if (currentEframe.left >= 480)
//				{
//					enemy.setPosition(0.f, -100);
//					singledeath = false;
//					/*enemies.erase(enemies.begin() + index);*/
//
//				}
//				enemy.setTextureRect(currentEframe);
//			}
//			else
//			{
//				if (!orientation_chk)
//				{
//					// FACING LEFT
//					CharacterCenter = Character.getPosition().x + Character.getGlobalBounds().width - 64;
//					if (((enemy.getPosition().x + 104) < (CharacterCenter - (Character.getGlobalBounds().width - 3 * (64))) || (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter + 64))
//					{
//						socialPrivelege = true;
//					}
//				}
//				else
//				{
//					// FACING RIGHT
//					CharacterCenter = Character.getPosition().x + 64;
//					if (((enemy.getPosition().x + 104) < CharacterCenter - 64 || (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > (CharacterCenter + Character.getGlobalBounds().width - 3 * (64))))
//					{
//						socialPrivelege = true;
//					}
//				}
//				if (Character.getGlobalBounds().intersects(enemy.getGlobalBounds()) && Animation_Staus == JUMP)
//				{
//					// IDLE
//					currentEframe.top = 192.f;
//					currentEframe.left += 96.f;
//					if (currentEframe.left >= 864)
//					{
//						currentEframe.left = 0.f;
//					}
//					enemy.setTextureRect(currentEframe);
//				}
//				else if (CharacterCenter - (enemy.getPosition().x + 104) > 0 && socialPrivelege)
//				{
//					// MOVING RIGHT
//					currentEframe.top = 96.f;
//					currentEframe.left += 96.f;
//					if (currentEframe.left >= 768)
//					{
//						currentEframe.left = 0.f;
//					}
//					enemy.setTextureRect(currentEframe);
//					enemy.setScale(2.f, 2.f);
//					enemy.setOrigin(0.f, 0.f);
//
//				}
//				else if (CharacterCenter - (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) < 0 && socialPrivelege)
//				{
//					// MOVING LEFT
//					currentEframe.top = 96.f;
//					currentEframe.left += 96.f;
//					if (currentEframe.left >= 768)
//					{
//						currentEframe.left = 0.f;
//					}
//					enemy.setTextureRect(currentEframe);
//					enemy.setScale(-2.f, 2.f);
//					enemy.setOrigin(enemy.getGlobalBounds().width / 2.f, 0.f);
//				}
//				else
//				{
//					// ATTACK
//					currentEframe.top = 496.f; //480.f
//					currentEframe.left += 96.f;
//					if (currentEframe.left >= 384)
//					{
//						currentEframe.left = 0.f;
//						DamageDealt++;
//					}
//					enemy.setTextureRect(currentEframe);
//
//
//					if ((enemy.getPosition().x + 104) < CharacterCenter)
//					{
//						enemy.setScale(2.f, 2.f);
//						enemy.setOrigin(0.f, 0.f);
//					}
//					else if ((enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter)
//					{
//						enemy.setScale(-2.f, 2.f);
//						enemy.setOrigin(enemy.getGlobalBounds().width / 2.f, 0.f);
//					}
//
//				}
//
//				// DISTANT 
//
//				if (abs(CharacterCenter - enemy.getPosition().x + 96) >= BeyondSafeZone)
//				{
//					// IDLE
//					currentEframe.top = 192.f;
//					currentEframe.left += 96.f;
//					if (currentEframe.left >= 864)
//					{
//						currentEframe.left = 0.f;
//					}
//					enemy.setTextureRect(currentEframe);
//				}
//			}
//
//
//
//			(timer == 7) ? timeswitch[0] = 0 : 1;
//			(timer == 9) ? timeswitch[1] = 0 : 1;
//			(timer == 11) ? timeswitch[2] = 0 : 1;
//		}
//		
//		
//	}
//}
//vector<Sprite> spawnEnemies(Texture& enemyTexture)
//{
//	for (int i = 0; i < maxenemies; ++i)
//	{
//		currentEnemyframe.top = 192.f;
//		currentEnemyframe = IntRect(0, 0, 96, 96);
//		enemy.setTextureRect(currentEnemyframe);
//		enemy.setScale(2.f, 2.f);
//		if (rand() % 2 == 0)
//		{
//			enemy.setPosition(window.getSize().x + i * 200, window.getSize().y - enemy.getGlobalBounds().height-64);
//		}
//		else
//		{
//			enemy.setPosition(4*(window.getSize().x) + i * 150, window.getSize().y - enemy.getGlobalBounds().height-64);
//		}
//		enemies.push_back(enemy);
//	}
//	return enemies;
//}
//
//void Player_Render(RenderTarget& target)
//{
//	if (DamageDealt > 0 && !damageanimation && HP > 0)
//	{
//		damageanimation = true;
//		d = 0;
//	}
//	if (damageanimation&&d<3)
//	{
//		if (d == 0 || d == 2)
//		{
//			Character.setColor(Color::Red);
//		}
//		else
//		{
//			Character.setColor(Color::Transparent);
//		}
//		d++;
//	}
//	else
//	{
//		damageanimation = false;
//		d = 0;
//		Character.setColor(Color::White);
//	}
//	
//	target.draw(Character);
//	CircleShape c1;
//	CircleShape c2;
//	CircleShape c3;
//	CircleShape c4;
//
//	c1.setFillColor(Color::Red);
//	c1.setRadius(2.f);
//	c1.setPosition(Character.getPosition());
//	target.draw(c1);
//
//	c2.setFillColor(Color::Red);
//	c2.setRadius(2.f);
//	c2.setPosition(Character.getPosition().x + 64, window.getSize().y - Character.getGlobalBounds().height );
//	target.draw(c2);
//
//	c3.setFillColor(Color::Red);
//	c3.setRadius(2.f);
//	c3.setPosition(Character.getPosition().x + Character.getGlobalBounds().width - 64, window.getSize().y - Character.getGlobalBounds().height );
//	target.draw(c3);
//
//	c4.setFillColor(Color::Red);
//	c4.setRadius(2.f);
//	c4.setPosition(Character.getPosition().x + Character.getGlobalBounds().width, window.getSize().y - Character.getGlobalBounds().height);
//	target.draw(c4);
//}
//
//const bool& getAnimation_Switch()
//{
//	bool Anim_S = Animation_Switch;
//	if (Animation_Switch)
//	{
//		Animation_Switch = false;
//	}
//	return Anim_S;
//	// TODO: insert return statement here
//}
//
//bool canJump()
//{
//	if (Character.getGlobalBounds().top == window.getSize().y - Character.getGlobalBounds().height-64 )
//	{
//		LowJump = false;
//
//	}
//	if (!BelowJumpLimit)
//	{
//		if (Character.getGlobalBounds().top == window.getSize().y - Character.getGlobalBounds().height-64)
//		{
//			BelowJumpLimit = true;
//		}
//	}
//	if (Character.getGlobalBounds().top < JUMplimit)
//	{
//		BelowJumpLimit = false;
//		return false;
//	}
//	return true;
//
//
//}
//
//void Motion(const float dir_x, const float dir_y)
//{
//	// ACCLEARATION 
//	character_velocity.x += dir_x * accleration;
//
//
//	// LIMT VELOCITY
//	if (abs(character_velocity.x) > max_velocity)
//	{
//		character_velocity.x = max_velocity * ((character_velocity.x < 0.f) ? -1.0f : 1.0f);
//	}
//
//
//}
//
//const RenderWindow& getwindow()
//{
//	// TODO: insert return statement here
//	return window;
//}
//
//// MAIN SOURCE CODE
//
//int main()
//{
//	// TIME READER
//
//	srand((static_cast<unsigned>(time(0))));
//
//	// WINDOW INITILIZATION
//
//	window.create(VideoMode::VideoMode(1800, 800), "HURDLE HAVOC!!", Style::Close | Style::Titlebar);
//	window.setFramerateLimit(60);
//
//	// STATUS INITIALIZATION
//
//	Animation_Staus = IDLE;
//
//	// TEXTURE INITIALIZATION
//
//
//	if (!Night_Texture.loadFromFile("Textures/NIGHT.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//
//
//	if (!background3Texture.loadFromFile("Textures/R_BACKGROUND_LAYER_3.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//	if (!background2Texture.loadFromFile("Textures/R_BACKGROUND_LAYER_2.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//	if (!background1Texture.loadFromFile("Textures/R_BACKGROUND_LAYER_1.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//
//	if (!texture_sheet.loadFromFile("Textures/sprites.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//
//	if (!Enemy_Texture.loadFromFile("Textures/ENEMY.png"))
//	{
//		cout << "ERROR!" << endl;
//	}
//
//	// PHYSICS INITIALIZATION
//
//	LowJump = false;
//	BelowJumpLimit = true;
//	max_velocity = 22.f;
//	min_velocity = 2.f;
//	accleration = 3.f;
//	drag = 0.80f;
//	gravity = 9.8f;
//	Max_Vert_Velocity = 30.f;
//	BGspeed = 20.f;
//	BeyondSafeZone = 1000.f;
//	JUMplimit = 200.f;
//
//	// SPRITE INITIALIZATION
//
//	Character.setTexture(texture_sheet);
//	currentCharframe = IntRect(640, 0, 128, 128);
//	Character.setTextureRect(currentCharframe);
//	Character.setScale(2.f, 2.f);
//	Character.setPosition(0.f, 0.f);
//
//	// ENEMIES
//
//	enemy.setTexture(Enemy_Texture);
//	currentEnemyframe = IntRect(0, 0, 96, 96);
//
//	// NIGHT
//
//	Night.setTexture(Night_Texture);
//	Night.setTextureRect(IntRect(0, 0, 1800, 800));
//
//	// BACKGROUND
//
//
//	BG_LY_3.setTexture(background3Texture);
//	currentBG3frame = IntRect(0, 0, 1800, 800);
//	BG_LY_2.setTexture(background2Texture);
//	currentBG2frame = IntRect(0, 0, 1800, 800);
//	BG_LY_1.setTexture(background1Texture);
//	currentBG1frame = IntRect(0, 0, 1800, 800);
//
//	// ANIMATION INITIALIZATION
//
//	Animation_Timer.restart();
//	Enemy_Animation_Timer.restart();
//	Animation_Switch = true;
//
//	// VELOCITY INITIALIZATION FOR ENEMIES
//
//	for (int i = 0; i < maxenemies; ++i)
//	{
//		Enemy_speed = static_cast<float>(rand() % 3 + 1);
//		enemyVelocities.push_back(Enemy_speed);
//		currentEnemyframe = IntRect(0, 0, 96, 96);
//		currentEnemyframes.push_back(currentEnemyframe);
//		enemyHP.push_back(10);
//		deathtoll.push_back(false);
//		EnemyAnimation_Stati.push_back(IDLE);
//		ed.push_back(0);
//	}
//	for (int i = 0; i < 3; i++)
//	{
//		timeswitch[i] = 0;
//	}
//
//	// HEALTH
//
//	DamageDealt = 0;
//	HP = 1000;
//
//
//	// GAME LOOP
//
//	while (getwindow().isOpen())
//	{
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
//				Animation_Timer.restart();
//				Animation_Switch = true;
//			}
//		}
//
//		// UPDATE PLAYER 
//
//		// UPDATE MOVEMENT
//
//		if (Keyboard::isKeyPressed(Keyboard::Key::A) && !Attackheld) //LEFT
//		{
//			if (!rightx)
//			{
//				Motion(-1.f, 0.f);
//			}
//		}
//		else if (Keyboard::isKeyPressed(Keyboard::Key::D) && !Attackheld) //RIGHT
//		{
//			if (!leftx)
//			{
//				Motion(1.f, 0.f);
//			}
//
//		}
//		if (Keyboard::isKeyPressed(Keyboard::Key::Space))
//		{
//			if (canJump() && BelowJumpLimit && !LowJump && DoublePressSpace)
//			{
//				character_velocity.y = -500.f;
//				currentCharframe.left = 0.f;
//			}
//			else
//			{
//				DoublePressSpace = false;
//			}
//		}
//		if (!Keyboard::isKeyPressed(Keyboard::Key::Space))
//		{
//			if (Character.getGlobalBounds().top < window.getSize().y - Character.getGlobalBounds().height-64)
//			{
//				LowJump = true;
//			}
//			else
//			{
//				DoublePressSpace = true;
//			}
//
//		}
//
//
//		// UPDATE BACKGROUND
//
//		if (RightDrag)
//		{
//			RightDrag = false;
//		}
//		if (LeftDrag)
//		{
//			LeftDrag = false;
//		}
//
//		if (Character.getPosition().x < 200 && character_velocity.x < 0.f)
//		{
//			currentBG1frame.left -= BGspeed;
//			currentBG2frame.left -= (0.5) * BGspeed;
//			currentBG3frame.left -= (0.3) * BGspeed;
//
//			if (currentBG1frame.left <= 0)
//			{
//				currentBG1frame.left = 0.f;
//				currentBG2frame.left = 0.f;
//				currentBG3frame.left = 0.f;
//			}
//
//			RightDrag = true;
//
//			BG_LY_1.setTextureRect(currentBG1frame);
//			BG_LY_2.setTextureRect(currentBG2frame);
//			BG_LY_3.setTextureRect(currentBG3frame);
//
//			// CHARACTER SET BACK
//
//			Motion(1.f, 0.f);
//
//
//		}
//		else if (Character.getPosition().x > 1344 && character_velocity.x > 0.f)
//		{
//			currentBG1frame.left += BGspeed;
//			currentBG2frame.left += (0.5)*BGspeed;
//			currentBG3frame.left += (0.3)*BGspeed;
//
//			if (currentBG1frame.left >= 14400.f - 1800.f)
//			{
//				currentBG1frame.left = 14400.f - 1800.f;
//				currentBG2frame.left = currentBG2frame.left- (0.5) * BGspeed;
//				currentBG3frame.left = currentBG3frame.left- (0.3) * BGspeed;
//			}
//			LeftDrag = true;
//
//			BG_LY_1.setTextureRect(currentBG1frame);
//			BG_LY_2.setTextureRect(currentBG2frame);
//			BG_LY_3.setTextureRect(currentBG3frame);
//
//			// CHARACTER SET BACK
//
//			Motion(-1.f, 0.f);
//
//		}
//		else
//		{
//			BG_LY_1.setTextureRect(currentBG1frame);
//			BG_LY_2.setTextureRect(currentBG2frame);
//			BG_LY_3.setTextureRect(currentBG3frame);
//		}
//
//		// STATUS UPDATE
//
//		//if (Animation_Staus == MOVING_RIGHT || Animation_Staus == MOVING_LEFT)
//		//{
//		//	smoke = true;
//		//}
//
//		if (Animation_Staus != JUMP)
//		{
//			uplift_chk = true;
//		}
//
//
//
//		if (character_velocity.x > 0.f)
//		{
//			Animation_Staus = MOVING_RIGHT;
//
//		}
//		else if (character_velocity.x < 0.f)
//		{
//			Animation_Staus = MOVING_LEFT;
//		}
//		else
//		{
//			if (Character.getPosition().x <= 200 && Keyboard::isKeyPressed(Keyboard::Key::A))
//			{
//				Animation_Staus = MOVING_LEFT;
//			}
//			else if (Character.getPosition().x >= 1344 && Keyboard::isKeyPressed(Keyboard::Key::D))
//			{
//				Animation_Staus = MOVING_RIGHT;
//			}
//			else
//			{
//				Animation_Staus = IDLE;
//			}
//
//		}
//		if (Character.getGlobalBounds().top < window.getSize().y - Character.getGlobalBounds().height-64)
//		{
//			Animation_Staus = JUMP;
//		}
//		if (Mouse::isButtonPressed(Mouse::Button::Left) && Character.getGlobalBounds().top >= window.getSize().y - Character.getGlobalBounds().height-64 && !mousePress)
//		{
//			Animation_Staus = ATTACK;
//			Attackheld = true;
//			currentCharframe.left = 0.f;
//		}
//		if (Attackheld)
//		{
//			Animation_Staus = ATTACK;
//			Attackheld = true;
//			if (Mouse::isButtonPressed(Mouse::Button::Left))
//			{
//				mousePress = true;
//			}
//			else
//			{
//				mousePress = false;
//			}
//		}
//		if (!Attackheld)
//		{
//			if (!Mouse::isButtonPressed(Mouse::Button::Left))
//			{
//				mousePress = false;
//			}
//		}
//
//
//
//		if (Animation_Staus == ATTACK)
//		{
//			if (currentCharframe.left == 512.f)
//			{
//				Attackheld = false;
//				Animation_Staus = IDLE;
//			}
//		}
//
//		if (uplift_chk)
//		{
//			if (Animation_Staus == JUMP)
//			{
//				if (character_velocity.x > 0)
//				{
//					rightx = true;
//				}
//				else if (character_velocity.x < 0)
//				{
//					leftx = true;
//				}
//				else
//				{
//					nox = true;
//				}
//			}
//			else
//			{
//				rightx = false;
//				leftx = false;
//				nox = false;
//			}
//		}
//		if (HP <= 0)
//		{
//			if (!Animation_Staus == DEAD)
//			{
//				currentCharframe.left = 0;
//			}
//			Animation_Staus = DEAD;
//
//		}
//
//
//
//		// UPDATE ANIMATIONS
//
//		if (Animation_Staus != ATTACK)
//		{
//			attackthreshold = 0;
//		}
//
//
//		if (Animation_Staus == MOVING_RIGHT)
//		{
//			orientation_chk = true;
//		}
//
//		if (Animation_Staus == IDLE)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.2f || getAnimation_Switch())
//			{
//				//IDLE STATE
//				currentCharframe.top = 640.f;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 640)
//				{
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//			}
//
//		}
//		else if (Animation_Staus == MOVING_RIGHT)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.1f || getAnimation_Switch())
//			{
//				// MOVING_RIGHT STATE
//				currentCharframe.top = 1024;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 1024)
//				{
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//			}
//			Character.setScale(2.f, 2.f);
//			Character.setOrigin(0.f, 0.f);
//
//		}
//		else if (Animation_Staus == MOVING_LEFT)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.1f || getAnimation_Switch())
//			{
//				// MOVING_LEFT STATE
//				currentCharframe.top = 1024;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 1024)
//				{
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//
//			}
//			Character.setScale(-2.f, 2.f);
//			Character.setOrigin(Character.getGlobalBounds().width / 2.f, 0.f);
//		}
//		else if (Animation_Staus == JUMP)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.1f || getAnimation_Switch())
//			{
//				// JUMP STATE
//				currentCharframe.top = 768;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 1152)
//				{
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//
//			}
//			if (character_velocity.x > 0.f)
//			{
//				Character.setScale(2.f, 2.f);
//				Character.setOrigin(0.f, 0.f);
//			}
//			else if (character_velocity.x < 0.f)
//			{
//				Character.setScale(-2.f, 2.f);
//				Character.setOrigin(Character.getGlobalBounds().width / 2.f, 0.f);
//			}
//		}
//		else if (Animation_Staus == ATTACK)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.09f || getAnimation_Switch())
//			{
//				// JUMP STATE
//				currentCharframe.top = 128;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 640)
//				{
//
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//			}
//		}
//		else if (Animation_Staus == DEAD)
//		{
//			if (Animation_Timer.getElapsedTime().asSeconds() >= 0.8f || getAnimation_Switch())
//			{
//				// JUMP STATE
//				currentCharframe.top = 384;
//				currentCharframe.left += 128.f;
//				if (currentCharframe.left >= 768)
//				{
//					currentCharframe.left = 0.f;
//				}
//				Animation_Timer.restart();
//				Character.setTextureRect(currentCharframe);
//			}
//		}
//		else
//		{
//			currentCharframe.left = 0.f;
//			Animation_Timer.restart();
//		}
//		if (Animation_Staus == MOVING_LEFT)
//		{
//			orientation_chk = false;
//		}
//
//		if (Animation_Staus == ATTACK)
//		{
//			attackthreshold++;
//		}
//
//		// UPDATE ENEMIES
//
//		if (!allEnemiesOffScreen)
//		{
//			enemies = spawnEnemies(Enemy_Texture);
//		}
//		enemycount = 0;
//		for (const auto& enemy : enemies)
//		{
//			if (enemy.getPosition().x == 0)
//			{
//				enemycount++;
//			}
//			else
//			{
//				allEnemiesOffScreen= true;
//			}
//
//		}
//
//		if (enemycount==maxenemies)
//		{
//			enemies = spawnEnemies(Enemy_Texture);
//			allEnemiesOffScreen = false;
//		}
//
//		
//		for (auto& enemy : enemies)
//		{
//			
//			size_t index = &enemy - &enemies[0];
//			float& currentEvelocity = enemyVelocities[index];
//			float& currentEHP = enemyHP[index];
//			int& ced = ed[index];
//
//
//			// COLLISION CHECK
//
//			if (enemy.getPosition().y + enemy.getGlobalBounds().height >= window.getSize().y)
//			{
//				enemy.setPosition(enemy.getPosition().x, window.getSize().y - enemy.getGlobalBounds().height);
//			}
//
//			// 
//
//			int temp = currentEHP;
//
//			if (Animation_Staus == ATTACK && attackthreshold == 12) // 19
//			{
//				if (!orientation_chk)
//				{
//					// FACING LEFT
//					int CharacterCenter = Character.getPosition().x + Character.getGlobalBounds().width - 64;
//					if ((enemy.getPosition().x + 104 < CharacterCenter && enemy.getPosition().x + 104 > CharacterCenter - Character.getGlobalBounds().width + 32 -16) || ((enemy.getPosition().x + enemy.getGlobalBounds().width - 104) < CharacterCenter && enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter - Character.getGlobalBounds().width + 32 - 16)
//					{ 
//						if (!singledeath)
//						{
//							currentEHP -= 5;
//							if (currentEHP <= 0)                
//							{
//								singledeath = true;
//							}
//						}
//						else
//						{
//							if (currentEHP > 5)
//							{
//								currentEHP -= 5;
//							}
//						}
//
//					}
//				}
//				else
//				{
//					// FACING RIGHT
//					int CharacterCenter = Character.getPosition().x + 64;
//					if ((enemy.getPosition().x + 104 > CharacterCenter && enemy.getPosition().x + 104 < CharacterCenter + Character.getGlobalBounds().width - 32 + 16) || ((enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter && (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) < CharacterCenter + Character.getGlobalBounds().width - 32 +16))
//					{
//						if (!singledeath )
//						{
//							currentEHP -= 5;
//							if (currentEHP <= 0)
//							{
//								singledeath = true;
//							}
//						}
//						else
//						{
//							if (currentEHP > 5)
//							{
//								currentEHP -= 5;
//							}
//						}
//
//					}
//				}
//			}
//
//			if (currentEHP < temp && !deathtoll[index])
//			{
//				deathtoll[index] = true;
//				ced = 0;
//			}
//			if (deathtoll[index] && ced < 3)
//			{
//				if (ced == 0 || ced == 2)
//				{
//					enemy.setColor(Color::Red);
//				}
//				else
//				{
//					enemy.setColor(Color::Transparent);
//				}
//				ced++;
//			}
//			else
//			{
//				deathtoll[index] = false;
//				ced = 0;
//				enemy.setColor(Color::White);
//			}
//
//			if (!(enemy.getGlobalBounds().intersects(Character.getGlobalBounds()) && Animation_Staus == JUMP))
//			{
//				if (!orientation_chk)
//				{
//					// FACING LEFT
//					int CharacterCenter = Character.getPosition().x + Character.getGlobalBounds().width - 64;
//					socialDistance = false;
//					if (((enemy.getPosition().x + 104) < (CharacterCenter - (Character.getGlobalBounds().width - 3 * (64))) || (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter + 64))
//					{
//						socialDistance = true;
//					}
//					if (socialDistance && (abs(CharacterCenter - enemy.getPosition().x + 96) <= BeyondSafeZone))
//					{
//						if (enemy.getPosition().x + 104 < CharacterCenter)
//						{
//							// MOVING RIGHT
//							enemy.move(currentEvelocity, 0.f);
//						}
//						else if (enemy.getPosition().x + enemy.getGlobalBounds().width - 104 > CharacterCenter)
//						{
//							// MOVING LEFT
//							enemy.move(-currentEvelocity, 0.f);
//						}
//					}
//				}
//				else
//				{
//					// FACING RIGHT
//					int CharacterCenter = Character.getPosition().x + 64;
//					socialDistance = false;
//					if (((enemy.getPosition().x + 104) < CharacterCenter - 64 || (enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > (CharacterCenter + Character.getGlobalBounds().width - 3 * (64))))
//					{
//						socialDistance = true;
//					}
//					if (socialDistance && (abs(CharacterCenter - enemy.getPosition().x + 96) <= BeyondSafeZone))
//					{
//						if ((enemy.getPosition().x + 52) < CharacterCenter)
//						{
//							// MOVING RIGHT
//							enemy.move(currentEvelocity, 0.f);
//						}
//						else if ((enemy.getPosition().x + enemy.getGlobalBounds().width - 104) > CharacterCenter)
//						{
//							// MOVING LEFT
//							enemy.move(-currentEvelocity, 0.f);
//						}
//					}
//				}
//			}
//
//			// MOVING ALONG WITH BACKGROUND
//
//			if (RightDrag && currentBG1frame.left > 0.f )
//			{
//				enemy.move(BGspeed, 0);
//			}
//			else if (LeftDrag && currentBG1frame.left < 14400.f-1800.f)
//			{
//				enemy.move(-BGspeed, 0);
//			}
//
//			cout << enemy.getPosition().x << endl;
//			
//
//		}
//
//
//		DamageDealt = 0.f;
//
//		for (int i = 0; i < 3; i++)
//		{
//			timeswitch[i]++;
//		}
//
//		
//
//		if (timeswitch[0] == 7)
//		{
//			EnemyAnim(timeswitch[0]);
//		}
//		else if (timeswitch[1] == 9)
//		{
//			EnemyAnim(timeswitch[1]);
//		}
//		else if (timeswitch[2] == 11)
//		{
//			EnemyAnim(timeswitch[2]);
//		}
//
//
//
//
//
//
//
//
//		// UPDATE PHYSICS
//
//		// GRAVITY RUN
//
//		character_velocity.y += 1.0f * gravity;
//
//
//		if (abs(character_velocity.y) > Max_Vert_Velocity)
//		{
//			character_velocity.y = Max_Vert_Velocity * ((character_velocity.y < 0.f) ? -1.0f : 1.0f);
//		}
//
//		// DECELARATION
//
//		character_velocity *= drag; // drag ,multiplying with both vector2f
//
//		// LIMIT DECELARATION
//
//		if (abs(character_velocity.x) < min_velocity)
//		{
//			character_velocity.x = 0.f;
//		}
//		if (abs(character_velocity.y) < min_velocity)
//		{
//			character_velocity.y = 0.f;
//		}
//
//		if (abs(character_velocity.x) <= 1.f)
//		{
//			character_velocity.x = 0.f;
//		}
//		Character.move(character_velocity);
//
//		// UPDATE SMOKE
//
//		/*if (smoke && Animation_Staus==IDLE)
//		{
//
//		}*/
//
//		// UPDATE COLLISIONS
//
//
//		character_velocity.y = 0.f;
//
//		if ((Character.getPosition().y + Character.getGlobalBounds().height >= window.getSize().y-64))
//		{
//			Character.setPosition(Character.getPosition().x, window.getSize().y - Character.getGlobalBounds().height-64);
//		}
//
//		// HEALTH DAMAGE DEALT
//
//		// PLAYER
//
//		/*cout << DamageDealt << endl;*/
//
//		HP -= DamageDealt;
//
//		/*cout << HP << endl;*/
//
//
//		// CLEAR WINDOW
//
//		window.clear();
//
//		// RENDER BACKGROUND
//
//		window.draw(Night);
//		window.draw(BG_LY_3);
//		window.draw(BG_LY_2);
//		window.draw(BG_LY_1);
//
//		if (Animation_Staus == ATTACK || Animation_Staus == DEAD)
//		{
//			// RENDER ENEMIES
//
//			for (const auto& enemy : enemies)
//			{
//				window.draw(enemy);
//			}
//			// RENDER PLAYER
//
//			Player_Render(window);
//		}
//		else
//		{
//			// RENDER PLAYER
//
//			Player_Render(window);
//
//			// RENDER ENEMIES
//
//
//			for (const auto& enemy : enemies)
//			{
//				window.draw(enemy);
//			}
//
//		}
//
//
//
//		// DISPLAY FRAME
//
//		window.display();
//	}
//
//	system("pause");
//	return 0;
//}