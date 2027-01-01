// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A3D0
// address: 0x1011a3d0
// end: 0x1011a423
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A3D0(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x1011a3d6*/
return -2; /*0x1011a3d6*/
v4 = *(_DWORD **)(a1 + 4); /*0x1011a3d8*/
if ( v4 == nullptr || a4 == nullptr ) /*0x1011a3e5*/
return -2; /*0x1011a3e7*/
if ( a2 == 5 ) /*0x1011a3f4*/
{
*a4 = v4[10]; /*0x1011a41e*/
return 0; /*0x1011a420*/
}
else if ( a2 == 10 ) /*0x1011a3f9*/
{
return sub_101F1980(a1: v4); /*0x1011a412*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x1011a407*/
{
*a4 = v4[9]; /*0x1011a40c*/
return 0; /*0x1011a40e*/
}
else
{
return -1; /*0x1011a400*/
}
}
