// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3040
// address: 0x100c3040
// end: 0x100c30cb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_100C3040@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x100c3040*/
result = 0; /*0x100c3042*/
if ( a1 >= 0 ) /*0x100c3047*/
{
while ( dword_104068E0[result] < (unsigned int)a1 ) /*0x100c309a*/
{
if ( result == 2 ) /*0x100c309e*/
v2 = 7; /*0x100c30a0*/
if ( ++result >= 3u ) /*0x100c30a6*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x100c30b1*/
return result; /*0x100c30b4*/
}
}
*(_BYTE *)(a2 + 14) = byte_104068EC[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x100c30c7*/
}
else
{
while ( dword_104068D4[result] > (unsigned int)a1 ) /*0x100c305a*/
{
if ( result == 2 ) /*0x100c305e*/
v2 = 7; /*0x100c3060*/
if ( ++result >= 3u ) /*0x100c3066*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x100c3071*/
return result; /*0x100c3074*/
}
}
*(_BYTE *)(a2 + 14) = byte_104068EC[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x100c3087*/
}
return result; /*0x100c3070*/
}
