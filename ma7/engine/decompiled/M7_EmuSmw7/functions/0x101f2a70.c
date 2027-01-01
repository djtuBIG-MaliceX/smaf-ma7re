// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2A70
// address: 0x101f2a70
// end: 0x101f2aad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2A70(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x101f2a76*/
return -2; /*0x101f2a76*/
v3 = *(_DWORD **)(a1 + 4); /*0x101f2a78*/
if ( v3 == nullptr ) /*0x101f2a7d*/
return -2; /*0x101f2a7f*/
if ( a3 == 0 ) /*0x101f2a8c*/
return -2; /*0x101f2a8e*/
if ( *v3 != 1 ) /*0x101f2a98*/
return -1; /*0x101f2a9a*/
sub_101F1CA0(a1: (int)v3); /*0x101f2a9f*/
sub_10257250(); /*0x101f2aa4*/
return 0; /*0x101f2a84*/
}
