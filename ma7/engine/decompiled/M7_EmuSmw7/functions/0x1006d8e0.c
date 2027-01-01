// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D8E0
// address: 0x1006d8e0
// end: 0x1006d9a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006D8E0@<eax>(_BYTE *a1@<eax>, int a2@<ecx>)
{
__int16 v3; // ax
unsigned __int8 v5; // bl
unsigned __int8 v6; // al
int v7; // esi
char v8; // dl
unsigned int v9; // eax

HIBYTE(v3) = *a1; /*0x1006d8e5*/
LOBYTE(v3) = a1[1]; /*0x1006d8e7*/
if ( (v3 & 0xFFE0) != 0xFFE0 ) /*0x1006d8f8*/
return 1; /*0x1006d8fa*/
if ( (v3 & 0x18) != *(_BYTE *)a2 || (v3 & 6) != *(_BYTE *)(a2 + 1) ) /*0x1006d91c*/
return 1; /*0x1006d90e*/
v5 = a1[2]; /*0x1006d91e*/
v6 = v5 >> 4; /*0x1006d923*/
if ( v5 >> 4 == 0 || v6 == 15 ) /*0x1006d92c*/
return -4; /*0x1006d99c*/
v7 = dword_1095A3CC; /*0x1006d931*/
if ( v6 != *(_BYTE *)(a2 + 3) ) /*0x1006d937*/
{
*(_DWORD *)(dword_1095A3CC + 12) = dword_103488E4[14 * *(unsigned __int8 *)(a2 + 2) + v6]; /*0x1006d94d*/
*(_BYTE *)(v7 + 24) = 1; /*0x1006d950*/
*(_BYTE *)(a2 + 3) = v6; /*0x1006d954*/
}
if ( ((v5 >> 2) & 3) != *(_BYTE *)(a2 + 4) ) /*0x1006d964*/
return -3; /*0x1006d967*/
v8 = *(_BYTE *)(a2 + 1); /*0x1006d97a*/
v9 = ((v5 & 2) != 0) + (unsigned int)(*(_DWORD *)(a2 + 8) * *(_DWORD *)(v7 + 12)) / *(_DWORD *)(v7 + 8); /*0x1006d982*/
*(_DWORD *)(a2 + 16) = v9; /*0x1006d987*/
if ( v8 == 6 ) /*0x1006d98a*/
*(_DWORD *)(a2 + 16) = 4 * v9; /*0x1006d993*/
return 0; /*0x1006d8ff*/
}
