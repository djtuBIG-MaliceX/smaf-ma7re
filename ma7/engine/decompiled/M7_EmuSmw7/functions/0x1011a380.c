// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A380
// address: 0x1011a380
// end: 0x1011a3cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A380(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x1011a386*/
return -2; /*0x1011a388*/
v4 = *(_DWORD **)(a1 + 4); /*0x1011a38f*/
if ( v4 == nullptr ) /*0x1011a394*/
return -2; /*0x1011a396*/
if ( a3 == 0 ) /*0x1011a3a4*/
return -2; /*0x1011a3a7*/
if ( *v4 != 1 ) /*0x1011a3b1*/
return -1; /*0x1011a3b4*/
sub_100B2900(a1: v4); /*0x1011a3bb*/
return sub_1011A1A0(a1: a2, a2: a3, a3: (int)v4); /*0x1011a38d*/
}
