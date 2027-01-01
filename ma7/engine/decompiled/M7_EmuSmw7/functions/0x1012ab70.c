// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012AB70
// address: 0x1012ab70
// end: 0x1012abe3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012AB70(int a1, int a2, _DWORD *a3, int a4, int a5, int a6)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == 0 || a6 == 0 ) /*0x1012ab98*/
return -2; /*0x1012abdc*/
if ( *a3 == 0 ) /*0x1012ab9f*/
return sub_1013C510(a1, a2, a3, a4, a5, a6); /*0x1012abab*/
if ( *a3 == 1 ) /*0x1012abba*/
return sub_1013BA20(a1, a2, a3, a4, a5, a6); /*0x1012abc6*/
return -4; /*0x1012abb4*/
}
