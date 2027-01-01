// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258050
// address: 0x10258050
// end: 0x1025808d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10258050(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x10258056*/
return -2; /*0x10258056*/
v3 = *(_DWORD **)(a1 + 4); /*0x10258058*/
if ( v3 == nullptr ) /*0x1025805d*/
return -2; /*0x1025805f*/
if ( a3 == 0 ) /*0x1025806c*/
return -2; /*0x1025806e*/
if ( *v3 != 1 ) /*0x10258078*/
return -1; /*0x1025807a*/
sub_101F1CA0(a1: (int)v3); /*0x1025807f*/
sub_10257250(a1: a3); /*0x10258084*/
return 0; /*0x10258064*/
}
