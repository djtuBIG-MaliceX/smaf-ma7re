// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3080
// address: 0x100b3080
// end: 0x100b312a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3080(int a1, int *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x100b3086*/
return -2; /*0x100b3088*/
v3 = *(_DWORD **)(a1 + 4); /*0x100b308f*/
if ( v3 == nullptr ) /*0x100b3094*/
return -2; /*0x100b3096*/
if ( a2 == nullptr ) /*0x100b30a4*/
return -2; /*0x100b30a7*/
if ( *v3 != 1 ) /*0x100b30b1*/
return -1; /*0x100b30b4*/
v4 = v3[15]; /*0x100b30b9*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x100b30d3*/
{
sub_1004A530(result: a2, a2: v5); /*0x100b30d9*/
return 1; /*0x100b30df*/
}
else if ( v3[403] == 1 ) /*0x100b30ee*/
{
sub_100B2D80(a1: 1, a2: v3, a3: a2); /*0x100b30f7*/
return 1; /*0x100b3101*/
}
else
{
sub_101F1620(a1: v3 + 3); /*0x100b310c*/
v7 = *v6 != 1; /*0x100b311c*/
sub_100B2D80(a1: *a2, a2: v3, a3: a2); /*0x100b311f*/
return v7; /*0x100b3124*/
}
}
