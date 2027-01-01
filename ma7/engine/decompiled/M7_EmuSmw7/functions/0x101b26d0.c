// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B26D0
// address: 0x101b26d0
// end: 0x101b2740
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B26D0()
{
int *v0; // eax

if ( byte_10787C4C == -2 ) /*0x101b26da*/
{
sub_101CBA20(a1: 0); /*0x101b26de*/
sub_101CB980(a1: 0); /*0x101b26e5*/
sub_101CB8E0(a1: 0); /*0x101b26ec*/
}
dword_10787C48 = 0; /*0x101b26f4*/
byte_10787C4C = -2; /*0x101b26fa*/
v0 = dword_10787C54; /*0x101b2701*/
do /*0x101b273a*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x101b2710*/
*v0 = 0; /*0x101b2717*/
v0[1] = 0; /*0x101b2719*/
v0[2] = 0; /*0x101b271c*/
v0[3] = 0; /*0x101b271f*/
v0[4] = 0; /*0x101b2722*/
v0[6] = 2; /*0x101b2725*/
v0[7] = 0; /*0x101b2728*/
v0[8] = 8000; /*0x101b272b*/
*((_WORD *)v0 + 10) = 0; /*0x101b272e*/
v0 += 10; /*0x101b2732*/
}
while ( (int)v0 < (int)&dword_10787CA4 ); /*0x101b273a*/
return 0; /*0x101b273e*/
}
