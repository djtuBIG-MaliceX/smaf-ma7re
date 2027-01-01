// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257140
// address: 0x10257140
// end: 0x10257193
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10257140(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x10257146*/
return -2; /*0x10257146*/
v4 = *(_DWORD **)(a1 + 4); /*0x10257148*/
if ( v4 == nullptr || a4 == nullptr ) /*0x10257155*/
return -2; /*0x10257157*/
if ( a2 == 5 ) /*0x10257164*/
{
*a4 = v4[10]; /*0x1025718e*/
return 0; /*0x10257190*/
}
else if ( a2 == 10 ) /*0x10257169*/
{
return sub_101F1980(a1: (int)a4, a2: (int)v4); /*0x10257182*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x10257177*/
{
*a4 = v4[9]; /*0x1025717c*/
return 0; /*0x1025717e*/
}
else
{
return -1; /*0x10257170*/
}
}
