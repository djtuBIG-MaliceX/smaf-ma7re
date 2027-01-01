// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10223080
// address: 0x10223080
// end: 0x102230d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10223080(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x10223085*/
{
v2 = 0; /*0x10223093*/
}
else
{
if ( a1 != 13 ) /*0x1022308a*/
return -2; /*0x102230a1*/
v2 = 1; /*0x1022308c*/
}
if ( a2 != 1 ) /*0x1022309a*/
return -2; /*0x1022309a*/
v4 = 5 * v2; /*0x102230a3*/
if ( (unsigned __int8)byte_1078FF41[40 * v2] < 4u ) /*0x102230ae*/
return -1; /*0x102230b0*/
result = sub_1023B6B0(a1: dword_10697DAC[2 * v2]); /*0x102230c2*/
if ( result >= 0 ) /*0x102230cc*/
byte_1078FF41[8 * v4] = 3; /*0x102230ce*/
return result; /*0x102230a1*/
}
