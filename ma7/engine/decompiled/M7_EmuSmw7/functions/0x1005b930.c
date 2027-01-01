// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B930
// address: 0x1005b930
// end: 0x1005b9a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005B930(int a1, int a2, _DWORD *a3, int a4, int a5, int a6)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == 0 || a6 == 0 ) /*0x1005b958*/
return -2; /*0x1005b99c*/
if ( *a3 == 0 ) /*0x1005b95f*/
return sub_1006E080(a1, a2, a3, a4, a5, a6); /*0x1005b96b*/
if ( *a3 == 1 ) /*0x1005b97a*/
return sub_1006D5A0(a1, a2, a3, a4, a5, a6); /*0x1005b986*/
return -4; /*0x1005b974*/
}
