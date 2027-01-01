// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191D60
// address: 0x10191d60
// end: 0x10191dd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10191D60(int a1, int a2, _DWORD *a3, int a4, int a5, int a6)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == 0 || a6 == 0 ) /*0x10191d88*/
return -2; /*0x10191dcc*/
if ( *a3 == 0 ) /*0x10191d8f*/
return sub_101A37B0(a1, a2, a3, a4, a5, a6); /*0x10191d9b*/
if ( *a3 == 1 ) /*0x10191daa*/
return sub_101A2CD0(a1, a2, a3, a4, a5, a6); /*0x10191db6*/
return -4; /*0x10191da4*/
}
