// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173B70
// address: 0x10173b70
// end: 0x10173ba6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10173B70(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x10173b76*/
return -2; /*0x10173b76*/
v2 = *(_DWORD **)(a1 + 4); /*0x10173b78*/
if ( v2 == nullptr ) /*0x10173b7d*/
return -2; /*0x10173b7f*/
if ( a2 == nullptr ) /*0x10173b8c*/
return -2; /*0x10173b8e*/
if ( *v2 == 1 ) /*0x10173b98*/
return sub_101731F0(a1: v2, a2); /*0x10173b9f*/
return -1; /*0x10173b84*/
}
