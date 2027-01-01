// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2A00
// address: 0x101f2a00
// end: 0x101f2a2b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2A00(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x101f2a06*/
return -2; /*0x101f2a06*/
v2 = *(_DWORD **)(a1 + 4); /*0x101f2a08*/
if ( v2 == nullptr || a2 == 0 ) /*0x101f2a15*/
return -2; /*0x101f2a17*/
*v2 = 0; /*0x101f2a1d*/
sub_101F1CA0(a1: (int)v2); /*0x101f2a23*/
return 0; /*0x101f2a1c*/
}
