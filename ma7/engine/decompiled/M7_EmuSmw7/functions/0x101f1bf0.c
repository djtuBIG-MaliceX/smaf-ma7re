// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1BF0
// address: 0x101f1bf0
// end: 0x101f1c9a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1BF0(int a1, int *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x101f1bf6*/
return -2; /*0x101f1bf8*/
v3 = *(_DWORD **)(a1 + 4); /*0x101f1bff*/
if ( v3 == nullptr ) /*0x101f1c04*/
return -2; /*0x101f1c06*/
if ( a2 == nullptr ) /*0x101f1c14*/
return -2; /*0x101f1c17*/
if ( *v3 != 1 ) /*0x101f1c21*/
return -1; /*0x101f1c24*/
v4 = v3[15]; /*0x101f1c29*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x101f1c43*/
{
sub_1004A530(result: a2, a2: v5); /*0x101f1c49*/
return 1; /*0x101f1c4f*/
}
else if ( v3[403] == 1 ) /*0x101f1c5e*/
{
sub_100B2D80(a1: 1, a2: v3, a3: a2); /*0x101f1c67*/
return 1; /*0x101f1c71*/
}
else
{
sub_101F1620(a1: v3 + 3, a2); /*0x101f1c7c*/
v7 = *v6 != 1; /*0x101f1c8c*/
sub_100B2D80(a1: *a2, a2: v3, a3: a2); /*0x101f1c8f*/
return v7; /*0x101f1c94*/
}
}
