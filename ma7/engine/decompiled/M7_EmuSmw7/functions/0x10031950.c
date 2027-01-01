// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031950
// address: 0x10031950
// end: 0x1003198c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10031950(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x10031956*/
return -2; /*0x10031956*/
v3 = *(_DWORD **)(a1 + 4); /*0x10031958*/
if ( v3 == nullptr ) /*0x1003195d*/
return -2; /*0x1003195f*/
if ( a3 == 0 ) /*0x1003196c*/
return -2; /*0x1003196e*/
if ( *v3 != 1 ) /*0x10031978*/
return -1; /*0x1003197a*/
sub_10030870(a1: a3, a2: (int)v3); /*0x10031980*/
return 0; /*0x10031964*/
}
