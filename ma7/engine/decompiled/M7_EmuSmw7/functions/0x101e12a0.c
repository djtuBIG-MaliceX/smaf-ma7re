// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E12A0
// address: 0x101e12a0
// end: 0x101e12cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E12A0(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x101e12a6*/
return -2; /*0x101e12a6*/
v1 = *(_BYTE **)(a1 + 4); /*0x101e12a8*/
if ( v1 == nullptr ) /*0x101e12ad*/
return -2; /*0x101e12af*/
if ( *v1 == 1 ) /*0x101e12b8*/
return sub_101C1AF0(a1, a2: (unsigned __int8)v1[2]); /*0x101e12c4*/
return -1; /*0x101e12b4*/
}
