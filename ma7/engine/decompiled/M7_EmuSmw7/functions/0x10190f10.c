// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190F10
// address: 0x10190f10
// end: 0x10190f37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190F10(unsigned int a1)
{
unsigned int v1; // eax

v1 = *(_DWORD *)(dword_10A16668 + 4); /*0x10190f16*/
if ( a1 > v1 ) /*0x10190f1f*/
return -2; /*0x10190f21*/
if ( a1 != 0 ) /*0x10190f29*/
*(_DWORD *)(dword_10A16668 + 60) = a1; /*0x10190f31*/
else
*(_DWORD *)(dword_10A16668 + 60) = v1; /*0x10190f2b*/
return 0; /*0x10190f26*/
}
