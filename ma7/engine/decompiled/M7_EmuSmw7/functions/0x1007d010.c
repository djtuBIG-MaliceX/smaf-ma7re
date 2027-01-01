// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007D010
// address: 0x1007d010
// end: 0x1007d080
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007D010()
{
int *v0; // eax

if ( byte_1076F3C4 == -2 ) /*0x1007d01a*/
{
sub_10095E60(a1: 0); /*0x1007d01e*/
sub_10095DC0(a1: 0); /*0x1007d025*/
sub_10095D20(a1: 0); /*0x1007d02c*/
}
dword_1076F3C0 = 0; /*0x1007d034*/
byte_1076F3C4 = -2; /*0x1007d03a*/
v0 = dword_1076F3CC; /*0x1007d041*/
do /*0x1007d07a*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x1007d050*/
*v0 = 0; /*0x1007d057*/
v0[1] = 0; /*0x1007d059*/
v0[2] = 0; /*0x1007d05c*/
v0[3] = 0; /*0x1007d05f*/
v0[4] = 0; /*0x1007d062*/
v0[6] = 2; /*0x1007d065*/
v0[7] = 0; /*0x1007d068*/
v0[8] = 8000; /*0x1007d06b*/
*((_WORD *)v0 + 10) = 0; /*0x1007d06e*/
v0 += 10; /*0x1007d072*/
}
while ( (int)v0 < (int)&dword_1076F41C ); /*0x1007d07a*/
return 0; /*0x1007d07e*/
}
