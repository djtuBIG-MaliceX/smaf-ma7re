// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3C60
// address: 0x100c3c60
// end: 0x100c3cd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C3C60@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x100c3c63*/
return -1; /*0x100c3c68*/
v5 = dword_107751C8 + a3; /*0x100c3c70*/
if ( v5 >= -8192 ) /*0x100c3c78*/
{
if ( v5 <= 0x1FFF ) /*0x100c3c80*/
goto LABEL_8; /*0x100c3c80*/
goto LABEL_7; /*0x100c3c80*/
}
v6 = v5 <= 0x1FFF; /*0x100c3c84*/
LOWORD(v5) = -8192; /*0x100c3c8a*/
if ( !v6 ) /*0x100c3c8f*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x100c3c91*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x100c3ca1*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x100c3ca8*/
return -1; /*0x100c3cb7*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x100c3cc4*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x100c3cae*/
return -1; /*0x100c3cae*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x100c3cc6*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x100c3cca*/
return 0; /*0x100c3c68*/
}
