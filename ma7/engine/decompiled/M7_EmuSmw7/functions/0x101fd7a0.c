// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FD7A0
// address: 0x101fd7a0
// end: 0x101fd8ec
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101FD7A0(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
char v6; // dl
int v7; // edi
char v8; // dl

v3 = dword_10A6C2F0 + 112 * a1; /*0x101fd7b4*/
v4 = sub_101CC850(); /*0x101fd7b6*/
v5 = *(_BYTE *)(v3 + 58); /*0x101fd7c5*/
if ( a2 == 1 ) /*0x101fd7c8*/
{
v6 = 1; /*0x101fd7ce*/
if ( (v5 & 0x40) != 0 ) /*0x101fd7d7*/
v6 = 3; /*0x101fd7d9*/
sub_101CC7D0(a1: 142, a2: v4 | (v6 << a1)); /*0x101fd7e5*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x101fd7f2*/
{
sub_101CC7D0(a1: 4 * a1 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 1)); /*0x101fd809*/
sub_101CC7D0(a1: 4 * a1 + 144, a2: **(_BYTE **)(v3 + 52)); /*0x101fd81e*/
sub_101CC7D0(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x101fd83a*/
sub_101CC7D0(a1: 4 * a1 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 2)); /*0x101fd850*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x101fd85d*/
{
v7 = a1 + 1; /*0x101fd86b*/
sub_101CC7D0(a1: 4 * v7 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 5)); /*0x101fd875*/
sub_101CC7D0(a1: 4 * v7 + 144, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 4)); /*0x101fd88b*/
sub_101CC7D0(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x101fd8a7*/
sub_101CC7D0(a1: 4 * v7 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 6)); /*0x101fd8bd*/
}
}
}
else
{
v8 = 1; /*0x101fd8c8*/
if ( (v5 & 0x40) != 0 ) /*0x101fd8d1*/
v8 = 3; /*0x101fd8d3*/
sub_101CC7D0(a1: 142, a2: v4 & ~(v8 << a1)); /*0x101fd8e1*/
}
}
