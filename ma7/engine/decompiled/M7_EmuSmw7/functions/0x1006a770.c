// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A770
// address: 0x1006a770
// end: 0x1006a813
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1006A770(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x1006a770*/
if ( (*a1 & 0x200) != 0 ) /*0x1006a779*/
{
v2 = (unsigned __int8)byte_10346C58[dword_10959EEC]; /*0x1006a781*/
byte_10959EF0 = 2; /*0x1006a788*/
dword_10959EE8 = v2; /*0x1006a78f*/
*a1 &= ~0x200u; /*0x1006a795*/
}
if ( (*a1 & 1) != 0 ) /*0x1006a7a0*/
*a1 &= ~1u; /*0x1006a7a5*/
if ( (*a1 & 2) != 0 ) /*0x1006a7ac*/
*a1 &= ~2u; /*0x1006a7b1*/
if ( (*a1 & 4) != 0 ) /*0x1006a7b8*/
*a1 &= ~4u; /*0x1006a7bd*/
if ( (*a1 & 8) != 0 ) /*0x1006a7c4*/
*a1 &= ~8u; /*0x1006a7c9*/
if ( (*a1 & 0x10) != 0 ) /*0x1006a7d0*/
*a1 &= ~0x10u; /*0x1006a7d5*/
if ( (*a1 & 0x20) != 0 ) /*0x1006a7dc*/
*a1 &= ~0x20u; /*0x1006a7e1*/
if ( (*a1 & 0x40) != 0 ) /*0x1006a7e8*/
*a1 &= ~0x40u; /*0x1006a7ed*/
if ( (*a1 & 0x80u) != 0 ) /*0x1006a7f3*/
*a1 &= ~0x80u; /*0x1006a7fb*/
if ( (*a1 & 0x100) != 0 ) /*0x1006a802*/
*a1 &= ~0x100u; /*0x1006a80a*/
*a1 = 0; /*0x1006a80c*/
return result; /*0x1006a812*/
}
