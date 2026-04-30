int main()
{
    // ßê óêàçóþòüñÿ øëÿõè äî ôàéë³â?
    {
        // Øëÿõ äî ôàéëó - öå òåêñò íàñòóïíèõ âèä³â:
        // 1. "Ïàïêà\\Ïàïêà\\Ïàïêà\\Ïàïêà\\Ôàéë.Ðîçøèðåííÿ"
        // Íàïðèêëàä: R"(D:\Documents\Visual Studio 2022\MyFile.txt)"
        // 2. "Ïàïêà/Ïàïêà/Ïàïêà/Ïàïêà/Ôàéë.Ðîçøèðåííÿ"
        // Íàïðèêëàä: "D:/Documents/Visual Studio 2022/MyFile.txt"
    }


    // Ñòâîðåííÿ ïàïîê:
    CreateFolder();

    // Ïåðåéìåíóâàííÿ ïàïîê:
    RenameFolder();

    // Âèäàëåííÿ ïàïîê:
    DeleteFolder();

    // Çàêðèòòÿ ôàéëó:
    CloseFile();

    // ×èòàííÿ ³íôîðìàö³¿ ç ôàéëó:
    WriteIntoFile();

    // Ïåðåì³ùåííÿ ïîçèö³¿ ôàéëîâèõ âêàç³âíèê³â
    FilePositioning();

    return 0;
}

//ßê ñòâîðèòè ïàïêó?

#include <iostream>
#include <string>
#include <direct.h> //äëÿ _mkdir(), _wmkdir()
#include <cerrno>

void ShowErrnoMessage()
{
    std::cout << "Error code: " << errno << std::endl;

    std::cout << "Message: ";
    if (errno == EEXIST)
    {
        std::cout << "Folder already exists.\n";
    }
    else if (errno == ENOENT)
    {
        std::cout << "Path is incorrect.\n";
    }

    std::cout << std::endl;
}

void CreateFolder()
{
    const char* folder1Name = "MyFolder";
    const wchar_t* folder2Name = L"ïàïêà";

    int creationResult;

    creationResult = _mkdir(folder1Name);
    if (creationResult != 0)
    {
        std::cout << "Error! Could not create folder.\n";
        ShowErrnoMessage();
    }

    creationResult = _wmkdir(folder2Name);
    if (creationResult != 0)
    {
        std::cout << "Error! Could not create folder.\n";
        ShowErrnoMessage();
    }
}

//ßê ïåðåéìåíóâàòè ïàïêó

void RenameFolder()
{
    const char* oldName = "Filder";
    const char* newName = "Folder";

    int renamingResult = rename(oldName, newName);
    if (renamingResult != 0)
    {
        std::cout << "Folder could not been renamed.\n";
    }
}

//ßê âèäàëèòè ïàïêó?

void DeleteFolder()
{
    const char* folderPath = "Empty";
    std::string removeCommand = "rmdir ";
    removeCommand += folderPath; //removeCommand = "rmdir Empty"

    //system("rmdir Empty");
    int removingResult = system(removeCommand.c_str());
    if (removingResult != 0)
    {
        std::cout << "Folder could not been removed.\n";
    }
}

//ßê ñòâîðèòè ôàéë ?

