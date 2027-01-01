// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202A90
// address: 0x10202a90
// end: 0x10202b03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10202A90@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x10202a93*/
return -1; /*0x10202a98*/
v5 = dword_1078DA50 + a3; /*0x10202aa0*/
if ( v5 >= -8192 ) /*0x10202aa8*/
{
if ( v5 <= 0x1FFF ) /*0x10202ab0*/
goto LABEL_8; /*0x10202ab0*/
goto LABEL_7; /*0x10202ab0*/
}
v6 = v5 <= 0x1FFF; /*0x10202ab4*/
LOWORD(v5) = -8192; /*0x10202aba*/
if ( !v6 ) /*0x10202abf*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x10202ac1*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x10202ad1*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x10202ad8*/
return -1; /*0x10202ae7*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x10202af4*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x10202ade*/
return -1; /*0x10202ade*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x10202af6*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x10202afa*/
return 0; /*0x10202a98*/
}
