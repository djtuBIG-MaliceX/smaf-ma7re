// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102024E0
// address: 0x102024e0
// end: 0x10202553
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102024E0(int a1, int a2, _DWORD *a3, int a4, int a5, int a6)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == 0 || a6 == 0 ) /*0x10202508*/
return -2; /*0x1020254c*/
if ( *a3 == 0 ) /*0x1020250f*/
return sub_10214020(a1, a2, a3, a4, a5, a6); /*0x1020251b*/
if ( *a3 == 1 ) /*0x1020252a*/
return sub_10213530(a1, a2, a3, a4, a5, a6); /*0x10202536*/
return -4; /*0x10202524*/
}
