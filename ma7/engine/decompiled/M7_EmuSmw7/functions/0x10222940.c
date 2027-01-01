// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222940
// address: 0x10222940
// end: 0x102229f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222940(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x1022294c*/
{
v3 = 0; /*0x10222962*/
}
else
{
if ( a1 != 13 ) /*0x10222951*/
return -2; /*0x1022295a*/
v3 = 1; /*0x1022295b*/
}
if ( a2 != 0 ) /*0x1022296b*/
{
if ( a2 != 1 ) /*0x10222970*/
return -2; /*0x1022297a*/
if ( byte_1078FF41[40 * v3] != 1 ) /*0x10222986*/
return -1; /*0x1022298a*/
}
result = sub_1023B570(a1: dword_10697DA8[2 * v3 + a2]); /*0x1022299b*/
if ( result >= 0 ) /*0x102229a5*/
{
if ( a2 == 1 ) /*0x102229aa*/
{
v4 = 10 * v3; /*0x102229af*/
*(int (**)())((char *)&off_1078FF28 + v4 * 4) = nullptr; /*0x102229b2*/
dword_1078FF2C[v4] = 0; /*0x102229b8*/
dword_1078FF30[v4] = 0; /*0x102229be*/
dword_1078FF34[v4] = 0; /*0x102229c4*/
dword_1078FF38[v4] = 0; /*0x102229ca*/
dword_1078FF44[v4] = 2; /*0x102229d0*/
dword_1078FF48[v4] = 0; /*0x102229da*/
dword_1078FF4C[v4] = 8000; /*0x102229e0*/
}
byte_1078FF40[40 * v3 + a2] = 0; /*0x102229ed*/
}
return result; /*0x10222953*/
}
