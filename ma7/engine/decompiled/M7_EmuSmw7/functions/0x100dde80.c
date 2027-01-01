// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DDE80
// address: 0x100dde80
// end: 0x100ddec3
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_100DDE80(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x100dde88*/
v1 = 0; /*0x100dde90*/
v2 = (_WORD *)(a1 + 1634); /*0x100dde92*/
do /*0x100ddebd*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x100dde9a*/
if ( *v2 == 4 ) /*0x100ddea6*/
result = sub_100CFF40(a1, a2: v1); /*0x100ddeaa*/
++v1; /*0x100ddeb2*/
v2 += 236; /*0x100ddeb3*/
}
while ( v1 < 6 ); /*0x100ddebd*/
return result; /*0x100ddebf*/
}