void CreateFile()
{
    // Ôóíêö³ÿ ñòâîðåííÿ/â³äêðèòòÿ ôàéë³â fopen:
// Ïðîòîòèï: 
//              FILE* fopen(const char* filename, const char* mode)
// Ïàðàìåòðè:
//              filename - øëÿõ äî ôàéëó ðàçîì ç íàçâîþ ôàéëó òà ðîçøèðåííÿì
//              mode - ðåæèì â³äêðèòòÿ ôàéëó
// Ïîâåðòàþ÷å çíà÷åííÿ: âêàç³âíèê íà â³äêðèòèé ôàéë. nullptr - ôàéë íå ìîæëèâî â³äêðèòè/ñòâîðèòè
// 
// Çàì³òêà: äëÿ òèïó wchar_t ³ñíóº ôóíêö³ÿ _wfopen.
// 
// FILE - öå ñòðóêòóðà, ÿêà ì³ñòèòü ëèøå îäíå ïîëå - âêàç³âíèê íà ôàéë.
// 
// ÓÂÀÃÀ: êîìï³ëÿòîð Visual Studio çà çàìîâ÷óâàííÿì íå äîçâîëÿº âèêîðèñòîâóâàòè
//              ôóíêö³þ fopen, áî ââàæàº ¿¿ íåáåçïå÷íîþ. Â³í ðåêîìåíäóº âèêîðèñòîâóâàòè
//              íàòîì³ñòü ôóíêö³þ fopen_s().
// 
// Ôóíêö³ÿ ñòâîðåííÿ/â³äêðèòòÿ ôàéë³â fopen_s:
// Ïðîòîòèï: 
//              errno_t fopen(FILE** stream, const char* filename, const char* mode)
// Ïàðàìåòðè:
//              stream - àäðåñà íà âêàç³âíèê òèïó File, äî ÿêîãî ïðèâ'ÿçóºòüñÿ ôàéë
//              filename - øëÿõ äî ôàéëó ðàçîì ç íàçâîþ ôàéëó òà ðîçøèðåííÿì
//              mode - ðåæèì â³äêðèòòÿ ôàéëó
    // Ïîâåðòàþ÷å çíà÷åííÿ: 0 - ôàéë óñï³øíî â³äêðèòî, çíà÷åííÿ EINVAL â ³íøèõ âèïàäêàõ.
// Çàì³òêà: äëÿ òèïó wchar_t ³ñíóº ôóíêö³ÿ _wfopen_s.



// Ðåæèìè â³äêðèòòÿ ôàéëó:
// "r"  - â³äêðèâàº ôàéë äëÿ ÷èòàííÿ. ßêùî ôàéëà íå ³ñíóº ÷è éîãî íåìîæëèâî çíàéòè, ïîâåðòàºòüñÿ nullptr.
// "w"  - â³äêðèâàº ïóñòèé ôàéë äëÿ çàïèñó. ßêùî ôàéë ³ñíóº, òî éîãî âì³ñò âèäàëÿºòüñÿ.
// "a"  - â³äêðèâàº ôàéë äëÿ çàïèñó â éîãî ê³íåöü. Ñòâîðþº ôàéë, ÿêùî éîãî íå ³ñíóº.
// "r+" - â³äêðèâàº ôàéë äëÿ ÷èòàííÿ ³ äëÿ çàïèñó. Ôàéë ìàº ³ñíóâàòè.
// "w+" - â³äêðèâàº ïóñòèé ôàéë äëÿ ÷èòàííÿ ³ äëÿ çàïèñó. ßêùî ôàéë ³ñíóº, òî éîãî âì³ñò âèäàëÿºòüñÿ.
// "a+" - â³äêðèâàº ôàéë äëÿ ÷èòàííÿ ³ äëÿ çàïèñó â ê³íåöü. Ñòâîðþº ôàéë, ÿêùî â³í íå ³ñíóº.

// Âàð³àíò â³äêðèòòÿ ÷åðåç fopen:
//FILE* file1;
//file1 = fopen("sdgsdgh.txt", "r");
//if (file1 == nullptr)
//{
//    std::cout << "File could not been opened.\n";
//}
//
// Âàð³àíò â³äêðèòòÿ ÷åðåç fopen_s:
//FILE* file2;
//errno_t openingResult = fopen_s(&file2, "sdgsgdh.txt", "r");
//if (openingResult != 0)
//{
//    std::cout << "File could not been opened.\n";
//}
}

//ßê ïåðåéìåíóâàòè ôàéë ?

void RenameFile()
{
    const char* oldName = "OldFileName.txt";
    const char* newName = "NewFileName.txt";

    int renamingResult = rename(oldName, newName);
    if (renamingResult != 0)
    {
        std::cout << "File could not been renamed.\n";
    }
}

//ßê âèäàëèòè ôàéë ?

void DeleteFile()
{
    const char* filename = "MyFileForDelete.txt";
    int deletionResult = remove(filename);
    if (deletionResult != 0)
    {
        std::cout << "File could not been deleted.\n";
    }
}

//Ùî îçíà÷àþòü ðîçøèðåííÿ ôàéë³â ?

void CloseFile()
{
    // Â³äêðèëè ôàéë ³ ç'ºäíàëè ç ïîòîêîì.
    const char* filename = "SomeFile.bin";
    FILE* file;
    fopen_s(&file, filename, "wb");

    while (true)
    {
    }

    // Ïîïðàöþâàòè ç ôàéëîì.

    //Çàêðèòè ôàéë, â³ä'ºäíàâøè ïîò³ê.
    fclose(file);
}

int main()
{
    //fopen("MyFile.txt");
}

//Òåêñòîâ³ ³ á³íàðí³ ôàéëè

int number = 100;
//Myfile < number
//"100"
//0110 0100

//ßê ç÷èòàòè ³íôîðìàö³þ ç ôàéëó ?

