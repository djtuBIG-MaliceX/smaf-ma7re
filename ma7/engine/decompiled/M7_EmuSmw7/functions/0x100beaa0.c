// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEAA0
// address: 0x100beaa0
// end: 0x100bebec
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100BEAA0(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
int v6; // edx
int v7; // edi
int v8; // edx

v3 = dword_10991500 + 112 * a1; /*0x100beab4*/
v4 = sub_10096C80(a1: 142); /*0x100beab6*/
v5 = *(_BYTE *)(v3 + 58); /*0x100beac5*/
if ( a2 == 1 ) /*0x100beac8*/
{
v6 = 1; /*0x100beace*/
if ( (v5 & 0x40) != 0 ) /*0x100bead7*/
LOBYTE(v6) = 3; /*0x100bead9*/
LOBYTE(v6) = v4 | ((_BYTE)v6 << a1); /*0x100beadd*/
sub_10096C00(a1: 142, a2: v6); /*0x100beae5*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x100beaf2*/
{
sub_10096C00(a1: 4 * a1 + 143, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 1)); /*0x100beb09*/
sub_10096C00(a1: 4 * a1 + 144, a2: **(unsigned __int8 **)(v3 + 52)); /*0x100beb1e*/
sub_10096C00(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x100beb3a*/
sub_10096C00(a1: 4 * a1 + 146, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 2)); /*0x100beb50*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x100beb5d*/
{
v7 = a1 + 1; /*0x100beb6b*/
sub_10096C00(a1: 4 * v7 + 143, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 5)); /*0x100beb75*/
sub_10096C00(a1: 4 * v7 + 144, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 4)); /*0x100beb8b*/
sub_10096C00(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x100beba7*/
sub_10096C00(a1: 4 * v7 + 146, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 6)); /*0x100bebbd*/
}
}
}
else
{
v8 = 1; /*0x100bebc8*/
if ( (v5 & 0x40) != 0 ) /*0x100bebd1*/
LOBYTE(v8) = 3; /*0x100bebd3*/
LOBYTE(v8) = v4 & ~((_BYTE)v8 << a1); /*0x100bebd9*/
sub_10096C00(a1: 142, a2: v8); /*0x100bebe1*/
}
}
