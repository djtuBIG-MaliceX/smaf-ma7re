// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173AC0
// address: 0x10173ac0
// end: 0x10173af6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10173AC0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x10173ac6*/
return -2; /*0x10173ac8*/
v2 = *(_DWORD **)(a1 + 4); /*0x10173acf*/
if ( v2 == nullptr ) /*0x10173ad4*/
return -2; /*0x10173ad6*/
if ( *v2 == 0 ) /*0x10173ae0*/
return -1; /*0x10173ae2*/
sub_10172130(a1: v2); /*0x10173ae7*/
*v2 = 0; /*0x10173aec*/
return 0; /*0x10173acd*/
}
