// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3A90
// address: 0x101e3a90
// end: 0x101e3ab3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3A90(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x101e3a96*/
return -2; /*0x101e3a96*/
v4 = *(_DWORD **)(a1 + 4); /*0x101e3a98*/
if ( v4 == nullptr ) /*0x101e3a9d*/
return -2; /*0x101e3a9f*/
if ( *v4 != 1 ) /*0x101e3aa8*/
return -1; /*0x101e3aaa*/
v1 = *(_DWORD *)(a1 + 4); /*0x101e3801*/
v2 = (_DWORD *)(v1 + 4324); /*0x101e3804*/
for ( i = 16; i != 0; --i ) /*0x101e380a*/
{
*v2 = -1; /*0x101e3810*/
v2 += 2; /*0x101e3816*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x101e3821*/
return sub_101E3210(a1); /*0x101e3830*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x101e3824*/
return sub_101E3730(a1); /*0x101e382a*/
return -1; /*0x101e3aa4*/
}
