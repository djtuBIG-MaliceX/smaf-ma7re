// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139D20
// address: 0x10139d20
// end: 0x10139d74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10139D20(int *a1)
{
int v1; // edi
int v2; // esi
int v3; // ecx
int v4; // esi
int v6; // eax

v1 = *(_DWORD *)(dword_109DA810 + 4); /*0x10139d2c*/
v2 = 0; /*0x10139d2f*/
v3 = 1; /*0x10139d31*/
while ( 1 ) /*0x10139d40*/
{
v4 = (*(_BYTE *)(v1 + v3) & 0x7F) + v2; /*0x10139d40*/
if ( *(char *)(v1 + v3) >= 0 ) /*0x10139d44*/
break; /*0x10139d44*/
v2 = v4 << 7; /*0x10139d46*/
if ( ++v3 > 4 ) /*0x10139d4d*/
return -3; /*0x10139d57*/
}
v6 = v3 + *a1; /*0x10139d69*/
*a1 = v6; /*0x10139d6b*/
return v4 + v6; /*0x10139d4f*/
}
