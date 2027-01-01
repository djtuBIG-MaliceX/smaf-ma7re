// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B300
// address: 0x1005b300
// end: 0x1005b371
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B300@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_1005AE10(a1); /*0x1005b300*/
if ( v2 > 0x3D0900 ) /*0x1005b30a*/
v2 = 4000000; /*0x1005b30c*/
v3 = 0; /*0x1005b312*/
while ( dword_10339F98[v3] >= v2 ) /*0x1005b32a*/
{
if ( ++v3 >= 0x20u ) /*0x1005b331*/
{
v3 = 31; /*0x1005b333*/
goto LABEL_9; /*0x1005b335*/
}
}
if ( v2 - dword_10339F98[v3] > dword_10339F94[v3] - v2 ) /*0x1005b357*/
--v3; /*0x1005b359*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 38) & 0xE0; /*0x1005b35b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x1005b369*/
*(_BYTE *)(a2 + 38) = result; /*0x1005b36c*/
return result; /*0x1005b370*/
}
