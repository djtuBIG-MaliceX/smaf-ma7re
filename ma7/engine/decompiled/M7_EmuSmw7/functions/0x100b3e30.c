// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3E30
// address: 0x100b3e30
// end: 0x100b3e6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3E30(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x100b3e36*/
return -2; /*0x100b3e36*/
v3 = *(_DWORD **)(a1 + 4); /*0x100b3e38*/
if ( v3 == nullptr ) /*0x100b3e3d*/
return -2; /*0x100b3e3f*/
if ( a3 == 0 ) /*0x100b3e4c*/
return -2; /*0x100b3e4e*/
if ( *v3 != 1 ) /*0x100b3e58*/
return -1; /*0x100b3e5a*/
sub_101F1CA0(); /*0x100b3e5f*/
sub_10257250(); /*0x100b3e64*/
return 0; /*0x100b3e44*/
}
