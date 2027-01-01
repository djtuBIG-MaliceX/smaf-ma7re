// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027DBC0
// address: 0x1027dbc0
// end: 0x1027dc03
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_1027DBC0(int a1)
{
__int16 v1; // si
_WORD *v2; // edi
_WORD *result; // eax

sub_10273390(a1); /*0x1027dbc8*/
v1 = 0; /*0x1027dbd0*/
v2 = (_WORD *)(a1 + 1634); /*0x1027dbd2*/
do /*0x1027dbfd*/
{
result = (_WORD *)sub_10068A00(a1, a2: v1); /*0x1027dbda*/
if ( *v2 == 4 ) /*0x1027dbe6*/
result = sub_10273CB0(a1, a2: v1); /*0x1027dbea*/
++v1; /*0x1027dbf2*/
v2 += 236; /*0x1027dbf3*/
}
while ( v1 < 6 ); /*0x1027dbfd*/
return result; /*0x1027dbff*/
}
