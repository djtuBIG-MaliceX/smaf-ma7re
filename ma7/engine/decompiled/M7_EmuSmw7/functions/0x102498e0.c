// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102498E0
// address: 0x102498e0
// end: 0x10249916
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102498E0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x102498e6*/
return -2; /*0x102498e8*/
v2 = *(_DWORD **)(a1 + 4); /*0x102498ef*/
if ( v2 == nullptr ) /*0x102498f4*/
return -2; /*0x102498f6*/
if ( *v2 == 0 ) /*0x10249900*/
return -1; /*0x10249902*/
sub_10172130(a1: v2); /*0x10249907*/
*v2 = 0; /*0x1024990c*/
return 0; /*0x102498ed*/
}
