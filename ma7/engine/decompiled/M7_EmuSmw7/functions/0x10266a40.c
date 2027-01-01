// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266A40
// address: 0x10266a40
// end: 0x10266acb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10266A40@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10266a40*/
result = 0; /*0x10266a42*/
if ( a1 >= 0 ) /*0x10266a47*/
{
while ( dword_10736C70[result] < (unsigned int)a1 ) /*0x10266a9a*/
{
if ( result == 2 ) /*0x10266a9e*/
v2 = 7; /*0x10266aa0*/
if ( ++result >= 3u ) /*0x10266aa6*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10266ab1*/
return result; /*0x10266ab4*/
}
}
*(_BYTE *)(a2 + 14) = byte_10736C7C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10266ac7*/
}
else
{
while ( dword_10736C64[result] > (unsigned int)a1 ) /*0x10266a5a*/
{
if ( result == 2 ) /*0x10266a5e*/
v2 = 7; /*0x10266a60*/
if ( ++result >= 3u ) /*0x10266a66*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10266a71*/
return result; /*0x10266a74*/
}
}
*(_BYTE *)(a2 + 14) = byte_10736C7C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x10266a87*/
}
return result; /*0x10266a70*/
}
