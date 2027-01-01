// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102231C0
// address: 0x102231c0
// end: 0x10223230
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102231C0()
{
int *v0; // eax

if ( byte_1078FF24 == -2 ) /*0x102231ca*/
{
sub_1023B6B0(a1: 0); /*0x102231ce*/
sub_1023B610(a1: 0); /*0x102231d5*/
sub_1023B570(a1: 0); /*0x102231dc*/
}
dword_1078FF20 = 0; /*0x102231e4*/
byte_1078FF24 = -2; /*0x102231ea*/
v0 = dword_1078FF2C; /*0x102231f1*/
do /*0x1022322a*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x10223200*/
*v0 = 0; /*0x10223207*/
v0[1] = 0; /*0x10223209*/
v0[2] = 0; /*0x1022320c*/
v0[3] = 0; /*0x1022320f*/
v0[4] = 0; /*0x10223212*/
v0[6] = 2; /*0x10223215*/
v0[7] = 0; /*0x10223218*/
v0[8] = 8000; /*0x1022321b*/
*((_WORD *)v0 + 10) = 0; /*0x1022321e*/
v0 += 10; /*0x10223222*/
}
while ( (int)v0 < (int)&dword_1078FF7C ); /*0x1022322a*/
return 0; /*0x1022322e*/
}
