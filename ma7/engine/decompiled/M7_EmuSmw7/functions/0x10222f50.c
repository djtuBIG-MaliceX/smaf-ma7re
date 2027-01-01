// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222F50
// address: 0x10222f50
// end: 0x10222fad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222F50(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x10222f55*/
{
v2 = 0; /*0x10222f63*/
}
else
{
if ( a1 != 13 ) /*0x10222f5a*/
return -2; /*0x10222f71*/
v2 = 1; /*0x10222f5c*/
}
if ( a2 != 1 ) /*0x10222f6a*/
return -2; /*0x10222f6a*/
v4 = 40 * v2; /*0x10222f76*/
if ( byte_1078FF41[40 * v2] != 2 ) /*0x10222f80*/
return -1; /*0x10222f82*/
sub_1023B630(a1: dword_10697DAC[2 * v2], a2: 52, a3: dword_1078FF3C[10 * v2], a4: 0); /*0x10222f9a*/
byte_1078FF41[v4] = 3; /*0x10222fa2*/
return 0; /*0x10222f71*/
}
