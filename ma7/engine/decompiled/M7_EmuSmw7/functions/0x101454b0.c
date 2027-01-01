// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101454B0
// address: 0x101454b0
// end: 0x101454f3
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_101454B0(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x101454b8*/
v1 = 0; /*0x101454c0*/
v2 = (_WORD *)(a1 + 1634); /*0x101454c2*/
do /*0x101454ed*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x101454ca*/
if ( *v2 == 4 ) /*0x101454d6*/
result = sub_10137750(a1, a2: v1); /*0x101454da*/
++v1; /*0x101454e2*/
v2 += 236; /*0x101454e3*/
}
while ( v1 < 6 ); /*0x101454ed*/
return result; /*0x101454ef*/
}
