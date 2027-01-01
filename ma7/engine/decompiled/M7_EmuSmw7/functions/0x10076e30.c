// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10076E30
// address: 0x10076e30
// end: 0x10076e73
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_10076E30(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x10076e38*/
v1 = 0; /*0x10076e40*/
v2 = (_WORD *)(a1 + 1634); /*0x10076e42*/
do /*0x10076e6d*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x10076e4a*/
if ( *v2 == 4 ) /*0x10076e56*/
result = sub_100692B0(a1, a2: v1); /*0x10076e5a*/
++v1; /*0x10076e62*/
v2 += 236; /*0x10076e63*/
}
while ( v1 < 6 ); /*0x10076e6d*/
return result; /*0x10076e6f*/
}
