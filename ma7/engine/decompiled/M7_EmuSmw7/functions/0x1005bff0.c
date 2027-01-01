// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005BFF0
// address: 0x1005bff0
// end: 0x1005c029
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005BFF0(unsigned __int8 a1)
{
if ( dword_107F06A0[2 * a1] == 0 ) /*0x1005c001*/
return -1; /*0x1005c003*/
free(Block: (void *)dword_107F06A0[2 * a1]); /*0x1005c009*/
dword_107F06A0[2 * a1] = 0; /*0x1005c011*/
dword_107F06A4[2 * a1] = 0; /*0x1005c01b*/
return 0; /*0x1005c006*/
}
