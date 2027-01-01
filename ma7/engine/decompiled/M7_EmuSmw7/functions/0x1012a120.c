// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A120
// address: 0x1012a120
// end: 0x1012a19f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A120@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_10129F90(a1); /*0x1012a120*/
if ( v2 > 0x3D0900 ) /*0x1012a12a*/
v2 = 4000000; /*0x1012a12c*/
v3 = 4; /*0x1012a131*/
while ( dword_104D3630[v3] >= v2 ) /*0x1012a13e*/
{
if ( ++v3 >= 0x40u ) /*0x1012a145*/
{
v3 = 63; /*0x1012a147*/
goto LABEL_10; /*0x1012a149*/
}
}
if ( v3 > 4u && v2 - dword_104D3630[v3] > dword_104D362C[v3] - v2 ) /*0x1012a172*/
--v3; /*0x1012a174*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x1012a176*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x1012a17f*/
v6 = v3 >> 1; /*0x1012a181*/
*(_BYTE *)(a2 + 11) = v4; /*0x1012a186*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a189*/
if ( (v6 & 1) != 0 ) /*0x1012a18d*/
{
result |= 4u; /*0x1012a18f*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a191*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x1012a19b*/
return result; /*0x1012a19e*/
}
