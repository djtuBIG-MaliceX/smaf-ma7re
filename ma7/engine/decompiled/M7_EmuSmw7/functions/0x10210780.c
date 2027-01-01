// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210780
// address: 0x10210780
// end: 0x10210823
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10210780(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x10210780*/
if ( (*a1 & 0x200) != 0 ) /*0x10210789*/
{
v2 = (unsigned __int8)byte_1067AFE8[dword_10A74F44]; /*0x10210791*/
byte_10A74F48 = 2; /*0x10210798*/
dword_10A74F40 = v2; /*0x1021079f*/
*a1 &= ~0x200u; /*0x102107a5*/
}
if ( (*a1 & 1) != 0 ) /*0x102107b0*/
*a1 &= ~1u; /*0x102107b5*/
if ( (*a1 & 2) != 0 ) /*0x102107bc*/
*a1 &= ~2u; /*0x102107c1*/
if ( (*a1 & 4) != 0 ) /*0x102107c8*/
*a1 &= ~4u; /*0x102107cd*/
if ( (*a1 & 8) != 0 ) /*0x102107d4*/
*a1 &= ~8u; /*0x102107d9*/
if ( (*a1 & 0x10) != 0 ) /*0x102107e0*/
*a1 &= ~0x10u; /*0x102107e5*/
if ( (*a1 & 0x20) != 0 ) /*0x102107ec*/
*a1 &= ~0x20u; /*0x102107f1*/
if ( (*a1 & 0x40) != 0 ) /*0x102107f8*/
*a1 &= ~0x40u; /*0x102107fd*/
if ( (*a1 & 0x80u) != 0 ) /*0x10210803*/
*a1 &= ~0x80u; /*0x1021080b*/
if ( (*a1 & 0x100) != 0 ) /*0x10210812*/
*a1 &= ~0x100u; /*0x1021081a*/
*a1 = 0; /*0x1021081c*/
return result; /*0x10210822*/
}
