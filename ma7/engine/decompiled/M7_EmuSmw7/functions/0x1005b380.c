// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B380
// address: 0x1005b380
// end: 0x1005b3f1
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B380@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_1005AE10(a1); /*0x1005b380*/
if ( v2 > 0x3D0900 ) /*0x1005b38a*/
v2 = 4000000; /*0x1005b38c*/
v3 = 0; /*0x1005b392*/
while ( dword_10339F98[v3] >= v2 ) /*0x1005b3aa*/
{
if ( ++v3 >= 0x20u ) /*0x1005b3b1*/
{
v3 = 31; /*0x1005b3b3*/
goto LABEL_9; /*0x1005b3b5*/
}
}
if ( v2 - dword_10339F98[v3] > dword_10339F94[v3] - v2 ) /*0x1005b3d7*/
--v3; /*0x1005b3d9*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x1005b3db*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x1005b3e9*/
*(_BYTE *)(a2 + 39) = result; /*0x1005b3ec*/
return result; /*0x1005b3f0*/
}
