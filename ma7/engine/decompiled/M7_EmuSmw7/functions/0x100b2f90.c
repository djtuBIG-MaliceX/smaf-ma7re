// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2F90
// address: 0x100b2f90
// end: 0x100b2fc8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2F90(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x100b2f96*/
return -2; /*0x100b2f98*/
v2 = *(_DWORD **)(a1 + 4); /*0x100b2f9f*/
if ( v2 == nullptr ) /*0x100b2fa4*/
return -2; /*0x100b2fa6*/
if ( *v2 == 0 ) /*0x100b2fb0*/
return -1; /*0x100b2fb2*/
sub_100B2900(a1: *(_DWORD **)(a1 + 4)); /*0x100b2fb9*/
*v2 = 0; /*0x100b2fbe*/
return 0; /*0x100b2f9d*/
}
