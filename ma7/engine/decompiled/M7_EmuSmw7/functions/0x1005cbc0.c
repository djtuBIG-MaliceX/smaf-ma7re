// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005CBC0
// address: 0x1005cbc0
// end: 0x1005cc33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005CBC0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
bool v6; // cc

if ( a1 > 0x7F ) /*0x1005cbc3*/
return -1; /*0x1005cbc8*/
v5 = dword_1076CEF0 + a3; /*0x1005cbd0*/
if ( v5 >= -8192 ) /*0x1005cbd8*/
{
if ( v5 <= 0x1FFF ) /*0x1005cbe0*/
goto LABEL_8; /*0x1005cbe0*/
goto LABEL_7; /*0x1005cbe0*/
}
v6 = v5 <= 0x1FFF; /*0x1005cbe4*/
LOWORD(v5) = -8192; /*0x1005cbea*/
if ( !v6 ) /*0x1005cbef*/
LABEL_7:
LOWORD(v5) = 0x1FFF; /*0x1005cbf1*/
LABEL_8:
if ( a1 != 0 && *(unsigned __int8 *)(a4 + 4 * a1 + 12) == a2 ) /*0x1005cc01*/
{
if ( *(_WORD *)(a4 + 4 * a1 + 14) == (_WORD)v5 ) /*0x1005cc08*/
return -1; /*0x1005cc17*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a4 + 4 * a1 + 8) == a2 ) /*0x1005cc24*/
{
*(_WORD *)(a4 + 4 * a1 + 14) = v5; /*0x1005cc0e*/
return -1; /*0x1005cc0e*/
}
}
*(_BYTE *)(a4 + 4 * a1 + 16) = a2; /*0x1005cc26*/
*(_WORD *)(a4 + 4 * a1 + 18) = v5; /*0x1005cc2a*/
return 0; /*0x1005cbc8*/
}
