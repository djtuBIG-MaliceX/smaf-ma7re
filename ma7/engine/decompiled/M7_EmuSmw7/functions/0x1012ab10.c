// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012AB10
// address: 0x1012ab10
// end: 0x1012ab68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012AB10(int a1, int a2, int a3)
{
if ( a1 == 0 || a2 == 0 || a3 == 0 ) /*0x1012ab27*/
return -2; /*0x1012ab61*/
if ( *(_DWORD *)a3 == 0 && (*(_BYTE *)(a3 + 4) & 2) != 0 ) /*0x1012ab33*/
return sub_1013C3D0(a1, a2, a3); /*0x1012ab38*/
if ( *(_DWORD *)a3 == 1 && (*(_BYTE *)(a3 + 4) & 4) != 0 ) /*0x1012ab4b*/
return sub_1013B810(a1, a2, a3); /*0x1012ab50*/
return -4; /*0x1012ab40*/
}
