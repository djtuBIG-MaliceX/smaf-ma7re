// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021CFC0
// address: 0x1021cfc0
// end: 0x1021d003
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_1021CFC0(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x1021cfc8*/
v1 = 0; /*0x1021cfd0*/
v2 = (_WORD *)(a1 + 1634); /*0x1021cfd2*/
do /*0x1021cffd*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x1021cfda*/
if ( *v2 == 4 ) /*0x1021cfe6*/
result = sub_1020F230(a1, a2: v1); /*0x1021cfea*/
++v1; /*0x1021cff2*/
v2 += 236; /*0x1021cff3*/
}
while ( v1 < 6 ); /*0x1021cffd*/
return result; /*0x1021cfff*/
}
