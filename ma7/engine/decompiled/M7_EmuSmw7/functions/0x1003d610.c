// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D610
// address: 0x1003d610
// end: 0x1003d646
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D610(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x1003d616*/
return -2; /*0x1003d618*/
v2 = *(_DWORD **)(a1 + 4); /*0x1003d61f*/
if ( v2 == nullptr ) /*0x1003d624*/
return -2; /*0x1003d626*/
if ( *v2 == 0 ) /*0x1003d630*/
return -1; /*0x1003d632*/
sub_10172130(); /*0x1003d637*/
*v2 = 0; /*0x1003d63c*/
return 0; /*0x1003d61d*/
}
