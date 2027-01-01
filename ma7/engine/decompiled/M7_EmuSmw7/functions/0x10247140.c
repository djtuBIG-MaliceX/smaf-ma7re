// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247140
// address: 0x10247140
// end: 0x1024716d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247140(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x10247146*/
return -2; /*0x10247146*/
v1 = *(_BYTE **)(a1 + 4); /*0x10247148*/
if ( v1 == nullptr ) /*0x1024714d*/
return -2; /*0x1024714f*/
if ( *v1 == 1 ) /*0x10247158*/
return sub_10231A40(a1, a2: (unsigned __int8)v1[2]); /*0x10247164*/
return -1; /*0x10247154*/
}
