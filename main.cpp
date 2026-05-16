#include"include.hpp"
int main()
{
        SetConsoleCP(1251);
        SetConsoleOutputCP(1251);
        //з1
        /*
        std::ofstream file;
        file.open("numbers.txt");

        // Проверка открытия файла
        if (!file.is_open())
        {
            std::cout << "Ошибка: не удалось открыть файл numbers.txt для записи!" << std::endl;
            return 1;
        }

        std::cout << "Введите 5 чисел:" << std::endl;

        for (int i = 0; i < 5; i++)
        {
            double number;
            std::cout << "Число " << i + 1 << ": ";
            std::cin >> number;

            // Записываем число в файл
            file << number << std::endl;
        }

        file.close();
        std::cout << "Числа успешно записаны в файл numbers.txt" << std::endl;

        return 0;
        */
        

        //з2
        /*std::ifstream file;
        file.open("numbers.txt");

        // Проверка открытия файла
        if (!file.is_open())
        {
            std::cout << "Ошибка: не удалось открыть файл numbers.txt для чтения!" << std::endl;
            return 1;
        }

        double number;
        double sum = 0;
        

        std::cout << "Числа из файла numbers.txt:" << std::endl;

        // Читаем числа из файла
        while (file >> number)
        {
            std::cout << number << std::endl;
            sum += number;
            
        }

        file.close();

        std::cout << "Сумма всех чисел: " << sum << std::endl;*/
        
        //з3
        /*
        std::ifstream inputFile;
        inputFile.open("numbers.txt");

        
        if (!inputFile.is_open())
        {
            std::cout << "Ошибка: не удалось открыть файл numbers.txt для чтения!" << std::endl;
            return 1;
        }

        std::ofstream outputFile;
        outputFile.open("even.txt");

        
        if (!outputFile.is_open())
        {
            std::cout << "Ошибка: не удалось открыть файл even.txt для записи!" << std::endl;
            inputFile.close();
            return 1;
        }

        int number;
        int evenCount = 0;
        while (inputFile >> number)
        {
            
            if (number % 2 == 0)
            {
                outputFile << number << std::endl;
                evenCount++;
                std::cout << "Чётное число найдено: " << number << std::endl;
            }
        }

        inputFile.close();
        outputFile.close();

        if (evenCount > 0)
        {
            std::cout << "\nНайдено чётных чисел: " << evenCount << std::endl;
        }
        else
        {
            std::cout << "Чётные числа не найдены." << std::endl;
        }
        */


//p4
/*
    std::ifstream inputFile;
    inputFile.open("input.txt");


    if (!inputFile.is_open())
    {
        std::cout << "Ошибка: не удалось открыть файл input.txt для чтения!" << std::endl;
        return 1;
    }

    std::string line;
    int lineCount = 0;
    int wordCount = 0;


    while (std::getline(inputFile, line))
    {
        lineCount++;

        // Подсчёт слов в строке
        std::stringstream ss(line);
        std::string word;
        while (ss >> word)
        {
            wordCount++;
        }
    }
    //как работает цикл в комменте
    
    //std::getline(inputFile, line) - читает файл построчно

//std::stringstream ss(line) - создаёт поток из строки для разбора на слова

//while (ss >> word) - извлекает слова из строки (разделители - пробелы, табуляции, переводы строк)




    inputFile.close();

    std::ofstream outputFile;
    outputFile.open("output.txt");

    if (!outputFile.is_open())
    {
        std::cout << "Ошибка: не удалось открыть файл output.txt для записи!" << std::endl;
        return 1;
    }

    outputFile.close();

    std::cout << "Анализ завершён!" << std::endl;
    std::cout << "Количество строк: " << lineCount << std::endl;
    std::cout << "Количество слов: " << wordCount << std::endl;
    */

    return 0;
}






/*std::ofstream file;

	file.open("namefile.txt", std::ios::app);
	std::ios::trunc;

	if (!file.is_open())
	{
		std::cout << "Open error";
	}
	else
	{
		file << "Hello";
	}

	file.close();
*/
/*
std::ifstream file;
std::string text;

file.open("namefile.txt");

char gym;

while (!file.is_open())
{
	std::cout << "Error open file";
}
while (file.get())
{
	std::cout << gym;
}
while (!file.eof())
{
	std::getline(file, text);
	std::cout << text << "\n";
}

file.close();
	*/