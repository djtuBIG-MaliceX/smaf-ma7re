// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262C50
// address: 0x10262c50
// end: 0x10262d9c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10262C50(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
char v6; // dl
int v7; // edi
char v8; // dl

v3 = dword_10AAC4A8 + 112 * a1; /*0x10262c64*/
v4 = sub_1023B880(); /*0x10262c66*/
v5 = *(_BYTE *)(v3 + 58); /*0x10262c75*/
if ( a2 == 1 ) /*0x10262c78*/
{
v6 = 1; /*0x10262c7e*/
if ( (v5 & 0x40) != 0 ) /*0x10262c87*/
v6 = 3; /*0x10262c89*/
sub_1023B800(a1: 142, a2: v4 | (v6 << a1)); /*0x10262c95*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x10262ca2*/
{
sub_1023B800(a1: 4 * a1 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 1)); /*0x10262cb9*/
sub_1023B800(a1: 4 * a1 + 144, a2: **(_BYTE **)(v3 + 52)); /*0x10262cce*/
sub_1023B800(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x10262cea*/
sub_1023B800(a1: 4 * a1 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 2)); /*0x10262d00*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x10262d0d*/
{
v7 = a1 + 1; /*0x10262d1b*/
sub_1023B800(a1: 4 * v7 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 5)); /*0x10262d25*/
sub_1023B800(a1: 4 * v7 + 144, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 4)); /*0x10262d3b*/
sub_1023B800(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x10262d57*/
sub_1023B800(a1: 4 * v7 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 6)); /*0x10262d6d*/
}
}
}
else
{
v8 = 1; /*0x10262d78*/
if ( (v5 & 0x40) != 0 ) /*0x10262d81*/
v8 = 3; /*0x10262d83*/
sub_1023B800(a1: 142, a2: v4 & ~(v8 << a1)); /*0x10262d91*/
}
}
