// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B1F0
// address: 0x1005b1f0
// end: 0x1005b268
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B1F0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x1005b1f0*/
v3 = 0; /*0x1005b1f2*/
if ( a1 >= 0 ) /*0x1005b1f7*/
{
while ( dword_1033A4F4[v3] < (unsigned int)a1 ) /*0x1005b23a*/
{
if ( v3 == 14 ) /*0x1005b23e*/
v2 = -8; /*0x1005b240*/
if ( ++v3 >= 0xFu ) /*0x1005b246*/
goto LABEL_14; /*0x1005b246*/
}
v2 = byte_1033A540[v3]; /*0x1005b24d*/
}
else
{
while ( dword_1033A4B8[v3] > (unsigned int)a1 ) /*0x1005b20a*/
{
if ( v3 == 14 ) /*0x1005b20e*/
v2 = 0; /*0x1005b210*/
if ( ++v3 >= 0xFu ) /*0x1005b216*/
goto LABEL_14; /*0x1005b216*/
}
v2 = byte_1033A530[v3]; /*0x1005b21d*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x1005b253*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x1005b261*/
*(_BYTE *)(a2 + 9) = result; /*0x1005b264*/
return result; /*0x1005b260*/
}
