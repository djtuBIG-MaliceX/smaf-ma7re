// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D700
// address: 0x1003d700
// end: 0x1003d723
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D700(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x1003d706*/
return -2; /*0x1003d706*/
v4 = *(_DWORD **)(a1 + 4); /*0x1003d708*/
if ( v4 == nullptr ) /*0x1003d70d*/
return -2; /*0x1003d70f*/
if ( *v4 != 1 ) /*0x1003d718*/
return -1; /*0x1003d71a*/
v1 = *(_DWORD *)(a1 + 4); /*0x1003d4d1*/
v2 = (_DWORD *)(v1 + 4324); /*0x1003d4d4*/
for ( i = 16; i != 0; --i ) /*0x1003d4da*/
{
*v2 = -1; /*0x1003d4e0*/
v2 += 2; /*0x1003d4e6*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x1003d4f1*/
return sub_1003CF20(a1); /*0x1003d500*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x1003d4f4*/
return sub_1003D400(a1); /*0x1003d4fa*/
return -1; /*0x1003d714*/
}
