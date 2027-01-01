// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A580
// address: 0x1012a580
// end: 0x1012a5f1
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A580@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_10129F90(a1); /*0x1012a580*/
if ( v2 > 0x3D0900 ) /*0x1012a58a*/
v2 = 4000000; /*0x1012a58c*/
v3 = 0; /*0x1012a592*/
while ( dword_104D3730[v3] >= v2 ) /*0x1012a5aa*/
{
if ( ++v3 >= 0x20u ) /*0x1012a5b1*/
{
v3 = 31; /*0x1012a5b3*/
goto LABEL_9; /*0x1012a5b5*/
}
}
if ( v2 - dword_104D3730[v3] > dword_104D372C[v3] - v2 ) /*0x1012a5d7*/
--v3; /*0x1012a5d9*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x1012a5db*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x1012a5e9*/
*(_BYTE *)(a2 + 41) = result; /*0x1012a5ec*/
return result; /*0x1012a5f0*/
}
