// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A220
// address: 0x1000a220
// end: 0x1000a2d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A220(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x1000a22c*/
{
v3 = 0; /*0x1000a242*/
}
else
{
if ( a1 != 13 ) /*0x1000a231*/
return -2; /*0x1000a23a*/
v3 = 1; /*0x1000a23b*/
}
if ( a2 != 0 ) /*0x1000a24b*/
{
if ( a2 != 1 ) /*0x1000a250*/
return -2; /*0x1000a25a*/
if ( byte_10767109[40 * v3] != 1 ) /*0x1000a266*/
return -1; /*0x1000a26a*/
}
result = sub_10023550(a1: dword_102957A8[2 * v3 + a2]); /*0x1000a27b*/
if ( result >= 0 ) /*0x1000a285*/
{
if ( a2 == 1 ) /*0x1000a28a*/
{
v4 = 10 * v3; /*0x1000a28f*/
*(int (**)())((char *)&off_107670F0 + v4 * 4) = nullptr; /*0x1000a292*/
dword_107670F4[v4] = 0; /*0x1000a298*/
dword_107670F8[v4] = 0; /*0x1000a29e*/
dword_107670FC[v4] = 0; /*0x1000a2a4*/
dword_10767100[v4] = 0; /*0x1000a2aa*/
dword_1076710C[v4] = 2; /*0x1000a2b0*/
dword_10767110[v4] = 0; /*0x1000a2ba*/
dword_10767114[v4] = 8000; /*0x1000a2c0*/
}
byte_10767108[40 * v3 + a2] = 0; /*0x1000a2cd*/
}
return result; /*0x1000a233*/
}
