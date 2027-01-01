// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102666F0
// address: 0x102666f0
// end: 0x10266770
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_102666F0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_102665E0(a1); /*0x102666f0*/
if ( v2 > 0x3D0900 ) /*0x102666fa*/
v2 = 4000000; /*0x102666fc*/
v3 = 4; /*0x10266701*/
while ( dword_10736CF8[v3] >= v2 ) /*0x1026670e*/
{
if ( ++v3 >= 0x40u ) /*0x10266715*/
{
v3 = 63; /*0x10266717*/
goto LABEL_10; /*0x10266719*/
}
}
if ( v3 > 4u && v2 - dword_10736CF8[v3] > dword_10736CF4[v3] - v2 ) /*0x10266742*/
--v3; /*0x10266744*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x10266746*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x1026674f*/
v6 = v3 >> 1; /*0x10266751*/
*(_BYTE *)(a2 + 12) = v4; /*0x10266756*/
*(_BYTE *)(a2 + 15) = result; /*0x10266759*/
if ( (v6 & 1) != 0 ) /*0x1026675d*/
{
result |= 8u; /*0x1026675f*/
*(_BYTE *)(a2 + 15) = result; /*0x10266761*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x1026676c*/
return result; /*0x1026676f*/
}
