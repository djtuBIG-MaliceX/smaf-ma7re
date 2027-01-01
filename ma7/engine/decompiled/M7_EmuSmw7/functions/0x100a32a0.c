// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A32A0
// address: 0x100a32a0
// end: 0x100a32cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A32A0(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x100a32a6*/
return -2; /*0x100a32a6*/
v1 = *(_BYTE **)(a1 + 4); /*0x100a32a8*/
if ( v1 == nullptr ) /*0x100a32ad*/
return -2; /*0x100a32af*/
if ( *v1 == 1 ) /*0x100a32b8*/
return sub_1008BF30(a1, a2: (unsigned __int8)v1[2]); /*0x100a32c4*/
return -1; /*0x100a32b4*/
}
