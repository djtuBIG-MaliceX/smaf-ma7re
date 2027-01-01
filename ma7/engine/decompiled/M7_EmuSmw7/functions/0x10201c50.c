// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201C50
// address: 0x10201c50
// end: 0x10201c90
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10201C50@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10201c50*/
result = 0; /*0x10201c52*/
while ( dword_1066E040[result] <= a1 ) /*0x10201c6a*/
{
if ( ++result >= 0xFu ) /*0x10201c70*/
goto LABEL_6; /*0x10201c70*/
}
v2 = byte_1066E07C[result]; /*0x10201c77*/
LABEL_6:
if ( result == 15 ) /*0x10201c80*/
v2 = 0; /*0x10201c82*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x10201c8c*/
return result; /*0x10201c7f*/
}
