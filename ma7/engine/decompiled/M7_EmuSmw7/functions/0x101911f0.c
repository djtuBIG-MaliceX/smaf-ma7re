// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101911F0
// address: 0x101911f0
// end: 0x1019123b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_101911F0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x101911f0*/
result = 0; /*0x101911f2*/
while ( dword_1059FFF8[result] <= a1 ) /*0x1019120a*/
{
if ( result == 2 ) /*0x1019120e*/
v2 = -64; /*0x10191210*/
if ( ++result >= 3u ) /*0x10191216*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x10191221*/
return result; /*0x10191224*/
}
}
*(_BYTE *)(a2 + 9) = byte_105A0004[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x10191237*/
return result; /*0x10191220*/
}
