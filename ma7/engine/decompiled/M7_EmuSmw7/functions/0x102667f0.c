// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102667F0
// address: 0x102667f0
// end: 0x10266870
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_102667F0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_102665E0(a1); /*0x102667f0*/
if ( v2 > 0x3D0900 ) /*0x102667fa*/
v2 = 4000000; /*0x102667fc*/
v3 = 4; /*0x10266801*/
while ( dword_10736DF8[v3] >= v2 ) /*0x1026680e*/
{
if ( ++v3 >= 0x40u ) /*0x10266815*/
{
v3 = 63; /*0x10266817*/
goto LABEL_10; /*0x10266819*/
}
}
if ( v3 > 4u && v2 - dword_10736DF8[v3] > dword_10736DF4[v3] - v2 ) /*0x10266842*/
--v3; /*0x10266844*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x10266846*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x1026684f*/
v6 = v3 >> 1; /*0x10266851*/
*(_BYTE *)(a2 + 11) = v4; /*0x10266856*/
*(_BYTE *)(a2 + 15) = result; /*0x10266859*/
if ( (v6 & 1) != 0 ) /*0x1026685d*/
{
result |= 1u; /*0x1026685f*/
*(_BYTE *)(a2 + 15) = result; /*0x10266861*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x1026686c*/
return result; /*0x1026686f*/
}
