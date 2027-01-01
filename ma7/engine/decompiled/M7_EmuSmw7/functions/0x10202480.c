// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202480
// address: 0x10202480
// end: 0x102024d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10202480(int a1, int a2, int a3)
{
if ( a1 == 0 || a2 == 0 || a3 == 0 ) /*0x10202497*/
return -2; /*0x102024d1*/
if ( *(_DWORD *)a3 == 0 && (*(_BYTE *)(a3 + 4) & 2) != 0 ) /*0x102024a3*/
return sub_10213EE0(a1, a2, a3); /*0x102024a8*/
if ( *(_DWORD *)a3 == 1 && (*(_BYTE *)(a3 + 4) & 4) != 0 ) /*0x102024bb*/
return sub_10213320(a1, a2, a3); /*0x102024c0*/
return -4; /*0x102024b0*/
}
