// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056D50
// address: 0x10056d50
// end: 0x10056e9c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10056D50(int a1@<eax>, int a2)
{
int v3; // esi
char v4; // al
char v5; // cl
int v6; // edx
int v7; // edi
int v8; // edx

v3 = dword_107EB9B0 + 112 * a1; /*0x10056d64*/
v4 = sub_100244B0(a1: 142); /*0x10056d66*/
v5 = *(_BYTE *)(v3 + 58); /*0x10056d75*/
if ( a2 == 1 ) /*0x10056d78*/
{
v6 = 1; /*0x10056d7e*/
if ( (v5 & 0x40) != 0 ) /*0x10056d87*/
LOBYTE(v6) = 3; /*0x10056d89*/
LOBYTE(v6) = v4 | ((_BYTE)v6 << a1); /*0x10056d8d*/
sub_10024430(a1: 142, a2: v6); /*0x10056d95*/
if ( *(_DWORD *)(v3 + 20) != 0 ) /*0x10056da2*/
{
sub_10024430(a1: 4 * a1 + 143, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 1)); /*0x10056db9*/
sub_10024430(a1: 4 * a1 + 144, a2: **(unsigned __int8 **)(v3 + 52)); /*0x10056dce*/
sub_10024430(a1: 4 * a1 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 3) & 0x7F); /*0x10056dea*/
sub_10024430(a1: 4 * a1 + 146, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 2)); /*0x10056e00*/
if ( (*(_BYTE *)(v3 + 58) & 0x40) != 0 ) /*0x10056e0d*/
{
v7 = a1 + 1; /*0x10056e1b*/
sub_10024430(a1: 4 * v7 + 143, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 5)); /*0x10056e25*/
sub_10024430(a1: 4 * v7 + 144, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 4)); /*0x10056e3b*/
sub_10024430(a1: 4 * v7 + 145, a2: *(_BYTE *)(*(_DWORD *)(v3 + 52) + 7) & 0x7F); /*0x10056e57*/
sub_10024430(a1: 4 * v7 + 146, a2: *(unsigned __int8 *)(*(_DWORD *)(v3 + 52) + 6)); /*0x10056e6d*/
}
}
}
else
{
v8 = 1; /*0x10056e78*/
if ( (v5 & 0x40) != 0 ) /*0x10056e81*/
LOBYTE(v8) = 3; /*0x10056e83*/
LOBYTE(v8) = v4 & ~((_BYTE)v8 << a1); /*0x10056e89*/
sub_10024430(a1: 142, a2: v8); /*0x10056e91*/
}
}
