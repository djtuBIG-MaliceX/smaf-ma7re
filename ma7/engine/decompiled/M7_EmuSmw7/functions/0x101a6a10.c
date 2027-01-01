// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A6A10
// address: 0x101a6a10
// end: 0x101a6ab8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A6A10()
{
int v0; // ecx

sub_101ACC80(a1: SBYTE2(dword_10A1A938)); /*0x101a6a18*/
v0 = (((word_10A1A6F0 >> 7) /*0x101a6a5f*/
* ((word_10A1A6F0 >> 7) * ((word_10A1A6F0 >> 7) * ((word_10A1A6F0 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x101a6a6b*/
word_10A1A6CA = 0x7FFF; /*0x101a6a74*/
else
word_10A1A6CA = 0x40000000 / v0; /*0x101a6a8f*/
word_10A1A6D6 = 0x7FFF; /*0x101a6aa5*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFBAE); /*0x101a6ab7*/
}
