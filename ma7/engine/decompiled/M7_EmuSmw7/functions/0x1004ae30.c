// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AE30
// address: 0x1004ae30
// end: 0x1004ae7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004AE30(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x1004ae36*/
return -2; /*0x1004ae38*/
v4 = *(_DWORD **)(a1 + 4); /*0x1004ae3f*/
if ( v4 == nullptr ) /*0x1004ae44*/
return -2; /*0x1004ae46*/
if ( a3 == 0 ) /*0x1004ae54*/
return -2; /*0x1004ae57*/
if ( *v4 != 1 ) /*0x1004ae61*/
return -1; /*0x1004ae64*/
sub_100B2900(); /*0x1004ae6b*/
return sub_1004AC50(a1: a2, a2: a3, a3: (int)v4); /*0x1004ae3d*/
}
