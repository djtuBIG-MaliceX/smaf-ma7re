// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138C70
// address: 0x10138c70
// end: 0x10138d13
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10138C70(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x10138c70*/
if ( (*a1 & 0x200) != 0 ) /*0x10138c79*/
{
v2 = (unsigned __int8)byte_104E03E8[dword_109DA3BC]; /*0x10138c81*/
byte_109DA3C0 = 2; /*0x10138c88*/
dword_109DA3B8 = v2; /*0x10138c8f*/
*a1 &= ~0x200u; /*0x10138c95*/
}
if ( (*a1 & 1) != 0 ) /*0x10138ca0*/
*a1 &= ~1u; /*0x10138ca5*/
if ( (*a1 & 2) != 0 ) /*0x10138cac*/
*a1 &= ~2u; /*0x10138cb1*/
if ( (*a1 & 4) != 0 ) /*0x10138cb8*/
*a1 &= ~4u; /*0x10138cbd*/
if ( (*a1 & 8) != 0 ) /*0x10138cc4*/
*a1 &= ~8u; /*0x10138cc9*/
if ( (*a1 & 0x10) != 0 ) /*0x10138cd0*/
*a1 &= ~0x10u; /*0x10138cd5*/
if ( (*a1 & 0x20) != 0 ) /*0x10138cdc*/
*a1 &= ~0x20u; /*0x10138ce1*/
if ( (*a1 & 0x40) != 0 ) /*0x10138ce8*/
*a1 &= ~0x40u; /*0x10138ced*/
if ( (*a1 & 0x80u) != 0 ) /*0x10138cf3*/
*a1 &= ~0x80u; /*0x10138cfb*/
if ( (*a1 & 0x100) != 0 ) /*0x10138d02*/
*a1 &= ~0x100u; /*0x10138d0a*/
*a1 = 0; /*0x10138d0c*/
return result; /*0x10138d12*/
}
