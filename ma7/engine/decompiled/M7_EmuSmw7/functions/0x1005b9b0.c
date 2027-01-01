// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B9B0
// address: 0x1005b9b0
// end: 0x1005ba0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005B9B0(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == nullptr ) /*0x1005b9d0*/
return -2; /*0x1005ba05*/
if ( *a3 == 0 ) /*0x1005b9d6*/
return sub_1006E0F0(a1, a2, a3, a4, a5); /*0x1005b9e1*/
if ( *a3 != 1 ) /*0x1005b9ef*/
return -4; /*0x1005b9fd*/
*a5 = 0; /*0x1005b9f2*/
return 0; /*0x1005b9e9*/
}
