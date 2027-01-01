// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A370
// address: 0x1012a370
// end: 0x1012a3e8
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A370@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x1012a370*/
v3 = 0; /*0x1012a372*/
if ( a1 >= 0 ) /*0x1012a377*/
{
while ( dword_104D3C8C[v3] < (unsigned int)a1 ) /*0x1012a3ba*/
{
if ( v3 == 14 ) /*0x1012a3be*/
v2 = -8; /*0x1012a3c0*/
if ( ++v3 >= 0xFu ) /*0x1012a3c6*/
goto LABEL_14; /*0x1012a3c6*/
}
v2 = byte_104D3CD8[v3]; /*0x1012a3cd*/
}
else
{
while ( dword_104D3C50[v3] > (unsigned int)a1 ) /*0x1012a38a*/
{
if ( v3 == 14 ) /*0x1012a38e*/
v2 = 0; /*0x1012a390*/
if ( ++v3 >= 0xFu ) /*0x1012a396*/
goto LABEL_14; /*0x1012a396*/
}
v2 = byte_104D3CC8[v3]; /*0x1012a39d*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x1012a3d3*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x1012a3e1*/
*(_BYTE *)(a2 + 9) = result; /*0x1012a3e4*/
return result; /*0x1012a3e0*/
}
