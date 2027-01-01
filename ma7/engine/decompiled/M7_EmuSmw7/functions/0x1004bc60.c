// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BC60
// address: 0x1004bc60
// end: 0x1004bc9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004BC60(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x1004bc66*/
return -2; /*0x1004bc66*/
v3 = *(_DWORD **)(a1 + 4); /*0x1004bc68*/
if ( v3 == nullptr ) /*0x1004bc6d*/
return -2; /*0x1004bc6f*/
if ( a3 == 0 ) /*0x1004bc7c*/
return -2; /*0x1004bc7e*/
if ( *v3 != 1 ) /*0x1004bc88*/
return -1; /*0x1004bc8a*/
sub_101F1CA0(); /*0x1004bc8f*/
sub_10257250(); /*0x1004bc94*/
return 0; /*0x1004bc74*/
}
