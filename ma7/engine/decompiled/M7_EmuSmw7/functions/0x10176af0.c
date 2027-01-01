// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176AF0
// address: 0x10176af0
// end: 0x10176b47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10176AF0@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10176b00*/
v2 = v1 & 0x7F; /*0x10176b13*/
if ( v1 < 0 ) /*0x10176b15*/
{
do /*0x10176b40*/
{
v3 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10176b28*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x10176b3c*/
}
while ( v3 < 0 ); /*0x10176b40*/
}
return v2; /*0x10176b44*/
}
