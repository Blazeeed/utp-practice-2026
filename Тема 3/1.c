#include <windows.h>
#include <stdio.h>

int main() {
    TCHAR computerName[MAX_COMPUTERNAME_LENGTH + 1];
    DWORD size = sizeof(computerName);
    GetComputerName(computerName, &size);
    printf("Имя компьютера: %s\n", computerName);

    TCHAR userName[256];
    DWORD userSize = sizeof(userName);
    GetUserName(userName, &userSize);
    printf("Имя пользователя: %s\n", userName);

    TCHAR winDir[MAX_PATH];
    GetWindowsDirectory(winDir, MAX_PATH);
    printf("Путь к Windows: %s\n", winDir);

    DWORD version = GetVersion();
    WORD major = HIWORD(version);
    WORD minor = LOWORD(version);
    printf("Версия ОС: %d.%d\n", major, minor);

    printf("\nСистемные метрики:\n");
    printf("Ширина экрана: %d\n", GetSystemMetrics(SM_CXSCREEN));
    printf("Высота экрана: %d\n", GetSystemMetrics(SM_CYSCREEN));
    printf("Размер курсора: %d\n", GetSystemMetrics(SM_CXCURSOR));

    printf("\nСистемные цвета:\n");
    COLORREF btnFace = GetSysColor(COLOR_BTNFACE);
    COLORREF grayText = GetSysColor(COLOR_GRAYTEXT);
    COLORREF desktop = GetSysColor(COLOR_DESKTOP);

    printf("Цвет фона кнопок: 0x%X\n", btnFace);
    printf("Цвет серого текста: 0x%X\n", grayText);
    printf("Цвет рабочего стола: 0x%X\n", desktop);

    SystemParametersInfo(SPI_SETDESKWALLPAPER, 0, NULL, SPIF_UPDATEINIFILE);
    SystemParametersInfo(SPI_SETDESKCOLOR, 0, (PVOID)RGB(255, 0, 0), SPIF_UPDATEINIFILE);
    
    system("pause");
    return 0;
}