// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D150
// address: 0x1018d150
// end: 0x1018d29c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1018D150(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
char v6; // dl
int v7; // edi
char v8; // dl

v3 = dword_10A119D0 + 112 * a1; /*0x1018d164*/
v4 = sub_10165100(); /*0x1018d166*/
v5 = *(_BYTE *)(v3 + 58); /*0x1018d175*/
if ( a2 == 1 ) /*0x1018d178*/
{
v6 = 1; /*0x1018d17e*/
if ( (v5 & 0x40) != 0 ) /*0x1018d187*/
v6 = 3; /*0x1018d189*/
sub_10165080(a1: 142, a2: v4 | (v6 << a1)); /*0x1018d195*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x1018d1a2*/
{
sub_10165080(a1: 4 * a1 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 1)); /*0x1018d1b9*/
sub_10165080(a1: 4 * a1 + 144, a2: **(_BYTE **)(v3 + 52)); /*0x1018d1ce*/
sub_10165080(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x1018d1ea*/
sub_10165080(a1: 4 * a1 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 2)); /*0x1018d200*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x1018d20d*/
{
v7 = a1 + 1; /*0x1018d21b*/
sub_10165080(a1: 4 * v7 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 5)); /*0x1018d225*/
sub_10165080(a1: 4 * v7 + 144, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 4)); /*0x1018d23b*/
sub_10165080(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x1018d257*/
sub_10165080(a1: 4 * v7 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 6)); /*0x1018d26d*/
}
}
}
else
{
v8 = 1; /*0x1018d278*/
if ( (v5 & 0x40) != 0 ) /*0x1018d281*/
v8 = 3; /*0x1018d283*/
sub_10165080(a1: 142, a2: v4 & ~(v8 << a1)); /*0x1018d291*/
}
}
