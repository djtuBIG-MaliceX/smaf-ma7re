// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A630
// address: 0x1009a630
// end: 0x1009a64e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1009A630(_BYTE *a1, int a2, int a3)
{
int v3; // esi
_BYTE *v4; // eax

v3 = a3; /*0x1009a631*/
if ( a3 != 0 ) /*0x1009a637*/
{
v4 = a1; /*0x1009a639*/
do /*0x1009a64a*/
{
*v4 = v4[a2 - (_DWORD)a1]; /*0x1009a646*/
++v4; /*0x1009a648*/
--v3; /*0x1009a649*/
}
while ( v3 != 0 ); /*0x1009a64a*/
}
}
