// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A9A0
// address: 0x1005a9a0
// end: 0x1005a9cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A9A0(unsigned int a1)
{
if ( *(_DWORD *)dword_107F0648 == 0 || *(_DWORD *)(dword_107F0648 + 4) == 0 ) /*0x1005a9af*/
return -1; /*0x1005a9c9*/
if ( a1 <= *(_DWORD *)(dword_107F0648 + 60) ) /*0x1005a9b8*/
return sub_1006B470(a1); /*0x1005a9c4*/
return -2; /*0x1005a9bf*/
}
