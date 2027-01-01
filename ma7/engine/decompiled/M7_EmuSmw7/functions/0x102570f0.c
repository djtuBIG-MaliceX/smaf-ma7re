// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102570F0
// address: 0x102570f0
// end: 0x1025713c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102570F0(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x102570f6*/
return -2; /*0x102570f8*/
v4 = *(_DWORD **)(a1 + 4); /*0x102570ff*/
if ( v4 == nullptr ) /*0x10257104*/
return -2; /*0x10257106*/
if ( a3 == 0 ) /*0x10257114*/
return -2; /*0x10257117*/
if ( *v4 != 1 ) /*0x10257121*/
return -1; /*0x10257124*/
sub_100B2900(a1: v4); /*0x1025712b*/
return sub_10256F10(a1: a2, a2: a3, a3: (int)v4); /*0x102570fd*/
}
