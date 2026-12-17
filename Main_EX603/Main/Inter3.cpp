#include "stdafx.h"
#include "Inter3.h"
#include "Defines.h"
#include "TMemory.h"
#include "User.h"
#include "Offset.h"
#include "Import.h"
#include "Util.h"
#include "Protect.h"

__declspec(naked) void DrawAGPosition()
{
	static float AGPositionW = 14.0f;
	static float AGPositionH = 36.0f;
	static float AGPositionX = 551.5f;
	static float AGPositionY = 435.7f;
	static DWORD AGPosition_buff = 0x008102AD;
	_asm
	{
		FLD DWORD PTR DS : [AGPositionW]
		FSTP DWORD PTR SS : [EBP - 0x18]
		FLD DWORD PTR DS : [AGPositionH]
		FSTP DWORD PTR SS : [EBP - 0x14]
		FLD DWORD PTR DS : [AGPositionX]
		FSTP DWORD PTR SS : [EBP - 0x10]
		FLD DWORD PTR DS : [AGPositionY]
		FSTP DWORD PTR SS : [EBP - 0x0C]
		jmp[AGPosition_buff]
	}
}
__declspec(naked) void DrawSDPosition()
{
	static float SDPositionW = 14.0f;
	static float SDPositionH = 36.0f;
	static float SDPositionX = 73.0f;
	static float SDPositionY = 435.7f;
	static DWORD SDPosition_buff = 0x0081057D;
	_asm
	{
		FLD DWORD PTR DS : [SDPositionW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [SDPositionH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		FLD DWORD PTR DS : [SDPositionX]
		FSTP DWORD PTR SS : [EBP - 0x10]
		FLD DWORD PTR DS : [SDPositionY]
		FSTP DWORD PTR SS : [EBP - 0x0C]
		jmp[SDPosition_buff]
	}
}
//--------------------------------------------
__declspec(naked) void DrawMANAPosition()
{
	static float MANAPositionW = 52.0f;
	static float MANAPositionX = 488.7f;
	static float MANAPositionH = 51.0f;
	static float MANAPositionY = 429.0f;
	static DWORD MANAPosition_buff = 0x0080FFD0;
	_asm
	{
		FLD DWORD PTR DS : [MANAPositionW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [MANAPositionX]
		FSTP DWORD PTR SS : [EBP - 0x0C]
		FLD DWORD PTR DS : [MANAPositionH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		FLD DWORD PTR DS : [MANAPositionY]
		FSTP DWORD PTR SS : [EBP - 0x8]
		jmp[MANAPosition_buff]
	}
}
__declspec(naked) void DrawHPPosition()
{
	static float HPPositionW = 52.0f;
	static float HPPositionH = 51.0f;
	static float HPPositionX = 98.0f;
	static float HPPositionY = 429.0f;
	static DWORD HPPosition_buff = 0x0080FD7C;
	_asm
	{
		FLD DWORD PTR DS : [HPPositionW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [HPPositionX]
		FSTP DWORD PTR SS : [EBP - 0x0C]
		FLD DWORD PTR DS : [HPPositionH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		FLD DWORD PTR DS : [HPPositionY]
		FSTP DWORD PTR SS : [EBP - 0x8]
		jmp[HPPosition_buff]
	}
}
//--------------------------------------------
__declspec(naked) void DrawUsingSkillPosition()
{
	static float UsingSkillPositionX = 310.0f;
	static float UsingSkillPositionY = 447.0f;
	static float UsingSkillPositionW = 20.0f;
	static float UsingSkillPositionH = 28.0f;
	static DWORD UsingSkillPosition_buff = 0x00813900;
	_asm
	{
		FLD DWORD PTR DS : [UsingSkillPositionX]
		FSTP DWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR DS : [UsingSkillPositionY]
		FSTP DWORD PTR SS : [EBP - 0x4]
		FLD DWORD PTR DS : [UsingSkillPositionW]
		FSTP DWORD PTR SS : [EBP - 0x18]
		FLD DWORD PTR DS : [UsingSkillPositionH]
		FSTP DWORD PTR SS : [EBP - 0x14]
		jmp[UsingSkillPosition_buff]
	}
}
__declspec(naked) void DrawSkillClickPosition()
{
	static float SkillClickPositionX = 310.0f;
	static float SkillClickPositionY = 445.0f;
	static float SkillClickPositionW = 25.0f;
	static float SkillClickPositionH = 32.0f;
	static DWORD SkillClickPosition_buff = 0x00812734;
	_asm
	{
		FLD DWORD PTR DS : [SkillClickPositionX]
		FSTP DWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR DS : [SkillClickPositionY]
		FSTP DWORD PTR SS : [EBP - 0x4]
		FLD DWORD PTR DS : [SkillClickPositionW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [SkillClickPositionH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		jmp[SkillClickPosition_buff]
	}
}
//--------------------------------------------
__declspec(naked) void DrawSkillBarDrawPosition()
{
	static float SkillBarDrawPositionX = 222.0f;
	static float SkillBarDrawPositionY = 480.0f;
	static float SkillBarDrawPositionW = 160.0f;
	static float SkillBarDrawPositionH = 38.0f;
	static DWORD SkillBarDrawPosition_buff = 0x00812968;
	_asm
	{
		FLD DWORD PTR DS : [SkillBarDrawPositionX]
		FSTP DWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR DS : [SkillBarDrawPositionY]
		FSTP DWORD PTR SS : [EBP - 0x4]
		FLD DWORD PTR DS : [SkillBarDrawPositionW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [SkillBarDrawPositionH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		jmp[SkillBarDrawPosition_buff]
	}
}
//--------------------------------------------
__declspec(naked) void DrawSkillSwitchDraw()
{
	static float SkillSwitchDrawX = 385.0f;
	static float SkillSwitchDrawY = 390.0f;
	static float SkillSwitchDrawW = 32.0f;
	static float SkillSwitchDrawH = 38.0f;
	static float SkillSwitchDrawMW = 385.0f;
	static DWORD SkillSwitchDraw_buff = 0x008139CA;
	_asm
	{
		FLD DWORD PTR DS : [SkillSwitchDrawX]
		FSTP DWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR DS : [SkillSwitchDrawY]
		FSTP DWORD PTR SS : [EBP - 0x4]
		FLD DWORD PTR DS : [SkillSwitchDrawW]
		FSTP DWORD PTR SS : [EBP - 0x18]
		FLD DWORD PTR DS : [SkillSwitchDrawH]
		FSTP DWORD PTR SS : [EBP - 0x14]
		FLD DWORD PTR DS : [SkillSwitchDrawMW]
		FSTP DWORD PTR SS : [EBP - 0x24]
		jmp[SkillSwitchDraw_buff]
	}
}
__declspec(naked) void DrawSkillSwitchClick()
{
	static float SkillSwitchDrawX = 385.0f;
	static float SkillSwitchDrawY = 390.0f;
	static float SkillSwitchDrawW = 32.0f;
	static float SkillSwitchDrawH = 38.0f;
	static float SkillSwitchDrawMW = 385.0f;
	static DWORD SkillSwitchClick_buff = 0x00812D69;
	_asm
	{
		FLD DWORD PTR DS : [SkillSwitchDrawX]
		FSTP DWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR DS : [SkillSwitchDrawY]
		FSTP DWORD PTR SS : [EBP - 0x4]
		FLD DWORD PTR DS : [SkillSwitchDrawW]
		FSTP DWORD PTR SS : [EBP - 0x20]
		FLD DWORD PTR DS : [SkillSwitchDrawH]
		FSTP DWORD PTR SS : [EBP - 0x1C]
		FLD DWORD PTR DS : [SkillSwitchDrawMW]
		FSTP DWORD PTR SS : [EBP - 0x14]
		jmp[SkillSwitchClick_buff]
	}
}
//--------------------------------------------
__declspec(naked) void DrawQPosition1()
{
	static float BarNumberY = 445.0f;
	static DWORD QPosition1_buff = 0x00895A4F;
	_asm
	{
		FLD DWORD PTR DS : [BarNumberY]
		FSTP DWORD PTR SS : [ESP]
		jmp[QPosition1_buff]
	}
}
__declspec(naked) void DrawQPosition2()
{
	static float QPosition2X = 227.0f;
	static DWORD QPosition2_buff = 0x00895A59;
	_asm
	{
		FLD DWORD PTR DS : [QPosition2X]
		FSTP DWORD PTR SS : [ESP]
		jmp[QPosition2_buff]
	}
}
__declspec(naked) void DrawQPosition3()
{
	static float BarPotionY = 453.0f;
	static DWORD QPosition3_buff = 0x00895A63;
	_asm
	{
		FLD DWORD PTR DS : [BarPotionY]
		FSTP DWORD PTR SS : [ESP]
		jmp[QPosition3_buff]
	}
}
__declspec(naked) void DrawQPosition4()
{
	static float QPosition4X = 210.0f;
	static DWORD QPosition4_buff = 0x00895A6D;
	_asm
	{
		FLD DWORD PTR DS : [QPosition4X]
		FSTP DWORD PTR SS : [ESP]
		jmp[QPosition4_buff]
	}
}
__declspec(naked) void DrawWPosition1()
{
	static float BarNumberY = 445.0f;
	static DWORD WPosition1_buff = 0x00895AC4;
	_asm
	{
		FLD DWORD PTR DS : [BarNumberY]
		FSTP DWORD PTR SS : [ESP]
		jmp[WPosition1_buff]
	}
}
__declspec(naked) void DrawWPosition2()
{
	static float WPosition2X = 257.0f;
	static DWORD WPosition2_buff = 0x00895ACE;
	_asm
	{
		FLD DWORD PTR DS : [WPosition2X]
		FSTP DWORD PTR SS : [ESP]
		jmp[WPosition2_buff]
	}
}
__declspec(naked) void DrawWPosition3()
{
	static float BarPotionY = 453.0f;
	static DWORD WPosition3_buff = 0x00895AD8;
	_asm
	{
		FLD DWORD PTR DS : [BarPotionY]
		FSTP DWORD PTR SS : [ESP]
		jmp[WPosition3_buff]
	}
}
__declspec(naked) void DrawWPosition4()
{
	static float WPosition4X = 240.0f;
	static DWORD WPosition4_buff = 0x00895AE2;
	_asm
	{
		FLD DWORD PTR DS : [WPosition4X]
		FSTP DWORD PTR SS : [ESP]
		jmp[WPosition4_buff]
	}
}
__declspec(naked) void DrawEPosition1()
{
	static float BarNumberY = 445.0f;
	static DWORD EPosition1_buff = 0x00895B39;
	_asm
	{
		FLD DWORD PTR DS : [BarNumberY]
		FSTP DWORD PTR SS : [ESP]
		jmp[EPosition1_buff]
	}
}
__declspec(naked) void DrawEPosition2()
{
	static float EPosition2X = 287.0f;
	static DWORD EPosition2_buff = 0x00895B43;
	_asm
	{
		FLD DWORD PTR DS : [EPosition2X]
		FSTP DWORD PTR SS : [ESP]
		jmp[EPosition2_buff]
	}
}
__declspec(naked) void DrawEPosition3()
{
	static float BarPotionY = 453.0f;
	static DWORD EPosition3_buff = 0x00895B4D;
	_asm
	{
		FLD DWORD PTR DS : [BarPotionY]
		FSTP DWORD PTR SS : [ESP]
		jmp[EPosition3_buff]
	}
}
__declspec(naked) void DrawEPosition4()
{
	static float EPosition4X = 270.0f;
	static DWORD EPosition4_buff = 0x00895B57;
	_asm
	{
		FLD DWORD PTR DS : [EPosition4X]
		FSTP DWORD PTR SS : [ESP]
		jmp[EPosition4_buff]
	}
}
__declspec(naked) void DrawNopRShortKey()
{
	static DWORD RButtonAddress = 0x00895C0C;
	_asm {jmp RButtonAddress}
}
__declspec(naked) void DrawHPNumberPosition()
{
	static float HPNumberPositionX = 45.0f;
	static DWORD HPNumberPosition_buff = 0x0080FF1E;
	_asm
	{
		FADD DWORD PTR DS : [HPNumberPositionX]
		FSTP DWORD PTR SS : [EBP - 0x19C]
		FLD DWORD PTR SS : [EBP - 0x19C]
		jmp[HPNumberPosition_buff]
	}
}
__declspec(naked) void DrawMasterButton()
{
	static DWORD MasterButtonAddress1 = 0x0077ED20;
	_asm
	{
		jmp[MasterButtonAddress1]
	}
}
__declspec(naked) void DrawHelperAll()
{
	static DWORD HelperStopAddress1 = 0x007D28B4;
	_asm
	{
		jmp[HelperStopAddress1]
	}
}

//---------------------------------------------
//EXP
__declspec(naked) void DrawEXP1()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXP1_buff = 0x00811408;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR SS : [EBP - 0x1B0]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXP1_buff]
	}
}

__declspec(naked) void DrawEXP2()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXP2_buff = 0x00811552;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR SS : [EBP - 0x1C4]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXP2_buff]
	}
}

__declspec(naked) void DrawEXP3()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXP3_buff = 0x00811719;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD DWORD PTR SS : [EBP - 0x1B0]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXP3_buff]
	}
}

__declspec(naked) void DrawEXP4()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXP4_buff = 0x0081181F;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		FLD QWORD PTR SS : [EBP - 0x20]
		jmp[EXP4_buff]
	}
}

