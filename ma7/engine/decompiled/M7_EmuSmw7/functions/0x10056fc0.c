// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056FC0
// address: 0x10056fc0
// end: 0x10057014
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10056FC0(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x10056fd0*/
return -2; /*0x1005700e*/
v6 = &dword_107EB1B0[128 * a1 + 4 * a2]; /*0x10056fe2*/
*v6 = a4; /*0x10056fe7*/
v6[2] = a5; /*0x10056fed*/
v6[1] = a6; /*0x10056ff7*/
*((_BYTE *)v6 + 12) = a3; /*0x10056ffa*/
*((_BYTE *)v6 + 13) = -1; /*0x10056ffd*/
*((_BYTE *)v6 + 14) = 0; /*0x10057001*/
if ( (a3 & 0x20) != 0 ) /*0x10057005*/
*((_BYTE *)v6 + 13) = 0x80; /*0x10057007*/
return 0; /*0x1005700d*/
}
