// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E61C0
// address: 0x101e61c0
// end: 0x101e6217
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E61C0@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e61d0*/
v2 = v1 & 0x7F; /*0x101e61e3*/
if ( v1 < 0 ) /*0x101e61e5*/
{
do /*0x101e6210*/
{
v3 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e61f8*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x101e620c*/
}
while ( v3 < 0 ); /*0x101e6210*/
}
return v2; /*0x101e6214*/
}
