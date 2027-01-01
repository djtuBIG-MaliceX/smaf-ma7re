// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AEE0
// address: 0x1004aee0
// end: 0x1004af8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004AEE0(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x1004aee6*/
return -2; /*0x1004aee8*/
v3 = *(_DWORD **)(a1 + 4); /*0x1004aeef*/
if ( v3 == nullptr ) /*0x1004aef4*/
return -2; /*0x1004aef6*/
if ( a2 == nullptr ) /*0x1004af04*/
return -2; /*0x1004af07*/
if ( *v3 != 1 ) /*0x1004af11*/
return -1; /*0x1004af14*/
v4 = v3[15]; /*0x1004af19*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x1004af33*/
{
sub_1004A530(result: a2, a2: v5); /*0x1004af39*/
return 1; /*0x1004af3f*/
}
else if ( v3[403] == 1 ) /*0x1004af4e*/
{
sub_100B2D80(a1: v3); /*0x1004af57*/
return 1; /*0x1004af61*/
}
else
{
sub_101F1620(a1: v3 + 3); /*0x1004af6c*/
v7 = *v6 != 1; /*0x1004af7c*/
sub_100B2D80(a1: v3); /*0x1004af7f*/
return v7; /*0x1004af84*/
}
}
