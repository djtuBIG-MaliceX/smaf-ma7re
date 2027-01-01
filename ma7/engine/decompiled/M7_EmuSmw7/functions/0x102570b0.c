// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102570B0
// address: 0x102570b0
// end: 0x102570e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102570B0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x102570b6*/
return -2; /*0x102570b8*/
v2 = *(_DWORD **)(a1 + 4); /*0x102570bf*/
if ( v2 == nullptr ) /*0x102570c4*/
return -2; /*0x102570c6*/
if ( *v2 == 0 ) /*0x102570d0*/
return -1; /*0x102570d2*/
sub_100B2900(a1: *(_DWORD **)(a1 + 4)); /*0x102570d9*/
*v2 = 0; /*0x102570de*/
return 0; /*0x102570bd*/
}
