// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012B0D0
// address: 0x1012b0d0
// end: 0x1012b143
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012B0D0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x1012b0d3*/
return -1; /*0x1012b0d8*/
v5 = dword_1077D4A0 + a3; /*0x1012b0e0*/
if ( v5 >= -8192 ) /*0x1012b0e8*/
{
if ( v5 <= 0x1FFF ) /*0x1012b0f0*/
goto LABEL_8; /*0x1012b0f0*/
goto LABEL_7; /*0x1012b0f0*/
}
v6 = v5 <= 0x1FFF; /*0x1012b0f4*/
LOWORD(v5) = -8192; /*0x1012b0fa*/
if ( !v6 ) /*0x1012b0ff*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x1012b101*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x1012b111*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x1012b118*/
return -1; /*0x1012b127*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x1012b134*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x1012b11e*/
return -1; /*0x1012b11e*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x1012b136*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x1012b13a*/
return 0; /*0x1012b0d8*/
}
