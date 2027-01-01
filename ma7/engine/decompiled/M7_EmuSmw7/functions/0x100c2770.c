// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2770
// address: 0x100c2770
// end: 0x100c279d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C2770(unsigned int a1)
{
if ( *(_DWORD *)dword_10996198 == 0 || *(_DWORD *)(dword_10996198 + 4) == 0 ) /*0x100c277f*/
return -1; /*0x100c2799*/
if ( a1 <= *(_DWORD *)(dword_10996198 + 60) ) /*0x100c2788*/
return sub_100D22C0(a1); /*0x100c2794*/
return -2; /*0x100c278f*/
}
