// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FF20
// address: 0x1019ff20
// end: 0x1019ffc3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1019FF20(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x1019ff20*/
if ( (*a1 & 0x200) != 0 ) /*0x1019ff29*/
{
v2 = (unsigned __int8)byte_105ACFB0[dword_10A1A624]; /*0x1019ff31*/
byte_10A1A628 = 2; /*0x1019ff38*/
dword_10A1A620 = v2; /*0x1019ff3f*/
*a1 &= ~0x200u; /*0x1019ff45*/
}
if ( (*a1 & 1) != 0 ) /*0x1019ff50*/
*a1 &= ~1u; /*0x1019ff55*/
if ( (*a1 & 2) != 0 ) /*0x1019ff5c*/
*a1 &= ~2u; /*0x1019ff61*/
if ( (*a1 & 4) != 0 ) /*0x1019ff68*/
*a1 &= ~4u; /*0x1019ff6d*/
if ( (*a1 & 8) != 0 ) /*0x1019ff74*/
*a1 &= ~8u; /*0x1019ff79*/
if ( (*a1 & 0x10) != 0 ) /*0x1019ff80*/
*a1 &= ~0x10u; /*0x1019ff85*/
if ( (*a1 & 0x20) != 0 ) /*0x1019ff8c*/
*a1 &= ~0x20u; /*0x1019ff91*/
if ( (*a1 & 0x40) != 0 ) /*0x1019ff98*/
*a1 &= ~0x40u; /*0x1019ff9d*/
if ( (*a1 & 0x80u) != 0 ) /*0x1019ffa3*/
*a1 &= ~0x80u; /*0x1019ffab*/
if ( (*a1 & 0x100) != 0 ) /*0x1019ffb2*/
*a1 &= ~0x100u; /*0x1019ffba*/
*a1 = 0; /*0x1019ffbc*/
return result; /*0x1019ffc2*/
}
