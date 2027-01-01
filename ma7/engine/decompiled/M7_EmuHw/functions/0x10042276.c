// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ansicp
// address: 0x10042276
// end: 0x100422b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ansicp(LCID Locale)
{
CHAR LCData[8]; // [esp+0h] [ebp-Ch] BYREF
int v3; // [esp+8h] [ebp-4h]

v3 = dword_1021F118; /*0x10042283*/
LCData[6] = 0; /*0x10042292*/
if ( GetLocaleInfoA(Locale, LCType: 0x1004u, lpLCData: LCData, cchData: 6) != 0 ) /*0x1004229e*/
return atol(String: LCData); /*0x100422a9*/
else
return -1; /*0x100422a0*/
}
