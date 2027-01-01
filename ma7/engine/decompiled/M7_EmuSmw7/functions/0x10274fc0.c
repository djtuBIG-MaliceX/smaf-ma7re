// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274FC0
// address: 0x10274fc0
// end: 0x10275063
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10274FC0(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x10274fc0*/
if ( (*a1 & 0x200) != 0 ) /*0x10274fc9*/
{
v2 = (unsigned __int8)byte_10743BB0[dword_10AB50AC]; /*0x10274fd1*/
byte_10AB50B0 = 2; /*0x10274fd8*/
dword_10AB50A8 = v2; /*0x10274fdf*/
*a1 &= ~0x200u; /*0x10274fe5*/
}
if ( (*a1 & 1) != 0 ) /*0x10274ff0*/
*a1 &= ~1u; /*0x10274ff5*/
if ( (*a1 & 2) != 0 ) /*0x10274ffc*/
*a1 &= ~2u; /*0x10275001*/
if ( (*a1 & 4) != 0 ) /*0x10275008*/
*a1 &= ~4u; /*0x1027500d*/
if ( (*a1 & 8) != 0 ) /*0x10275014*/
*a1 &= ~8u; /*0x10275019*/
if ( (*a1 & 0x10) != 0 ) /*0x10275020*/
*a1 &= ~0x10u; /*0x10275025*/
if ( (*a1 & 0x20) != 0 ) /*0x1027502c*/
*a1 &= ~0x20u; /*0x10275031*/
if ( (*a1 & 0x40) != 0 ) /*0x10275038*/
*a1 &= ~0x40u; /*0x1027503d*/
if ( (*a1 & 0x80u) != 0 ) /*0x10275043*/
*a1 &= ~0x80u; /*0x1027504b*/
if ( (*a1 & 0x100) != 0 ) /*0x10275052*/
*a1 &= ~0x100u; /*0x1027505a*/
*a1 = 0; /*0x1027505c*/
return result; /*0x10275062*/
}
