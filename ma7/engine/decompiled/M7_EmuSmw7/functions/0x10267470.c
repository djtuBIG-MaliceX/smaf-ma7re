// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10267470
// address: 0x10267470
// end: 0x102674e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10267470@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x10267473*/
return -1; /*0x10267478*/
v5 = dword_10795D20 + a3; /*0x10267480*/
if ( v5 >= -8192 ) /*0x10267488*/
{
if ( v5 <= 0x1FFF ) /*0x10267490*/
goto LABEL_8; /*0x10267490*/
goto LABEL_7; /*0x10267490*/
}
v6 = v5 <= 0x1FFF; /*0x10267494*/
LOWORD(v5) = -8192; /*0x1026749a*/
if ( !v6 ) /*0x1026749f*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x102674a1*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x102674b1*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x102674b8*/
return -1; /*0x102674c7*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x102674d4*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x102674be*/
return -1; /*0x102674be*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x102674d6*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x102674da*/
return 0; /*0x10267478*/
}
