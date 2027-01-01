// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A540
// address: 0x1010a540
// end: 0x1010a56d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A540(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x1010a546*/
return -2; /*0x1010a546*/
v1 = *(_BYTE **)(a1 + 4); /*0x1010a548*/
if ( v1 == nullptr ) /*0x1010a54d*/
return -2; /*0x1010a54f*/
if ( *v1 == 1 ) /*0x1010a558*/
return sub_100F31D0(a1, a2: (unsigned __int8)v1[2]); /*0x1010a564*/
return -1; /*0x1010a554*/
}
