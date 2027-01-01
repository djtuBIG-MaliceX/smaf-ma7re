// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A500
// address: 0x1012a500
// end: 0x1012a571
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A500@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_10129F90(a1); /*0x1012a500*/
if ( v2 > 0x3D0900 ) /*0x1012a50a*/
v2 = 4000000; /*0x1012a50c*/
v3 = 0; /*0x1012a512*/
while ( dword_104D3730[v3] >= v2 ) /*0x1012a52a*/
{
if ( ++v3 >= 0x20u ) /*0x1012a531*/
{
v3 = 31; /*0x1012a533*/
goto LABEL_9; /*0x1012a535*/
}
}
if ( v2 - dword_104D3730[v3] > dword_104D372C[v3] - v2 ) /*0x1012a557*/
--v3; /*0x1012a559*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x1012a55b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x1012a569*/
*(_BYTE *)(a2 + 39) = result; /*0x1012a56c*/
return result; /*0x1012a570*/
}
