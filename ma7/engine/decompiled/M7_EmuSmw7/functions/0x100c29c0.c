// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C29C0
// address: 0x100c29c0
// end: 0x100c29e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C29C0(unsigned int a1)
{
unsigned int v1; // eax

v1 = *(_DWORD *)(dword_10996198 + 4); /*0x100c29c6*/
if ( a1 > v1 ) /*0x100c29cf*/
return -2; /*0x100c29d1*/
if ( a1 != 0 ) /*0x100c29d9*/
*(_DWORD *)(dword_10996198 + 60) = a1; /*0x100c29e1*/
else
*(_DWORD *)(dword_10996198 + 60) = v1; /*0x100c29db*/
return 0; /*0x100c29d6*/
}
