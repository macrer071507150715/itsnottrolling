#include <stdio.h>
#include <windows.h>
#include <Shellapi.h>

int main(void) // 시작입니다.
{
	int result;
	HINSTANCE launch;

	printf("Hello, World!\n"); /* 콘솔창에 헬로우월드 띄우기
	그리고
	별표각주는
	이지랄로
	이렇게
	줄 나눠서
	써도
	다
	각주지롱
	흐헤헤ㅔ헤헿ㅎ */

	MessageBoxW(NULL, L"C언어 코딩의 시작!", L"Hello, World!", MB_OK | MB_ICONINFORMATION); // JUST INFORMATION WINDOW

	result = MessageBoxW(NULL, L"결정해 보세요!", L"C언어 코딩을 계속 배우시겠습니까?", MB_YESNO | MB_ICONEXCLAMATION); // 질문하기

	if (result == IDYES) // 열정 칭찬해요
	{
		MessageBoxW(NULL, L"좋아요, 계속 시도해 보세요!", L"좋습니다!", MB_OK | MB_ICONINFORMATION); // 당신의 빛날 C언어 코딩 실력을 기대합니다!
	}
	else if (result == IDNO) // 어째서 안 배운다는 거야?
	{
		MessageBoxW(NULL, L"C언어를 애정으로 바라바라봐", L"음...", MB_OK | MB_ICONWARNING); // 쫌 배워라
		launch = ShellExecuteW(NULL, L"open", L"microsoft-edge:https://www.youtube.com/watch?v=Q97pvL6GsIA", NULL, NULL, SW_SHOWNORMAL); // C언어를 바라바라보고 트와이스도 바라바라봐
		if ((INT_PTR)launch <= 32) /* 왜 안되누?? 
			어째서?
			윈도우10 이상 전용 프로그램이까요
			Windows 예전버전이나 타OS 실행임?
			아니면 윈도우에서 엣지를 지웠어요?
			엣지를 왜 지워요??
			어째서??
			엣지를 지웠다고??
			크롬보다 엣지가 더 나은거 같은데?? (어디까지나 개인의 의견입니다 읍읍) */
		{
			MessageBoxW(NULL, L"Microsoft Edge를 실행하지 못했습니다!", L"실행 오류!", MB_OK | MB_ICONERROR); // ☠️
		}
	}
	return 0; // 종료코드로 0x0 반환하기
} /* 끝! */
// 😇
// 원스아니라고요 아무튼아님 아 아니라고
// C Code Written by Macrer