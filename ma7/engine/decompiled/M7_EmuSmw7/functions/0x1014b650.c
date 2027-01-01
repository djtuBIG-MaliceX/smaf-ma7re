// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B650
// address: 0x1014b650
// end: 0x1014b6c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014B650()
{
int *v0; // eax

if ( byte_1077F974 == -2 ) /*0x1014b65a*/
{
sub_101642E0(a1: 0); /*0x1014b65e*/
sub_10164240(a1: 0); /*0x1014b665*/
sub_101641A0(a1: 0); /*0x1014b66c*/
}
dword_1077F970 = 0; /*0x1014b674*/
byte_1077F974 = -2; /*0x1014b67a*/
v0 = dword_1077F97C; /*0x1014b681*/
do /*0x1014b6ba*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x1014b690*/
*v0 = 0; /*0x1014b697*/
v0[1] = 0; /*0x1014b699*/
v0[2] = 0; /*0x1014b69c*/
v0[3] = 0; /*0x1014b69f*/
v0[4] = 0; /*0x1014b6a2*/
v0[6] = 2; /*0x1014b6a5*/
v0[7] = 0; /*0x1014b6a8*/
v0[8] = 8000; /*0x1014b6ab*/
*((_WORD *)v0 + 10) = 0; /*0x1014b6ae*/
v0 += 10; /*0x1014b6b2*/
}
while ( (int)v0 < (int)&dword_1077F9CC ); /*0x1014b6ba*/
return 0; /*0x1014b6be*/
}
