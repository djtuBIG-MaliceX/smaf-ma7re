// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C4A0
// address: 0x1005c4a0
// end: 0x1005c4cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005C4A0()
{
if ( dword_10954F90 == nullptr ) /*0x1005c4a7*/
return -1; /*0x1005c4a9*/
free(Block: dword_10954F90); /*0x1005c4ae*/
dword_10954F90 = nullptr; /*0x1005c4b6*/
dword_10954F94 = 0; /*0x1005c4c0*/
return 0; /*0x1005c4ac*/
}
