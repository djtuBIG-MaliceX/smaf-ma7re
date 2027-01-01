// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018EF70
// address: 0x1018ef70
// end: 0x1018ef9a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1018EF70(char a1)
{
if ( *(_DWORD *)(112 * (a1 & 3) + dword_10A119D0 + 4) != 0 ) /*0x1018ef8a*/
sub_1018EC00(a1: a1 & 3); /*0x1018ef95*/
else
sub_1018ED20(a1: a1 & 3); /*0x1018ef90*/
}
