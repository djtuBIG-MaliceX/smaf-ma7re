// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A9C0
// address: 0x1000a9c0
// end: 0x1000aa30
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1000A9C0()
{
int *v0; // eax

if ( byte_107670EC == -2 ) /*0x1000a9ca*/
{
sub_10023690(a1: 0); /*0x1000a9ce*/
sub_100235F0(a1: 0); /*0x1000a9d5*/
sub_10023550(a1: 0); /*0x1000a9dc*/
}
dword_107670E8 = 0; /*0x1000a9e4*/
byte_107670EC = -2; /*0x1000a9ea*/
v0 = dword_107670F4; /*0x1000a9f1*/
do /*0x1000aa2a*/
{
*(v0 - 1) = (int)sub_100E40C0; /*0x1000aa00*/
*v0 = 0; /*0x1000aa07*/
v0[1] = 0; /*0x1000aa09*/
v0[2] = 0; /*0x1000aa0c*/
v0[3] = 0; /*0x1000aa0f*/
v0[4] = 0; /*0x1000aa12*/
v0[6] = 2; /*0x1000aa15*/
v0[7] = 0; /*0x1000aa18*/
v0[8] = 8000; /*0x1000aa1b*/
*((_WORD *)v0 + 10) = 0; /*0x1000aa1e*/
v0 += 10; /*0x1000aa22*/
}
while ( (int)v0 < (int)&dword_10767144 ); /*0x1000aa2a*/
return 0; /*0x1000aa2e*/
}