void ReadFromFile()
{
    // ª äåê³ëüêà ôóíêö³é äëÿ ÷èòàííÿ ³íôîðìàö³¿ ç ôàéëó:

    // 1. Ïðîòîòèï: int fgetc(FILE* stream)
    // Îïèñ: ÷èòàº ³ ïîâåðòàº íàñòóïíèé ñèìâîë ç ïîòîêó.
    // Ïàðàìåòðè: stream - ïîò³ê íà ôàéë.
    // Ïîâåðòàº çíà÷åííÿ: ç÷èòàíèé ñèìâîë, ÿêùî âèéøëî ç÷èòàòè.
    // ²íàêøå EOF.

    // 2. Ïðîòîòèï:     char* fgets(char* str, int count, FILE* stream)
    // Îïèñ:            ÷èòàº ìàêñèìóì (count - 1) ñèìâîë³â ³ç ïîòîêó ³ çáåð³ãàº
    //                  ¿õ â ìàñèâ³ str. Ç÷èòóâàííÿ çóïèíÿºòüñÿ, ÿêùî çóñòð³÷àºòüñÿ
    //                  ñèìâîë \n àáî ê³íåöü ôàéëó. Äîïèñóº íóëü-ñèìâîë â ê³íåöü
    //                  ç÷èòàíî¿ ïîñë³äîâíîñò³.
    // Ïàðàìåòðè: 
    // 
    // str - ìàñèâ, êóäè çàïèñóþòüñÿ ñèìâîëè
    // count - ðîçì³ð ìàñèâó str
    // stream - ïîò³ê íà ôàéë.
    // Ïîâåðòàþ÷å çíà÷åííÿ: str, ÿêùî óñï³øíî âäàëîñÿ ç÷èòàòè ïîñë³äîâí³ñòü
    // nullptr, ÿêùîâèíèêëà ïðîáëåìà
    // 
    // 3. Ïðîòîòèï:     size_t fread(void* buffer, size_t size, size_t count, FILE* stream)
    // Îïèñ:            ç÷èòóº ìàêñèìóì count áàéò³â ó âêàç³âíèê buffer ³ç ïîòîêó stream
    // Ïàðàìåòðè:
    // 
    // buffer - âêàç³âíèê, êóäè çàïèñóþòüñÿ áàéòè
    // size - ðîçì³ð êîæíîãî åëåìåíòó ïîñë³äîâíîñò³ äàíèõ, ÿê³ òðåáà ç÷èòóâàòè
    // count - ê³ëüê³ñòü áàéò³â äëÿ ç÷èòóâàííÿ
    // stream - ïîò³ê íà ôàéë
    // Ïîâåðòàþ÷å çíà÷åííÿ: ê³ëüê³ñòü óñï³øíî ç÷èòàíèõ áàéò³â.

    /*int number;
    fread(&number, sizeof(number), 1, file);

    double arr[10];
    fread(arr, sizeof(double), 10, file);*/

    // Ïðèêëàä âèêîðèñòàííÿ ôóíêö³¿ fgetc:

    const char* filename = "Text.txt";
    FILE* fileStream;
    fopen_s(&fileStream, filename, "r");
    if (fileStream == nullptr)
    {
        std::cout << "Could not open the file.\n";
        return;
    }

    int character = fgetc(fileStream);
    while (character != EOF)
    {
        std::cout << static_cast<char>(character);
        character = fgetc(fileStream);
    }
    fclose(fileStream);
}

//ßê çàïèñàòè ó ôàéë ³íôîðìàö³þ ?

