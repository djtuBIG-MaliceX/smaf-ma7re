// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191590
// address: 0x10191590
// end: 0x1019161b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10191590@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10191590*/
result = 0; /*0x10191592*/
if ( a1 >= 0 ) /*0x10191597*/
{
while ( dword_105A0070[result] < (unsigned int)a1 ) /*0x101915ea*/
{
if ( result == 2 ) /*0x101915ee*/
v2 = 7; /*0x101915f0*/
if ( ++result >= 3u ) /*0x101915f6*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10191601*/
return result; /*0x10191604*/
}
}
*(_BYTE *)(a2 + 14) = byte_105A007C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10191617*/
}
else
{
while ( dword_105A0064[result] > (unsigned int)a1 ) /*0x101915aa*/
{
if ( result == 2 ) /*0x101915ae*/
v2 = 7; /*0x101915b0*/
if ( ++result >= 3u ) /*0x101915b6*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x101915c1*/
return result; /*0x101915c4*/
}
}
*(_BYTE *)(a2 + 14) = byte_105A007C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x101915d7*/
}
return result; /*0x101915c0*/
}
