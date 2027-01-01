// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E40D0
// address: 0x100e40d0
// end: 0x100e4140
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E40D0()
{
int *v0; // eax

if ( byte_1077769C == -2 ) /*0x100e40da*/
{
sub_100FD100(a1: 0); /*0x100e40de*/
sub_100FD060(a1: 0); /*0x100e40e5*/
sub_100FCFC0(a1: 0); /*0x100e40ec*/
}
dword_10777698 = 0; /*0x100e40f4*/
byte_1077769C = -2; /*0x100e40fa*/
v0 = dword_107776A4; /*0x100e4101*/
do /*0x100e413a*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x100e4110*/
*v0 = 0; /*0x100e4117*/
v0[1] = 0; /*0x100e4119*/
v0[2] = 0; /*0x100e411c*/
v0[3] = 0; /*0x100e411f*/
v0[4] = 0; /*0x100e4122*/
v0[6] = 2; /*0x100e4125*/
v0[7] = 0; /*0x100e4128*/
v0[8] = 8000; /*0x100e412b*/
*((_WORD *)v0 + 10) = 0; /*0x100e412e*/
v0 += 10; /*0x100e4132*/
}
while ( (int)v0 < (int)&dword_107776F4 ); /*0x100e413a*/
return 0; /*0x100e413e*/
}
