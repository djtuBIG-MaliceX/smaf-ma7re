// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181950
// address: 0x10181950
// end: 0x1018199c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10181950(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x10181956*/
return -2; /*0x10181958*/
v4 = *(_DWORD **)(a1 + 4); /*0x1018195f*/
if ( v4 == nullptr ) /*0x10181964*/
return -2; /*0x10181966*/
if ( a3 == 0 ) /*0x10181974*/
return -2; /*0x10181977*/
if ( *v4 != 1 ) /*0x10181981*/
return -1; /*0x10181984*/
sub_100B2900(a1: v4); /*0x1018198b*/
return sub_10181770(a1: a2, a2: a3, a3: (int)v4); /*0x1018195d*/
}
