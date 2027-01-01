// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BC20
// address: 0x1004bc20
// end: 0x1004bc57
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004BC20(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x1004bc26*/
return -2; /*0x1004bc28*/
v3 = *(_DWORD **)(a1 + 4); /*0x1004bc2f*/
if ( v3 == nullptr ) /*0x1004bc34*/
return -2; /*0x1004bc36*/
if ( (*a2 & 1) != 0 ) /*0x1004bc44*/
sub_101F1CA0(); /*0x1004bc48*/
*v3 = 1; /*0x1004bc4d*/
return 0; /*0x1004bc2d*/
}
