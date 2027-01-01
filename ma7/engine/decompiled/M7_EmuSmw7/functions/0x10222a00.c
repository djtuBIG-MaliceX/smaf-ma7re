// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222A00
// address: 0x10222a00
// end: 0x10222a6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222A00(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x10222a05*/
{
v2 = 0; /*0x10222a13*/
}
else
{
if ( a1 != 13 ) /*0x10222a0a*/
return -2; /*0x10222a21*/
v2 = 1; /*0x10222a0c*/
}
if ( a2 != 1 ) /*0x10222a1a*/
return -2; /*0x10222a1a*/
v4 = 10 * v2; /*0x10222a26*/
v5 = byte_1078FF41[40 * v2]; /*0x10222a29*/
if ( v5 != 2 && v5 != 3 ) /*0x10222a37*/
return -1; /*0x10222a39*/
result = sub_1023B610(a1: dword_10697DAC[2 * v2]); /*0x10222a4b*/
if ( result >= 0 ) /*0x10222a55*/
{
byte_1078FF41[v4 * 4] = 1; /*0x10222a57*/
dword_1078FF3C[v4] = 0; /*0x10222a5e*/
}
return result; /*0x10222a21*/
}