//EXP MASTER
__declspec(naked) void DrawEXPMASTER1()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AltoTex = 5.8f;
	static double AnchoTex = 198.0f;
	static DWORD EXPMASTER1_buff = 0x00810B6E;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD QWORD PTR SS : [EBP - 0x58]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXPMASTER1_buff]
	}
}

__declspec(naked) void DrawEXPMASTER2()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXPMASTER2_buff = 0x00810CB5;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD QWORD PTR SS : [EBP - 0x88]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXPMASTER2_buff]
	}
}

__declspec(naked) void DrawEXPMASTER3()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXPMASTER3_buff = 0x00810E79;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD QWORD PTR SS : [EBP - 0x58]
		FMUL QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXPMASTER3_buff]
	}
}

__declspec(naked) void DrawEXPMASTER4()
{
	static double Ancho = 221.0f;
	static double Alto = 435.0f;
	static double AnchoTex = 198.0f;
	static double AltoTex = 5.8f;
	static DWORD EXPMASTER4_buff = 0x00810F73;
	_asm
	{
		FLD QWORD PTR DS : [Ancho]
		FSTP QWORD PTR SS : [EBP - 0x10]
		FLD QWORD PTR DS : [Alto]
		FSTP QWORD PTR SS : [EBP - 0x8]
		FLD QWORD PTR DS : [AnchoTex]
		FSTP QWORD PTR SS : [EBP - 0x28]
		FLD QWORD PTR DS : [AltoTex]
		FSTP QWORD PTR SS : [EBP - 0x20]
		jmp[EXPMASTER4_buff]
	}
}
//---------------------------------------------
//Character
int CClassicUICharacterInfoWindow(int a1)
{
	int v42; // ST24_4@1
	float green; // ST08_4@1
	float red; // ST04_4@1

	v42 = a1;
	green = (double)*(signed int*)(a1 + 20);
	red = (double)*(signed int*)(a1 + 16);
	pDrawGUI(31352, red, green, 190.0, 433.0);
	//
	int DL = pGetCharClass(*(BYTE*)(oUserPreviewStruct + 19));
	if (DL == 4)
	{
		green = (double)*(signed int*)(a1 + 20);
		red = (double)*(signed int*)(a1 + 16);
		pDrawGUI(51291, red, green, 190.0, 433.0);
	}

	int Class = pGetCharClass(*(BYTE*)(oUserPreviewStruct + 19));
	if (Class == 3 || Class == 5 || Class == 6)
	{
		green = (double)*(signed int*)(a1 + 20);
		red = (double)*(signed int*)(a1 + 16);
		pDrawGUI(51292, red, green, 190.0, 433.0);
	}
	//
	return a1;
}

