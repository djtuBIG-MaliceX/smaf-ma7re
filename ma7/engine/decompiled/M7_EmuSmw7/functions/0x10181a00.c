// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181A00
// address: 0x10181a00
// end: 0x10181aaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10181A00(int a1, int *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x10181a06*/
return -2; /*0x10181a08*/
v3 = *(_DWORD **)(a1 + 4); /*0x10181a0f*/
if ( v3 == nullptr ) /*0x10181a14*/
return -2; /*0x10181a16*/
if ( a2 == nullptr ) /*0x10181a24*/
return -2; /*0x10181a27*/
if ( *v3 != 1 ) /*0x10181a31*/
return -1; /*0x10181a34*/
v4 = v3[15]; /*0x10181a39*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x10181a53*/
{
sub_1004A530(result: a2, a2: v5); /*0x10181a59*/
return 1; /*0x10181a5f*/
}
else if ( v3[403] == 1 ) /*0x10181a6e*/
{
sub_100B2D80(a1: 1, a2: v3, a3: a2); /*0x10181a77*/
return 1; /*0x10181a81*/
}
else
{
sub_101F1620(a1: v3 + 3); /*0x10181a8c*/
v7 = *v6 != 1; /*0x10181a9c*/
sub_100B2D80(a1: *a2, a2: v3, a3: a2); /*0x10181a9f*/
return v7; /*0x10181aa4*/
}
}
