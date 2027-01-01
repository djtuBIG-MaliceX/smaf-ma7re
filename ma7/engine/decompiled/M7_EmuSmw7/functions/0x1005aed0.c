// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AED0
// address: 0x1005aed0
// end: 0x1005af1b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1005AED0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1005aed0*/
result = 0; /*0x1005aed2*/
while ( dword_10339C98[result] <= a1 ) /*0x1005aeea*/
{
if ( result == 2 ) /*0x1005aeee*/
v2 = -64; /*0x1005aef0*/
if ( ++result >= 3u ) /*0x1005aef6*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x1005af01*/
return result; /*0x1005af04*/
}
}
*(_BYTE *)(a2 + 9) = byte_10339CA4[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x1005af17*/
return result; /*0x1005af00*/
}
