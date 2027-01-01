// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012ABF0
// address: 0x1012abf0
// end: 0x1012ac4c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012ABF0(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == nullptr ) /*0x1012ac10*/
return -2; /*0x1012ac45*/
if ( *a3 == 0 ) /*0x1012ac16*/
return sub_1013C580(a1, a2, a3, a4, a5); /*0x1012ac21*/
if ( *a3 != 1 ) /*0x1012ac2f*/
return -4; /*0x1012ac3d*/
*a5 = 0; /*0x1012ac32*/
return 0; /*0x1012ac29*/
}
