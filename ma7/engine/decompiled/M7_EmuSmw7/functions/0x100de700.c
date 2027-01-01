// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DE700
// address: 0x100de700
// end: 0x100de755
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DE700(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_10413948[a1]; /*0x100de713*/
v4 = *a2 != *a3; /*0x100de71e*/
v5 = *a2 == *a3; /*0x100de721*/
word_1099A176[*a2] = v3; /*0x100de723*/
if ( !v5 ) /*0x100de72b*/
word_1099A176[*a3] = v3; /*0x100de730*/
result = sub_100D54C0(a1: 1u, a2); /*0x100de73b*/
if ( v4 ) /*0x100de745*/
return sub_100D54C0(a1: 1u, a2: a3); /*0x100de74a*/
return result; /*0x100de752*/
}
