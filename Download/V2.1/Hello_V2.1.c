#include <stdio.h>
#include <windows.h>
#include <shellapi.h>

int main(void) // 코드의 시작.
{
	SetConsoleOutputCP(CP_UTF8);
	int result; // result 선언하기
	HINSTANCE launch; // launch 선언하기

	printf("Hello, World!\n"); // 여기까지는 1.0이랑 똑같습니다. 걍 콘솔에 Hello, World 띄워주는 거에요

	MessageBoxW(NULL, L"C언어의 세계에 오신 여러분, 환영합니다!", /* 주석은 이렇게 코드사이에 끼워넣고
		별표주석이니까 이지랄로 코드 나눠서
		기괴하게 써도
		디버깅만 불편해질 뿐이지
		코드 실행엔 아무 문제 없지롱
		흐헤ㅔㅔ헤헤ㅔ헤헿ㅎㅎㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋㅋ
		이모지도 들어감
		진짜 들어가도 문제없어
		😇😇😇☠️☠️☠️😇😇😇 */ L"Hello, World!", MB_OK | MB_ICONINFORMATION); // 여기까지도 똑같긴 함ㅋ

	printf("지금 창에 뜨는 선택지 중 하나를 골라 주세요!\n");

	result = MessageBoxW(NULL, L"이번에는 배우겠다고 약속해요.", L"C언어 코딩을 배우시겠어요?", MB_YESNOCANCEL | MB_ICONEXCLAMATION); // 선택을 잘하는게 좋을걸

	if (result == IDYES) // 오 진짜 현명하고 천재적인 선택!!!!
	{
		printf("당신은 천재입니까?\n천재가 아니고서야 어떻게 이런 현명한 선택을...!!\n진짜 천재시다...ㄷㄷ 열정 인정합니다.\n");
		MessageBoxW(NULL, L"좋아요, 그렇게 열정적인 자세로 코딩에 임하세요!", L"좋습니다!", /* 근데 파라미터 사이에 짝대기 2개(//)주석은 쓰면 좆됩니다. ㅇㅇ 좆된다고 말그대로 */ MB_OK | MB_ICONINFORMATION); // 이거 본 사람 선택 개잘하는 천재 인정이요
		return 0; /* 관용적으로 종료코드 0x0은 성공적인 종료를 선언하죠! 당신의 그 불타는 열정을 응원합니다! */
	}
	else if (result == IDNO) // 아니 C언어가 얼마나 재밌는데 안 배우는거임?? 쫌 배우리고!!!!!!
	{
		printf("진짜 이걸 안배운다고?\n이걸 안배워?\n진심??\n도대체 어째서??\nC언어가 얼마나 재밌는데 이걸 포기한다고?\n와 진짜...;; 에바다...\n개에바임 개에바 ㅇㅇ\n");
		MessageBoxW(NULL, L"C언어를 애정으로 바라바라봐", L"음...", MB_OK | MB_ICONWARNING); // 쫌 배워라 쳐 배우라고 진짜 씨123456789발!!!!!!!
		launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://www.youtube.com/watch?v=Q97pvL6GsIA", NULL, NULL, SW_SHOWNORMAL); // C언어를 긍정적으로 쳐 바라바라보고 트와이스도 바라바라봐
		if ((INT_PTR)launch <= 32) /* 왜 안되누??
			어째서?
			윈도우10 이상 전용 프로그램이까요
			Windows 예전버전이나 타OS 실행임?
			아니면 윈도우에서 엣지를 지웠어요?
			엣지를 왜 지워요??
			어째서??
			엣지를 지웠다고??
			크롬보다 엣지가 더 나은거 같은데?? (어디까지나 개인의 의견입니다 읍읍)
			근데 진짜 엣지가 더 낫잖아
			엣지좀믿어줘 */
		{
			printf("아 왜 엣지는 또 실행 안되고 지1랄임...;\n혹시 엣지 지운건 아니죠??\n");
			MessageBoxW(NULL, L"Microsoft Edge를 실행하지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR); // ☠️
			return 3; /* NO 골라서 짜증나는데 엣지도 쳐 안켜지니까 짜증나네요. 코드 0x3으로 프로그램 쫑냅시다. */
		}
		return 1; // 다음엔 C언어 좀 쳐 배워보세요. 0x1입니다.
	}
	else if (result == IDCANCEL) // 이건 선택장애도 아니고 뭘 누른거임? 좀 쳐 고르시면 안되세요?
	{
		printf("도대체 뭘 누르신 겁니까????\n아니 취소가 있다고 무턱대고 취소를 누르시면 뭐 하자는 겁니까????\n");
		MessageBoxW(NULL, L"아니 취소를 왜 쳐 누르신 겁니까??", // 근데 슬래시 2개짜리도 이렇게 줄바꿈하면 써도 안 좆되긴 합니다. 일종의 예외라고 할 수 있죠
			L"말로만 들어본 선택장애인가? 아니 이것도 일종의 선택이긴 하네 ㅇㅇ", MB_OK | MB_ICONERROR); // 내가 써놓고도 참 개어이없네ㅋㅋㅋㅋㅋㅋ
		launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://www.youtube.com/watch?v=3AIII5SN0N0", NULL, NULL, SW_SHOWNORMAL); // C언어 배울지말지 둘중에 하나만 골라 YES OR YES
		if ((INT_PTR)launch <= 32) // 엣지좀믿어줘 쳐지우지마 크롬보다엣지가더좋다고오오오ㅗ오옹ㅇㅇ오오ㅗ오오옹오
		{
			printf("아 왜 엣지는 안 켜지고 지1랄이야!!!!!!! 엣지 지운거 아니죠?!!!!!!\n");
			MessageBoxW(NULL, L"Microsoft Edge를 실행하지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR); // OOF!!!!
			return 4; // 안그래도 둘중에 하나를 고르랬더니 다른 3지선다를 쳐골라서 짱나는데 오류까지 쳐나네 개짜증나 0x4임 ㅅㄱ
		}
		return 2; /* 하 다음엔 좀 제대로된 선택지를 고르세요. 0x2입니다. */
	}
	printf("알 수 없는 치명적...인지는 모르겠지만 암튼 존1나 참신한 오류가 발생했습니다!!!!!!\n");
	return 5; // 이건 도대체 뭘 해야 발생하는 코드인지는 모르겠는데 암튼 종료코드 0x5입니다.
}

// 원스아니라고
/* 원스아니아원스아니야 */
// 근데 솔까 트와이스 음악 개좋긴 하잖아
/* TWICE 음악이나 감상하세요 그 개좋은 띵곡들 */
// Win10Win10Win10Win10Win10Win10Win10Win10
// 😇😇😇😇😇😇
// Hello.exe Version 2.1!
/* Code written by Macrer0715 */