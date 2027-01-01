// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A050
// address: 0x1012a050
// end: 0x1012a09b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1012A050@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1012a050*/
result = 0; /*0x1012a052*/
while ( dword_104D3430[result] <= a1 ) /*0x1012a06a*/
{
if ( result == 2 ) /*0x1012a06e*/
v2 = -64; /*0x1012a070*/
if ( ++result >= 3u ) /*0x1012a076*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x1012a081*/
return result; /*0x1012a084*/
}
}
*(_BYTE *)(a2 + 9) = byte_104D343C[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x1012a097*/
return result; /*0x1012a080*/
}
