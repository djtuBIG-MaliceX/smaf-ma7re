// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222FB0
// address: 0x10222fb0
// end: 0x10223019
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222FB0(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x10222fb8*/
{
v3 = 0; /*0x10222fc6*/
}
else
{
if ( a1 != 13 ) /*0x10222fbd*/
return -2; /*0x10222fd7*/
v3 = 1; /*0x10222fbf*/
}
if ( a2 != 1 ) /*0x10222fcd*/
return -2; /*0x10222fcd*/
if ( byte_1078FF41[40 * v3] == 3 ) /*0x10222fe3*/
return sub_1023B660(a1: dword_10697DAC[2 * v3], a2: a3); /*0x1022300d*/
else
return -1; /*0x10222fe5*/
}
