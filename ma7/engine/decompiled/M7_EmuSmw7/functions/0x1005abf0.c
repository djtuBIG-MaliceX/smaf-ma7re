// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005ABF0
// address: 0x1005abf0
// end: 0x1005ac17
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005ABF0(unsigned int a1)
{
unsigned int v1; // eax

v1 = *(_DWORD *)(dword_107F0648 + 4); /*0x1005abf6*/
if ( a1 > v1 ) /*0x1005abff*/
return -2; /*0x1005ac01*/
if ( a1 != 0 ) /*0x1005ac09*/
*(_DWORD *)(dword_107F0648 + 60) = a1; /*0x1005ac11*/
else
*(_DWORD *)(dword_107F0648 + 60) = v1; /*0x1005ac0b*/
return 0; /*0x1005ac06*/
}
