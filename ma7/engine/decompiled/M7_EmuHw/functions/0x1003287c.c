// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003287C
// address: 0x1003287c
// end: 0x100328c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003287C(unsigned __int8 a1)
{
int result; // eax

if ( a1 < 0x10u ) /*0x10032884*/
{
result = 7 * a1; /*0x1003288d*/
byte_10237800[result] = 96; /*0x10032896*/
byte_10237802[result] = 8; /*0x1003289d*/
byte_10237803[result] = 0; /*0x100328a3*/
byte_10237801[result] = 64; /*0x100328a9*/
byte_10237804[result] = 8; /*0x100328b0*/
byte_10237805[result] = 0; /*0x100328b6*/
byte_10237806[result] = 0; /*0x100328bc*/
}
return result; /*0x100328c2*/
}
