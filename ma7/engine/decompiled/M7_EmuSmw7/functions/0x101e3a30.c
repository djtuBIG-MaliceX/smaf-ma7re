// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3A30
// address: 0x101e3a30
// end: 0x101e3a52
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3A30(int a1)
{
_DWORD *v1; // eax

if ( a1 == 0 ) /*0x101e3a36*/
return -2; /*0x101e3a36*/
v1 = *(_DWORD **)(a1 + 4); /*0x101e3a38*/
if ( v1 == nullptr ) /*0x101e3a3d*/
return -2; /*0x101e3a3f*/
if ( *v1 == 1 ) /*0x101e3a48*/
return v1[9]; /*0x101e3a4e*/
return -1; /*0x101e3a44*/
}
