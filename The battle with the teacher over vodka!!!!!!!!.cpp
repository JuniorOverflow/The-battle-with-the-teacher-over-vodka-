#include <iostream>
#include <ctime>
#include <cstdlib>

int main() 
{
  setlocale(LC_ALL, "Russian");

  int playerHP = 109;
  int teacherHP = 249;
  int playerDamage1 = 0;
  int playerDamage2 = 0;
  int checkin = 34;
  int teacherDamage = 0;

  std::cout << "|____________________________________| " << std::endl;
  std::cout << "|------------------------------------| " << std::endl;
  std::cout << "| Битва с преподавателем за водку!!! |" << std::endl;
  std::cout << "|------------------------------------|" << std::endl;
  std::cout << "|------------------------------------|" << std::endl;

  std::cout << "Предистория..." << std::endl;
  std::cout << "Решили вы пойди в шарагу после хорошой пьянки, заходите в аудиторию и тут..." << std::endl;
  std::cout << "у этого уебана на столе ваша водка котокую вы вчера не могли найти..." << std::endl;
  std::cout << "Вы как уебали его по ебалу и он как прихуел, и тоже уебал тебя, и тут начелась пиздилка." << std::endl;

  std::cout << "\n" << std::endl;


  std::cout << "Ваше здоровие " << playerHP << " | " << " Здоровие этого уебана " << teacherHP << std::endl;

  std::cout << "\n" << std::endl;

  std::cout << "Выберети действие! быстрее пока препод не выпел всю водку!" << std::endl;
  std::cout << "1. Уебать его по ебалу" << std::endl;
  std::cout << "2. Уебать его по ебалу ногой" << std::endl;
  std::cout << "3. вьебать чекушку(выстоновливает 34+НР)" << std::endl;
  char choes;

  

  while (playerHP > 0 && teacherHP > 0) 
  {
    std::cin >> choes;

    switch (choes) 
    {
    case '1':
      playerDamage1 = 20;
      std::cout << "Вы решили уебать его по еблу. " << "Здоровие этого уебана: " << teacherHP << std::endl;
      teacherHP -= playerDamage1;
      break;
    case '2':
      playerDamage2 = 45;
      std::cout << "Вы решили уебать его нагой по еблу. " << "Здоровие этого уебана: " << teacherHP << std::endl;
      teacherHP -= playerDamage2;
      break;
    case '3':
      checkin = 50;
      std::cout << " Так как у тебя мало здоровие ты решил вьебать чекушку. " << "Ваше здоровие: " << playerHP << std::endl;
      playerHP += checkin;
      break;
    default:
      std::cout << "Ты че еблан-_-" << std::endl;
    }

    if (teacherHP < 0) 
    {
      std::cout << "\n" << std::endl;
      std::cout << "После как вы уебали этого уебана вы забрали водку и пошли домой так как сегодня был выходной" << std::endl;
    }

    teacherDamage = 33;
    std::cout << "После как вы его уебали он вьебал вам в ответ " << std::endl;
    playerHP -= teacherDamage;
    std::cout << "Ваше здоровие: " << playerHP << std::endl;

    if (playerHP < 0) 
    {
      std::cout << "Вы проебали и пока вы лежали, на ваших глазах выпевали твою водку(" << std::endl;
      std::cout << "Ну ты и лох )))";

    }
  
    
  }

  return 0;
}