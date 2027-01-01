// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C3F0
// address: 0x1005c3f0
// end: 0x1005c435
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C3F0(unsigned __int8 a1)
{
if ( a1 >= 0x40u ) /*0x1005c3f6*/
return -1; /*0x1005c3f8*/
if ( dword_10954D90[2 * a1] == 0 ) /*0x1005c40d*/
return -1; /*0x1005c40f*/
free(Block: (void *)dword_10954D90[2 * a1]); /*0x1005c415*/
dword_10954D90[2 * a1] = 0; /*0x1005c41d*/
dword_10954D94[2 * a1] = 0; /*0x1005c427*/
return 0; /*0x1005c3fd*/
}
