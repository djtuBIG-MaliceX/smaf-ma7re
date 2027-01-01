// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxRegisterClass@@YGHPAUtagWNDCLASSA@@@Z
// address: 0x1028d617
// end: 0x1028d718
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxRegisterClass(tagWNDCLASSA *lpWndClass)
{
tagWNDCLASSA *v1; // edi
int v3; // ebx
tagWNDCLASSA *v4; // eax
int v5; // eax
const CHAR *lpszClassName; // [esp-4h] [ebp-54h]
HINSTANCE hInstance; // [esp-4h] [ebp-54h]
int v8; // [esp+0h] [ebp-50h] BYREF
struct tagWNDCLASSA WndClass; // [esp+10h] [ebp-40h] BYREF
int v10; // [esp+38h] [ebp-18h]
LPCSTR lpString; // [esp+3Ch] [ebp-14h]
int *v12; // [esp+40h] [ebp-10h]
int v13; // [esp+4Ch] [ebp-4h]

v1 = lpWndClass; /*0x1028d627*/
v12 = &v8; /*0x1028d62a*/
if ( GetClassInfoA(hInstance: lpWndClass->hInstance, lpClassName: lpWndClass->lpszClassName, lpWndClass: &WndClass) ) /*0x1028d637*/
return 1; /*0x1028d644*/
if ( RegisterClassA(lpWndClass: v1) == 0 ) /*0x1028d653*/
return 0; /*0x1028d653*/
v10 = 1; /*0x1028d658*/
if ( *((_BYTE *)AfxGetModuleState() + 20) != 0 ) /*0x1028d664*/
{
AfxLockGlobals(a1: 1); /*0x1028d66b*/
v13 = 0; /*0x1028d670*/
lpString = (char *)AfxGetModuleState() + 52; /*0x1028d683*/
v3 = lstrlenA(lpString); /*0x1028d68b*/
if ( (unsigned int)(v3 + lstrlenA(lpString: v1->lpszClassName) + 2) >= 0x1000 ) /*0x1028d69a*/
return 0; /*0x1028d69e*/
v4 = (tagWNDCLASSA *)lstrlenA(lpString); /*0x1028d6a3*/
lpszClassName = v1->lpszClassName; /*0x1028d6a5*/
lpWndClass = v4; /*0x1028d6a8*/
v5 = lstrlenA(lpString: lpszClassName); /*0x1028d6ab*/
if ( (unsigned int)&lpWndClass->style + v5 + 2 >= 0x1000 ) /*0x1028d6b6*/
{
hInstance = v1->hInstance; /*0x1028d6d9*/
v10 = 0; /*0x1028d6dc*/
UnregisterClassA(lpClassName: v1->lpszClassName, hInstance); /*0x1028d6e3*/
}
else
{
lstrcatA(lpString1: (LPSTR)lpString, lpString2: v1->lpszClassName); /*0x1028d6c4*/
HIWORD(lpWndClass) = 10; /*0x1028d6cd*/
lstrcatA(lpString1: (LPSTR)lpString, lpString2: (LPCSTR)&lpWndClass + 2); /*0x1028d6d5*/
}
v13 = -1; /*0x1028d6e9*/
AfxUnlockGlobals(a1: 1); /*0x1028d6ef*/
}
return v10; /*0x1028d6f7*/
}
