// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: EnumFunc
// address: 0x1029191f
// end: 0x10291935
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall EnumFunc(HMODULE hModule, LPCSTR lpType, LPCSTR lpName, WORD wLanguage, _WORD *lParam)
{
BOOL result; // eax

result = (BOOL)lParam; /*0x1029191f*/
if ( lParam != nullptr ) /*0x10291925*/
{
*lParam = wLanguage; /*0x1029192c*/
return true; /*0x10291931*/
}
return result; /*0x10291932*/
}
