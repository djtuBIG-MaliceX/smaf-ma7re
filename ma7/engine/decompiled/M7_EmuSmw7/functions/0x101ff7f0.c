// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF7F0
// address: 0x101ff7f0
// end: 0x101ff81a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101FF7F0(char a1)
{
if ( *(_DWORD *)(112 * (a1 & 3) + dword_10A6C2F0 + 4) != 0 ) /*0x101ff80a*/
sub_101FF480(a1: a1 & 3); /*0x101ff815*/
else
sub_101FF5A0(a1: a1 & 3); /*0x101ff810*/
}
