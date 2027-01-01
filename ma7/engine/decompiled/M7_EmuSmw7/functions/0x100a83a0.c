// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A83A0
// address: 0x100a83a0
// end: 0x100a83f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A83A0@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a83b0*/
v2 = v1 & 0x7F; /*0x100a83c3*/
if ( v1 < 0 ) /*0x100a83c5*/
{
do /*0x100a83f0*/
{
v3 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a83d8*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x100a83ec*/
}
while ( v3 < 0 ); /*0x100a83f0*/
}
return v2; /*0x100a83f4*/
}
