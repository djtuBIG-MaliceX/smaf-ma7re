// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AE80
// address: 0x1004ae80
// end: 0x1004aed3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004AE80(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x1004ae86*/
return -2; /*0x1004ae86*/
v4 = *(_DWORD **)(a1 + 4); /*0x1004ae88*/
if ( v4 == nullptr || a4 == nullptr ) /*0x1004ae95*/
return -2; /*0x1004ae97*/
if ( a2 == 5 ) /*0x1004aea4*/
{
*a4 = v4[10]; /*0x1004aece*/
return 0; /*0x1004aed0*/
}
else if ( a2 == 10 ) /*0x1004aea9*/
{
return sub_101F1980(a1: v4); /*0x1004aec2*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x1004aeb7*/
{
*a4 = v4[9]; /*0x1004aebc*/
return 0; /*0x1004aebe*/
}
else
{
return -1; /*0x1004aeb0*/
}
}
