// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3700
// address: 0x100c3700
// end: 0x100c3773
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C3700(int a1, int a2, _DWORD *a3, int a4, int a5, int a6)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == 0 || a6 == 0 ) /*0x100c3728*/
return -2; /*0x100c376c*/
if ( *a3 == 0 ) /*0x100c372f*/
return sub_100D4EE0(a1, a2, a3, a4, a5, a6); /*0x100c373b*/
if ( *a3 == 1 ) /*0x100c374a*/
return sub_100D43F0(a1, a2, a3, a4, a5, a6); /*0x100c3756*/
return -4; /*0x100c3744*/
}
