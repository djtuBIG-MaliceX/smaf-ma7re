// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AC4E0
// address: 0x101ac4e0
// end: 0x101ac523
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_101AC4E0(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x101ac4e8*/
v1 = 0; /*0x101ac4f0*/
v2 = (_WORD *)(a1 + 1634); /*0x101ac4f2*/
do /*0x101ac51d*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x101ac4fa*/
if ( *v2 == 4 ) /*0x101ac506*/
result = sub_1019E7F0(a1, a2: v1); /*0x101ac50a*/
++v1; /*0x101ac512*/
v2 += 236; /*0x101ac513*/
}
while ( v1 < 6 ); /*0x101ac51d*/
return result; /*0x101ac51f*/
}
