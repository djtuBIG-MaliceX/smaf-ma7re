// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxSetWindowText@@YGXPAUHWND__@@PBD@Z
// address: 0x1029054b
// end: 0x102905b3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxSetWindowText(HWND hWnd, LPCSTR lpString)
{
unsigned int v2; // esi
CHAR String[256]; // [esp+4h] [ebp-104h] BYREF

v2 = lstrlenA(lpString); /*0x10290566*/
if ( v2 > 0x100 /*0x10290598*/
|| GetWindowTextA(hWnd, lpString: String, nMaxCount: 256) != v2
|| lstrcmpA(lpString1: String, lpString2: lpString) != 0 )
{
SetWindowTextA(hWnd, lpString); /*0x102905a0*/
}
}
