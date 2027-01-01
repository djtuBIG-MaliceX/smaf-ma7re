// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191DE0
// address: 0x10191de0
// end: 0x10191e3c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10191DE0(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == nullptr ) /*0x10191e00*/
return -2; /*0x10191e35*/
if ( *a3 == 0 ) /*0x10191e06*/
return sub_101A3820(a1, a2, a3, a4, a5); /*0x10191e11*/
if ( *a3 != 1 ) /*0x10191e1f*/
return -4; /*0x10191e2d*/
*a5 = 0; /*0x10191e22*/
return 0; /*0x10191e19*/
}
