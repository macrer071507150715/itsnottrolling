// 기본적으로 V2.1 코드를 재탕한거라 주석 등 여러 부분이 똑같을 겁니다. 네. 날로 쳐먹겠다는 겁니다.
#include <stdio.h>
#include <windows.h>
#include <shellapi.h>
#include <stdlib.h>
#include <string.h>

int main(void) // 코드의 시작.
{
	SetConsoleOutputCP(CP_UTF8);
	int result; // result 선언하기
	HINSTANCE launch; // launch 선언하기
	FILE* vscheck = NULL;
	char vsPath[1024] = { 0 };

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
		MessageBoxW(NULL, L"Visual Studio 2026이 설치되었는지 감지하여 설치되었다면 Visual Studio 2026을 실행한 후 C언어 가이드를 제공하고, 그렇지 않다면 Visual Studio 2026 다운로드 센터로 이동합니다!", L"계속해 볼까요?", MB_OK | MB_ICONINFORMATION);
		vscheck = _popen("\"\"C:\\Program Files (x86)\\Microsoft Visual Studio\\Installer\\vswhere.exe\" -latest -version \"[18.0,19.0)\" -products * -find \"Common7\\IDE\\devenv.exe\"\"", "r");
		if (vscheck != NULL)
		{
			if (fgets(vsPath, sizeof(vsPath), vscheck) != NULL)
			{
				vsPath[strcspn(vsPath, "\r\n")] = '\0';
				printf("Visual Studio 실행 파일 경로: %s\n", vsPath);
				printf("Visual Studio 2026이 감지되었습니다!\n");
				MessageBoxW(NULL, L"Visual Studio 2026이 설치되어 있습니다!", L"설치 감지 성공!", MB_OK | MB_ICONINFORMATION);
				launch = ShellExecuteA(NULL, "open", vsPath, NULL, NULL, SW_SHOWNORMAL);
				if ((INT_PTR)launch <= 32)
				{
					printf("Visual Studio 2026이 실행되지 못했습니다!\n");
					MessageBoxW(NULL, L"Visual Studio 2026을 실행하지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR);
					_pclose(vscheck);
					return 0x6; // 왜인지는 모르겠지만 MSVS 2026 실행에 문제가 발생했습니다! 종료 코드 0x6입니다.
				}
				printf("C언어 가이드로 쉽게 입문해 보세요!\n");
				MessageBoxW(NULL, L"확인 버튼을 눌러 가이드를 받아 볼까요?", L"시작!", MB_OK | MB_ICONINFORMATION);
				launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://wikidocs.net/295893", NULL, NULL, SW_SHOWNORMAL);
				if ((INT_PTR)launch <= 32)
				{
					printf("Microsoft Edge를 통한 C언어 입문 가이드 열기에 실패했습니다!\n");
					MessageBoxW(NULL, L"C언어 가이드를 열지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR);
					_pclose(vscheck);
					return 0x7; // 가이드 열기 실패! 사고가 났습니다. 종료 코드 0x7입니다!
				}
				result = MessageBoxW(NULL, L"그런 의미로 하트셰이커 어떠세요?", L"C언어 배우려는 열정에 이성도 반하겠어요!", MB_YESNO | MB_ICONQUESTION);
				if (result == IDYES)
				{
					launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://www.youtube.com/watch?v=cCSd_gSXuBA", NULL, NULL, SW_SHOWNORMAL);
					if ((INT_PTR)launch <= 32)
					{
						printf("Heart Shaker 영상을 틀지 못했습니다!\n");
						MessageBoxW(NULL, L"Heart Shaker 재생에 실패했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR);
						_pclose(vscheck);
						return 0xA; /* 이 좋은 띵곡이 왜 재생 안되는거야!! 종료코드 0xA입니다아ㅠㅠ */
					}
					printf("하트셰이커 들으면서 열심히 코딩하세요!\n");
					_pclose(vscheck);
					return 0x0; /* 관용적으로 종료코드 0x0은 성공적인 종료를 선언하죠! 당신의 그 불타는 열정을 응원합니다! */
				}
				else if (result == IDNO)
				{
					MessageBoxW(NULL, L"힝ㅠ 코딩 열심히 하세요...!", L"알겠습니다ㅠ", MB_OK | MB_ICONINFORMATION);
					_pclose(vscheck);
					return 0xB; // 트와이싱 거부로 띵곡 안 들은 건 아쉽지만 열정은 넘치시니까요...! 종료 코드 0xB입니다.
				}
				else
				{
					printf("Heart Shaker 선택창에서 알 수 없는 응답이 발생했습니다!\n");
					MessageBoxW(NULL, L"알 수 없는 응답이 발생했습니다!", L"Unknown Error!", MB_OK | MB_ICONERROR);
					_pclose(vscheck);
					return 0xD; // 무슨 일이죠? 종료 코드 0xD입니다! 이상한 예외가 났군요.
				}
			}
			else
			{
				printf("Visual Studio 2026을 찾지 못했습니다!\n");
				MessageBoxW(NULL, L"Visual Studio 2026을 찾지 못했습니다. Microsoft 공식 MSVS2026 다운로드 웹페이지로 이동합니다.", L"설치 감지 결과", MB_OK | MB_ICONWARNING);
				launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://visualstudio.microsoft.com/ko/downloads/", NULL, NULL, SW_SHOWNORMAL);
				if ((INT_PTR)launch <= 32)
				{
					printf("Microsoft Edge를 통한 Visual Studio 2026 다운로드에 실패하였습니다!\n");
					MessageBoxW(NULL, L"다운로드 홈페이지를 열지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR);
					_pclose(vscheck);
					return 0x8; /* MSVS 2026이 있어야 코딩을 하던 뭘 하던 할텐데 왜 다운로드가 안 열리니!!!! 종료 코드 0x8입니다! */
				}
				printf("MSVS 2026을 다운로드하고 프로그램을 다시 실행해 주세요.\n");
				MessageBoxW(NULL, L"Visual Studio 2026을 다운로드하고 프로그램을 다시 실행해 보세요!", L"곧 다시 만나요!", MB_OK | MB_ICONINFORMATION);
				_pclose(vscheck);
				return 0x0; // 다운로드 페이지 열기를 성공했습니다! 이것도 어찌보면 성공이니까 0x0으로 치시죠.
			}
		}
		else
		{
			printf("Visual Studio 설치 감지 도구를 실행할 수 없습니다!\n");
			MessageBoxW(NULL, L"Visual Studio 설치 감지 도구를 실행할 수 없었습니다.", L"Critical Error!", MB_OK | MB_ICONERROR);
			return 0xC; // 감지 도구 실행 실패로 종료 코드 0xC입니다!
		}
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
			return 0x3; /* NO 골라서 짜증나는데 엣지도 쳐 안켜지니까 짜증나네요. 코드 0x3으로 프로그램 쫑냅시다. */
		}
		return 0x1; // 다음엔 C언어 좀 쳐 배워보세요. 0x1입니다.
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
			return 0x4; // 안그래도 둘중에 하나를 고르랬더니 다른 3지선다를 쳐골라서 짱나는데 오류까지 쳐나네 개짜증나 0x4임 ㅅㄱ
		}
		return 0x2; /* 하 다음엔 좀 제대로된 선택지를 고르세요. 0x2입니다. */
	}
	printf("알 수 없는 치명적...인지는 모르겠지만 암튼 존1나 참신한 오류가 발생했습니다!!!!!!\n");
	return 0x5; // 이건 도대체 뭘 해야 발생하는 코드인지는 모르겠는데 암튼 종료코드 0x5입니다.
}

// 원스아니라고
/* 원스아니아원스아니야 */
// 근데 솔까 트와이스 음악 개좋긴 하잖아
/* TWICE 음악이나 감상하세요 그 개좋은 띵곡들 */
// 어쩌면 원스가 맞을지ㄷ-... 아냐 아니야 아무튼 아닐거야
// Win10Win10Win10Win10Win10Win10Win10Win10
// 😇😇😇😇😇😇
// 갑자기 코드가 존1나 복잡해졌어 머리아파 어지러
/* 그래도 다 만들었다 한잔해 */
/* 엣지좀믿어줘 */
// Hello.exe Version 3.0!
/* Code written by Macrer0715 */