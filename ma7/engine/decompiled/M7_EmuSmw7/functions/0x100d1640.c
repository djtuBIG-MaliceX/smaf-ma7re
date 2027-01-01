// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1640
// address: 0x100d1640
// end: 0x100d16e3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100D1640(_DWORD *a1)
{
_DWORD *result; // eax
int v2; // edx

result = a1; /*0x100d1640*/
if ( (*a1 & 0x200) != 0 ) /*0x100d1649*/
{
v2 = (unsigned __int8)byte_10413820[dword_1099A154]; /*0x100d1651*/
byte_1099A158 = 2; /*0x100d1658*/
dword_1099A150 = v2; /*0x100d165f*/
*a1 &= ~0x200u; /*0x100d1665*/
}
if ( (*a1 & 1) != 0 ) /*0x100d1670*/
*a1 &= ~1u; /*0x100d1675*/
if ( (*a1 & 2) != 0 ) /*0x100d167c*/
*a1 &= ~2u; /*0x100d1681*/
if ( (*a1 & 4) != 0 ) /*0x100d1688*/
*a1 &= ~4u; /*0x100d168d*/
if ( (*a1 & 8) != 0 ) /*0x100d1694*/
*a1 &= ~8u; /*0x100d1699*/
if ( (*a1 & 0x10) != 0 ) /*0x100d16a0*/
*a1 &= ~0x10u; /*0x100d16a5*/
if ( (*a1 & 0x20) != 0 ) /*0x100d16ac*/
*a1 &= ~0x20u; /*0x100d16b1*/
if ( (*a1 & 0x40) != 0 ) /*0x100d16b8*/
*a1 &= ~0x40u; /*0x100d16bd*/
if ( (*a1 & 0x80u) != 0 ) /*0x100d16c3*/
*a1 &= ~0x80u; /*0x100d16cb*/
if ( (*a1 & 0x100) != 0 ) /*0x100d16d2*/
*a1 &= ~0x100u; /*0x100d16da*/
*a1 = 0; /*0x100d16dc*/
return result; /*0x100d16e2*/
}
