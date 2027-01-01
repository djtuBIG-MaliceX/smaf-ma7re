// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101922A0
// address: 0x101922a0
// end: 0x10192313
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101922A0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x101922a3*/
return -1; /*0x101922a8*/
v5 = dword_10785778 + a3; /*0x101922b0*/
if ( v5 >= -8192 ) /*0x101922b8*/
{
if ( v5 <= 0x1FFF ) /*0x101922c0*/
goto LABEL_8; /*0x101922c0*/
goto LABEL_7; /*0x101922c0*/
}
v6 = v5 <= 0x1FFF; /*0x101922c4*/
LOWORD(v5) = -8192; /*0x101922ca*/
if ( !v6 ) /*0x101922cf*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x101922d1*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x101922e1*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x101922e8*/
return -1; /*0x101922f7*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x10192304*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x101922ee*/
return -1; /*0x101922ee*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x10192306*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x1019230a*/
return 0; /*0x101922a8*/
}
