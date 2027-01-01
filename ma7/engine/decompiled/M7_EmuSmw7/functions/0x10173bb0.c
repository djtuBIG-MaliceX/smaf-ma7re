// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173BB0
// address: 0x10173bb0
// end: 0x10173bd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10173BB0(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x10173bb6*/
return -2; /*0x10173bb6*/
v4 = *(_DWORD **)(a1 + 4); /*0x10173bb8*/
if ( v4 == nullptr ) /*0x10173bbd*/
return -2; /*0x10173bbf*/
if ( *v4 != 1 ) /*0x10173bc8*/
return -1; /*0x10173bca*/
v1 = *(_DWORD *)(a1 + 4); /*0x10173981*/
v2 = (_DWORD *)(v1 + 4324); /*0x10173984*/
for ( i = 16; i != 0; --i ) /*0x1017398a*/
{
*v2 = -1; /*0x10173990*/
v2 += 2; /*0x10173996*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x101739a1*/
return sub_101733D0(a1); /*0x101739b0*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x101739a4*/
return sub_101738B0(a1); /*0x101739aa*/
return -1; /*0x10173bc4*/
}