__declspec(naked) void DrawInterfaceS2DisableR()
{
	static DWORD RButtonAddress = 0x00895C0C;
	_asm {jmp RButtonAddress}
}

void InitInter3()
{
	MemorySet(0x00895B8D, 0x90, 0x7E); //Disable R option
	SetCompleteHook(0xE9, 0x00895B8D, &DrawInterfaceS2DisableR);

	SetRange((LPVOID)0x0080F270, 0x4D1, ASM::NOP);//-> Interface -> Draw Button
	//-
	SetByte((PVOID)(0x008137AF + 3), 0);
	SetByte((PVOID)(0x008119A7), 0xEB);
	SetRange((LPVOID)0x00811AC0, 0xAC, ASM::NOP);
	//-
	SetRange((LPVOID)0x0081028C, 0x24, ASM::NOP);
	SetOp((LPVOID)0x0081028C, (LPVOID)DrawAGPosition, ASM::JMP);
	//-
	if (gProtect.m_MainInfo.CustomInterfaceType == 2) {
		SetRange((LPVOID)0x0081055C, 0x24, ASM::NOP);
		SetOp((LPVOID)0x0081055C, (LPVOID)DrawSDPosition, ASM::JMP);
	}

	//-
	SetRange((LPVOID)0x0080FFAF, 0x24, ASM::NOP);
	SetOp((LPVOID)0x0080FFAF, (LPVOID)DrawMANAPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x0080FD5B, 0x24, ASM::NOP);
	SetOp((LPVOID)0x0080FD5B, (LPVOID)DrawHPPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x008138DF, 0x24, ASM::NOP);
	SetOp((LPVOID)0x008138DF, (LPVOID)DrawUsingSkillPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x00812713, 0x24, ASM::NOP);
	SetOp((LPVOID)0x00812713, (LPVOID)DrawSkillClickPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x00812947, 0x24, ASM::NOP);
	SetOp((LPVOID)0x00812947, (LPVOID)DrawSkillBarDrawPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x008139A0, 0x2D, ASM::NOP);
	SetOp((LPVOID)0x008139A0, (LPVOID)DrawSkillSwitchDraw, ASM::JMP);
	//-
	SetRange((LPVOID)0x00812D3F, 0x2D, ASM::NOP);
	SetOp((LPVOID)0x00812D3F, (LPVOID)DrawSkillSwitchClick, ASM::JMP);
	//-
	SetRange((LPVOID)0x0080FF12, 0x12, ASM::NOP);
	SetOp((LPVOID)0x0080FF12, (LPVOID)DrawHPNumberPosition, ASM::JMP);
	//-
	SetRange((LPVOID)0x0077EC97, 0x88, ASM::NOP);
	SetOp((LPVOID)0x0077EC97, (LPVOID)DrawMasterButton, ASM::JMP);
	//-
	//->Q
	SetRange((LPVOID)0x00895A49, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895A49, (LPVOID)DrawQPosition1, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895A53, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895A53, (LPVOID)DrawQPosition2, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895A5D, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895A5D, (LPVOID)DrawQPosition3, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895A67, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895A67, (LPVOID)DrawQPosition4, ASM::JMP);
	//->W
	SetRange((LPVOID)0x00895ABE, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895ABE, (LPVOID)DrawWPosition1, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895AC8, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895AC8, (LPVOID)DrawWPosition2, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895AD2, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895AD2, (LPVOID)DrawWPosition3, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895ADC, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895ADC, (LPVOID)DrawWPosition4, ASM::JMP);
	//->E
	SetRange((LPVOID)0x00895B33, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895B33, (LPVOID)DrawEPosition1, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895B3D, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895B3D, (LPVOID)DrawEPosition2, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895B47, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895B47, (LPVOID)DrawEPosition3, ASM::JMP);
	//-
	SetRange((LPVOID)0x00895B51, 0x9, ASM::NOP);
	SetOp((LPVOID)0x00895B51, (LPVOID)DrawEPosition4, ASM::JMP);
	//----------------------------------
	//EXP
	SetRange((LPVOID)0x008113DE, 5, ASM::NOP);
	SetOp((LPVOID)0x008113DE, (LPVOID)DrawEXP1, ASM::JMP);
	SetRange((LPVOID)0x00811528, 5, ASM::NOP);
	SetOp((LPVOID)0x00811528, (LPVOID)DrawEXP2, ASM::JMP);
	SetRange((LPVOID)0x008116EF, 5, ASM::NOP);
	SetOp((LPVOID)0x008116EF, (LPVOID)DrawEXP3, ASM::JMP);
	SetRange((LPVOID)0x008117F8, 5, ASM::NOP);
	SetOp((LPVOID)0x008117F8, (LPVOID)DrawEXP4, ASM::JMP);
	//------------------------------------------------------------------------------
	//EXPMASTER
	SetRange((LPVOID)0x00810B47, 5, ASM::NOP);
	SetOp((LPVOID)0x00810B47, (LPVOID)DrawEXPMASTER1, ASM::JMP);
	SetRange((LPVOID)0x00810C8B, 5, ASM::NOP);
	SetOp((LPVOID)0x00810C8B, (LPVOID)DrawEXPMASTER2, ASM::JMP);
	SetRange((LPVOID)0x00810E52, 5, ASM::NOP);
	SetOp((LPVOID)0x00810E52, (LPVOID)DrawEXPMASTER3, ASM::JMP);
	SetRange((LPVOID)0x00810F4F, 5, ASM::NOP);
	SetOp((LPVOID)0x00810F4F, (LPVOID)DrawEXPMASTER4, ASM::JMP);
	SetRange((LPVOID)0x00810B7F, 5, ASM::NOP);
	//------------------------------------------------------------------------------
	SetDouble(0x00D461C8, 198);				//-> Experience Bar Max Size
	SetDouble(0x00D461C0, 425);				//-> Exp Number Position X
	SetDouble(0x00D461B8, 431.5);			//-> Exp Number Position Y
	if (gProtect.m_MainInfo.CustomInterfaceType == 1) {
		SetRange((LPVOID)0x0081057D, 0x24, ASM::NOP);//-------------- eliminar sd
	}

	SetFloat(0x00D43220, 0x00);					//-> Top buff icons Size X
	SetFloat(0x00D43224, 0x00);					//-> Top buff icons Size Y
	SetDword(0x004D9746 + 3, 480);		//deshabilita el background
	//---------------
	//=====================================================================
	//Stats
	SetCompleteHook(0xE8, 0x0077F7EE, &CClassicUICharacterInfoWindow);
	SetDword((PVOID)(0x0077E935 + 1), 51290);
	SetByte((PVOID)(0x0077E94A + 1), 24);
	SetByte((PVOID)(0x0077E94C + 1), 24);
	SetByte((PVOID)(0x0077E957 + 2), 117);
	SetByte((PVOID)(0x0077E964 + 1), 130);
	SetDword((PVOID)(0x0077E97E + 1), 51290);
	SetByte((PVOID)(0x0077E996 + 1), 24);
	SetByte((PVOID)(0x0077E998 + 1), 24);
	SetByte((PVOID)(0x0077E9A3 + 2), 172);
	SetByte((PVOID)(0x0077E9B3 + 2), 130);
	SetDword((PVOID)(0x0077E9D1 + 1), 51290);
	SetByte((PVOID)(0x0077E9E9 + 1), 24);
	SetByte((PVOID)(0x0077E9EB + 1), 24);
	SetByte((PVOID)(0x0077E9F6 + 1), 237);
	SetByte((PVOID)(0x0077EA05 + 2), 130);
	SetDword((PVOID)(0x0077EA23 + 1), 51290);
	SetByte((PVOID)(0x0077EA3B + 1), 24);
	SetByte((PVOID)(0x0077EA3D + 1), 24);
	SetByte((PVOID)(0x0077EA48 + 2), 292);
	SetByte((PVOID)(0x0077EA58 + 1), 130);
	SetDword((PVOID)(0x0077EA75 + 1), 51290);
	SetByte((PVOID)(0x0077EA8D + 1), 24);
	SetByte((PVOID)(0x0077EA8F + 1), 24);
	SetByte((PVOID)(0x0077EA9A + 2), 347);
	SetByte((PVOID)(0x0077EAAA + 2), 130);
	SetByte((PVOID)(0x007801D9 + 1), 4);
	SetByte((PVOID)(0x007801DD + 1), 42);
	SetByte((PVOID)(0x00780217 + 1), 2);
	SetByte((PVOID)(0x0078023A + 2), 56);
	SetByte((PVOID)(0x0078190D + 1), 4);
	SetByte((PVOID)(0x00781911 + 1), 42);
	SetByte((PVOID)(0x0078194E + 1), 2);
	SetByte((PVOID)(0x00781973 + 2), 56);
	SetByte((PVOID)(0x007830EF + 1), 4);
	SetByte((PVOID)(0x007830F3 + 1), 42);
	SetByte((PVOID)(0x00783130 + 1), 2);
	SetByte((PVOID)(0x00783155 + 2), 56);
	SetByte((PVOID)(0x00782D15 + 1), 4);
	SetByte((PVOID)(0x00782D19 + 1), 42);
	SetByte((PVOID)(0x00782D56 + 1), 2);
	SetByte((PVOID)(0x00782D7C + 2), 56);
	SetByte((PVOID)(0x00782D15 + 1), 4);
	SetByte((PVOID)(0x00782D19 + 1), 42);
	SetByte((PVOID)(0x00782D56 + 1), 2);
	SetByte((PVOID)(0x00782D7C + 2), 56);
	SetByte((PVOID)(0x00784B6D + 1), 4);
	SetByte((PVOID)(0x00784B71 + 1), 42);
	SetByte((PVOID)(0x00784BAE + 1), 2);
	SetByte((PVOID)(0x00784BD4 + 2), 56);
}