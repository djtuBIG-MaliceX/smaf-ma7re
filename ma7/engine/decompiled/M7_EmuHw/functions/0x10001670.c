// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001670
// address: 0x10001670
// end: 0x10001748
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001670(int a1)
{
int v1; // edx
int v2; // eax
int v3; // eax
int v4; // edx
int v5; // eax
int v6; // eax

v1 = 0; /*0x10001670*/
v2 = 0; /*0x10001672*/
do /*0x100016be*/
{
if ( v2 < 16 ) /*0x10001677*/
{
v3 = 5 * v2; /*0x10001679*/
dword_10220B04[v3] = 25; /*0x1000167c*/
byte_10220B00[4 * v3] = 0; /*0x10001689*/
byte_10220B01[4 * v3] = 0; /*0x10001690*/
dword_10220B08[v3] = 16; /*0x10001697*/
dword_10220B0C[v3] = 0x10000; /*0x100016a7*/
dword_10220B10[v3] = 0x10000; /*0x100016ae*/
}
v2 = (unsigned __int8)++v1; /*0x100016b8*/
}
while ( (unsigned __int8)v1 < 0x10u ); /*0x100016be*/
v4 = 0; /*0x100016c0*/
v5 = 0; /*0x100016c2*/
do /*0x10001741*/
{
if ( v5 < 64 ) /*0x100016c7*/
{
v6 = 4 * v5; /*0x100016cb*/
byte_10220308[8 * v6] = 31; /*0x100016cd*/
byte_10220300[8 * v6] = 0; /*0x100016d7*/
byte_10220303[8 * v6] = 0; /*0x100016de*/
byte_10220304[8 * v6] = 0; /*0x100016e5*/
byte_10220305[8 * v6] = 0; /*0x100016ec*/
byte_10220306[8 * v6] = 0; /*0x100016f3*/
byte_10220307[8 * v6] = 0; /*0x100016fa*/
dword_1022030C[2 * v6] = 25; /*0x10001701*/
dword_10220310[2 * v6] = 16; /*0x1000170c*/
dword_10220314[2 * v6] = 32; /*0x10001717*/
dword_10220318[2 * v6] = 64; /*0x10001722*/
dword_1022031C[2 * v6] = 0x10000; /*0x1000172d*/
}
v5 = (unsigned __int8)++v4; /*0x1000173b*/
}
while ( (unsigned __int8)v4 < 0x40u ); /*0x10001741*/
return 0; /*0x10001745*/
}
