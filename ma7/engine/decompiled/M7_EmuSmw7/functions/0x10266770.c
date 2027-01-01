// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266770
// address: 0x10266770
// end: 0x102667ef
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266770@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_102665E0(a1); /*0x10266770*/
if ( v2 > 0x3D0900 ) /*0x1026677a*/
v2 = 4000000; /*0x1026677c*/
v3 = 4; /*0x10266781*/
while ( dword_10736DF8[v3] >= v2 ) /*0x1026678e*/
{
if ( ++v3 >= 0x40u ) /*0x10266795*/
{
v3 = 63; /*0x10266797*/
goto LABEL_10; /*0x10266799*/
}
}
if ( v3 > 4u && v2 - dword_10736DF8[v3] > dword_10736DF4[v3] - v2 ) /*0x102667c2*/
--v3; /*0x102667c4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x102667c6*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x102667cf*/
v6 = v3 >> 1; /*0x102667d1*/
*(_BYTE *)(a2 + 11) = v4; /*0x102667d6*/
*(_BYTE *)(a2 + 15) = result; /*0x102667d9*/
if ( (v6 & 1) != 0 ) /*0x102667dd*/
{
result |= 4u; /*0x102667df*/
*(_BYTE *)(a2 + 15) = result; /*0x102667e1*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x102667eb*/
return result; /*0x102667ee*/
}
