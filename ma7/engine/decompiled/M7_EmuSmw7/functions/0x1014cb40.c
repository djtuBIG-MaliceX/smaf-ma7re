// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CB40
// address: 0x1014cb40
// end: 0x1014cbac
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014CB40()
{
int result; // eax

if ( byte_109DA8E8 == 0 ) /*0x1014cb4a*/
return 0; /*0x1014cb4c*/
if ( dword_109DA8E0 != 11 ) /*0x1014cb57*/
return -1; /*0x1014cba7*/
result = sub_10168AF0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014cb66*/
if ( result >= 0 ) /*0x1014cb70*/
{
--HIBYTE(word_1077F9EC); /*0x1014cb80*/
dword_1077FAA4[dword_109DA8E4] = 0; /*0x1014cb86*/
dword_109DA8DC = 0; /*0x1014cb8d*/
dword_109DA8E0 = 0; /*0x1014cb93*/
dword_109DA8E4 = 0; /*0x1014cb99*/
byte_109DA8E8 = 0; /*0x1014cb9f*/
}
return result; /*0x1014cb4e*/
}
