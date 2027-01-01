// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3EB0
// address: 0x100e3eb0
// end: 0x100e3f19
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3EB0(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x100e3eb8*/
{
v3 = 0; /*0x100e3ec6*/
}
else
{
if ( a1 != 13 ) /*0x100e3ebd*/
return -2; /*0x100e3ed7*/
v3 = 1; /*0x100e3ebf*/
}
if ( a2 != 1 ) /*0x100e3ecd*/
return -2; /*0x100e3ecd*/
if ( byte_107776B9[40 * v3] == 3 ) /*0x100e3ee3*/
return sub_100FD0B0(a1: dword_104305E4[2 * v3], a2: a3); /*0x100e3f0d*/
else
return -1; /*0x100e3ee5*/
}