void WriteIntoFile()
{
    // ª äåê³ëüêà ôóíêö³é äëÿ çàïèñó ³íôîðìàö³¿ ó ôàéë:



    // 1. Ïðîòîòèï: int fputc(int ch, FILE* stream);
    //    Îïèñ: Çàïèñóº ñèìâîë ch â ôàéëîâèé ïîò³ê stream
    //    Ïàðàìåòðè: ch - ñèìâîë
    //               stream - ïîò³ê, çâ'ÿçàíèé ç ôàéëîì
    //    Ïîâåðòàº çíà÷åííÿ: ÿêùî ñèìâîë óñï³øíî çàïèñàâñÿ - ïîâåðòàº ñèìâîë.
    //                       ²íàêøå - EOF.

    // 2. Ïðîòîòèï: int fputs(const char* str, FILE* stream);
    //    Îïèñ: Çàïèñóº ðÿäîê str â ôàéëîâèé ïîò³ê stream
    //    Ïàðàìåòðè: str - ðÿäîê
    //               stream - ïîò³ê, çâ'ÿçàíèé ç ôàéëîì
    //    Ïîâåðòàº çíà÷åííÿ: ÿêùî ðÿäîê óñï³øíî çàïèñàâñÿ - ïîâåðòàº íåíóëüîâå çíà÷åííÿ.

    // 3. Ïðîòîòèï: size_t fwrite(const void* buffer, size_t size, size_t count, FILE* stream);
    //    Îïèñ: çàïèñóº äàí³, íà ÿê³ âêàçóº buffer, â ôàéëîâèé ïîò³ê stream
    // Ïàðàìåòðè:      buffer - âêàç³âíèê íà äàí³, ÿê³ òðåáà çàïèñàòè
    //                 size - ðîçì³ð êîæíîãî åëåìåíòó äàíèõ, ÿê³ òðåáà çàïèñàòè
    //                 count - ê³ëüê³ñòü åëåìåíò³â äàíèõ, ÿê³ òðåáà çàïèñàòè
    //                 stream - ïîò³ê, çâ'ÿçàíèé ç ôàéëîì
    //
    // Ïîâåðòà÷íå çíà÷åííÿ: Ê³ëüê³ñòü îá'ºêò³â, ÿê³ çàïèñàëèñÿ óñï³øíî.
    //                      ßêùî öå çíà÷åííÿ ìåíøå çà count - ùîñü ï³øëî íå òàê.

    // Ïðèêëàä âèêîðèñòàííÿ ôóíêö³¿ fputc:
    {
        FILE* fileStream = nullptr;
        const char* filename = "Characters.txt";

        fopen_s(&fileStream, filename, "w");
        if (fileStream != nullptr)
        {
            fputc('!', fileStream);
            fputc('@', fileStream);
            fputc('#', fileStream);

            fclose(fileStream);
        }
    }

    // Ïðèêëàä âèêîðèñòàííÿ ôóíêö³¿ fputs:
    {
        FILE* fileStream = nullptr;
        const char* filename = "Strings.txt";

        fopen_s(&fileStream, filename, "w");
        if (fileStream != nullptr)
        {
            fputs("My name is", fileStream);
            fputs("Demian\n", fileStream);
            fputs("Goodbye!", fileStream);

            fclose(fileStream);
        }
    }
}

//Ïåðåì³ùåííÿ ïîçèö³¿ ôàéëîâèõ âêàç³âíèê³â

void FilePositioning()
{
    // Îñê³ëüêè ó ôàéëà º âêàç³âíèêè íà íàñòóïí³ ñèìâîëè äëÿ ç÷èòóâàííÿ, òî ìè ìîæåìî 
    // ïðàöþâàòè ç íèìè. Íàïðèêëàä, êîëè ìè âèêîðèñòîâóºìî ôóíêö³¿ äëÿ ÷èòàííÿ ÷è çàïèñó,
    // òî ï³ñëÿ ïðîâåäåíèõ îïåðàö³é ö³ ôóíêö³¿ ïåðåì³ùàþòü ö³ âêàç³âíèêè äàë³.

    // Áóâàþòü ñèòóàö³¿, êîëè íàì òðåáà çíÿòè ì³ñöåçíàõîäæåííÿ öèõ âêàç³âíèê³â, àáî
    // êîëè íàì òðåáà ïåðåì³ñòèòè ö³ âêàç³âíèêè íàçàä ÷è âïåðåä.

    // Äëÿ ðîáîòè ç âêàç³âíèêàìè º íàñòóïí³ ôóíêö³¿:
    // 1. long ftell (FILE* stream) - ïîâåðòàº ïîçèö³þ ôàéëîâîãî âêàç³âíèêà
    // 2. int fseek (FILE* stream, long offset, int origin) - âñòàíîâëþº ïîçèö³þ ôàéëîâîãî âêàç³âíèêà
    // 3. int fgetpos (FILE* stream, fpos_t* pos) - çàïèñóº ïîçèö³þ ôàéëîâîãî âêàç³âíèêà
    // 4. int fsetpos (FILE* stream, const fpos_t* pos) - ïåðåïèñóº ïîçèö³þ ôàéëîâîãî âêàç³âíèêà
    // 5. void rewind (FILE* stream) - ïåðåì³ùóº ôàéëîâèé âêàç³âíèê íà ïî÷àòîê

    // Ïðèêëàä: º ôàéë ç òåêñòî âèìè äàíèìè. Íàéòè âñ³ áóêâè "à" ³ çàì³íèòè ¿õ íà á0óêâè "À".
    {
        /*fseek(file, 5, SEEK_CUR);

        SEEK_SET;
        SEEK_CUR;
        SEEK_END;
        */
        FILE* fileStream = nullptr;
        const char* filename = "Good text.txt";

        fopen_s(&fileStream, filename, "r+");
        if (fileStream != nullptr)
        {
            int character;
            while ((character = fgetc(fileStream)) != EOF)
            {
                if (character == 'a')
                {
                    fseek(fileStream, -1, SEEK_CUR);
                    fputc('A', fileStream);
                    fseek(fileStream, 1, SEEK_CUR);
                }
            }
            fclose(fileStream);
        }
    }
}
