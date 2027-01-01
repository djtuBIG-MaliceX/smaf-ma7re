// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201E20
// address: 0x10201e20
// end: 0x10201eab
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10201E20@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10201e20*/
result = 0; /*0x10201e22*/
if ( a1 >= 0 ) /*0x10201e27*/
{
while ( dword_1066E0A8[result] < (unsigned int)a1 ) /*0x10201e7a*/
{
if ( result == 2 ) /*0x10201e7e*/
v2 = 7; /*0x10201e80*/
if ( ++result >= 3u ) /*0x10201e86*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10201e91*/
return result; /*0x10201e94*/
}
}
*(_BYTE *)(a2 + 14) = byte_1066E0B4[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10201ea7*/
}
else
{
while ( dword_1066E09C[result] > (unsigned int)a1 ) /*0x10201e3a*/
{
if ( result == 2 ) /*0x10201e3e*/
v2 = 7; /*0x10201e40*/
if ( ++result >= 3u ) /*0x10201e46*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10201e51*/
return result; /*0x10201e54*/
}
}
*(_BYTE *)(a2 + 14) = byte_1066E0B4[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10201e67*/
}
return result; /*0x10201e50*/
}
