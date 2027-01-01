// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10040150
// address: 0x10040150
// end: 0x100401a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10040150@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040160*/
v2 = v1 & 0x7F; /*0x10040173*/
if ( v1 < 0 ) /*0x10040175*/
{
do /*0x100401a0*/
{
v3 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040188*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x1004019c*/
}
while ( v3 < 0 ); /*0x100401a0*/
}
return v2; /*0x100401a4*/
}
