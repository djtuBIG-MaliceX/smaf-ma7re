// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D10A0
// address: 0x100d10a0
// end: 0x100d10e9
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D10A0(int a1)
{
int v2; // esi
int v3; // edi

if ( a1 == 0 ) /*0x100d10a7*/
return 0; /*0x100d10a9*/
v2 = a1 >> ((31 - sub_10138780(a1)) >> 1); /*0x100d10c4*/
v3 = 0; /*0x100d10c6*/
do /*0x100d10e0*/
{
if ( (unsigned __int16)(((__int16)v2 + a1 / (__int16)v2) >> 1) == (_WORD)v2 ) /*0x100d10d7*/
break; /*0x100d10d7*/
++v3; /*0x100d10d9*/
v2 = ((__int16)v2 + a1 / (__int16)v2) >> 1; /*0x100d10de*/
}
while ( (__int16)v3 < 6 ); /*0x100d10e0*/
return v2; /*0x100d10ac*/
}
