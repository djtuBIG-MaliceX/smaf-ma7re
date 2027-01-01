// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E39F0
// address: 0x101e39f0
// end: 0x101e3a26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E39F0(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x101e39f6*/
return -2; /*0x101e39f6*/
v2 = *(_DWORD **)(a1 + 4); /*0x101e39f8*/
if ( v2 == nullptr ) /*0x101e39fd*/
return -2; /*0x101e39ff*/
if ( a2 == nullptr ) /*0x101e3a0c*/
return -2; /*0x101e3a0e*/
if ( *v2 == 1 ) /*0x101e3a18*/
return sub_101E2F80(a1: v2, a2); /*0x101e3a1f*/
return -1; /*0x101e3a04*/
}
