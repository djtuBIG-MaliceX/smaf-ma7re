// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077880
// address: 0x10077880
// end: 0x100778d9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077880(unsigned int a1, _WORD *a2, __int16 *a3)
{
unsigned __int16 v3; // cx
int result; // eax
__int16 v5; // cx

*a2 = 4 * (a1 & 0x7F); /*0x10077898*/
v3 = 15 - ((a1 >> 7) & 7); /*0x100778a4*/
*a3 = 1; /*0x100778a9*/
result = 15 - v3; /*0x100778be*/
if ( v3 < 0xFu ) /*0x100778c2*/
{
v5 = 1; /*0x100778c4*/
do /*0x100778d3*/
{
v5 *= 2; /*0x100778d0*/
--result; /*0x100778d2*/
}
while ( result != 0 ); /*0x100778d3*/
*a3 = v5; /*0x100778d5*/
}
return result; /*0x100778b5*/
}
