// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249990
// address: 0x10249990
// end: 0x102499c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10249990(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x10249996*/
return -2; /*0x10249996*/
v2 = *(_DWORD **)(a1 + 4); /*0x10249998*/
if ( v2 == nullptr ) /*0x1024999d*/
return -2; /*0x1024999f*/
if ( a2 == nullptr ) /*0x102499ac*/
return -2; /*0x102499ae*/
if ( *v2 == 1 ) /*0x102499b8*/
return sub_10248FB0(a1: v2, a2); /*0x102499bf*/
return -1; /*0x102499a4*/
}
