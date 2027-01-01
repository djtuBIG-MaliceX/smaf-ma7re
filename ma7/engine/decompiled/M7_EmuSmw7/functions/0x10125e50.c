// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10125E50
// address: 0x10125e50
// end: 0x10125f9c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10125E50(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
char v6; // dl
int v7; // edi
char v8; // dl

v3 = dword_109D1768 + 112 * a1; /*0x10125e64*/
v4 = sub_100FDF20(); /*0x10125e66*/
v5 = *(_BYTE *)(v3 + 58); /*0x10125e75*/
if ( a2 == 1 ) /*0x10125e78*/
{
v6 = 1; /*0x10125e7e*/
if ( (v5 & 0x40) != 0 ) /*0x10125e87*/
v6 = 3; /*0x10125e89*/
sub_100FDEA0(a1: 142, a2: v4 | (v6 << a1)); /*0x10125e95*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x10125ea2*/
{
sub_100FDEA0(a1: 4 * a1 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 1)); /*0x10125eb9*/
sub_100FDEA0(a1: 4 * a1 + 144, a2: **(_BYTE **)(v3 + 52)); /*0x10125ece*/
sub_100FDEA0(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x10125eea*/
sub_100FDEA0(a1: 4 * a1 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 2)); /*0x10125f00*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x10125f0d*/
{
v7 = a1 + 1; /*0x10125f1b*/
sub_100FDEA0(a1: 4 * v7 + 143, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 5)); /*0x10125f25*/
sub_100FDEA0(a1: 4 * v7 + 144, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 4)); /*0x10125f3b*/
sub_100FDEA0(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x10125f57*/
sub_100FDEA0(a1: 4 * v7 + 146, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 6)); /*0x10125f6d*/
}
}
}
else
{
v8 = 1; /*0x10125f78*/
if ( (v5 & 0x40) != 0 ) /*0x10125f81*/
v8 = 3; /*0x10125f83*/
sub_100FDEA0(a1: 142, a2: v4 & ~(v8 << a1)); /*0x10125f91*/
}
}
