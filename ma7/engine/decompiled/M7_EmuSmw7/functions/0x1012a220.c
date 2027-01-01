// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A220
// address: 0x1012a220
// end: 0x1012a260
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1012A220@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1012a220*/
result = 0; /*0x1012a222*/
while ( dword_104D3440[result] <= a1 ) /*0x1012a23a*/
{
if ( ++result >= 0xFu ) /*0x1012a240*/
goto LABEL_6; /*0x1012a240*/
}
v2 = byte_104D347C[result]; /*0x1012a247*/
LABEL_6:
if ( result == 15 ) /*0x1012a250*/
v2 = 0; /*0x1012a252*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x1012a25c*/
return result; /*0x1012a24f*/
}
