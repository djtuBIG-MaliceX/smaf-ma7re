// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C550
// address: 0x1005c550
// end: 0x1005c585
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C550(unsigned __int8 a1)
{
char *v2; // eax

if ( a1 > 0x7Fu ) /*0x1005c556*/
return -1; /*0x1005c558*/
v2 = &byte_10954F98[32 * a1]; /*0x1005c566*/
*(_DWORD *)v2 = 0; /*0x1005c56b*/
*((_DWORD *)v2 + 1) = 0; /*0x1005c56d*/
*((_DWORD *)v2 + 2) = 0; /*0x1005c570*/
*((_DWORD *)v2 + 3) = 0; /*0x1005c573*/
*((_DWORD *)v2 + 4) = 0; /*0x1005c576*/
*((_DWORD *)v2 + 5) = 0; /*0x1005c579*/
*((_DWORD *)v2 + 6) = 0; /*0x1005c57c*/
*((_DWORD *)v2 + 7) = 0; /*0x1005c57f*/
return 0; /*0x1005c55d*/
}
