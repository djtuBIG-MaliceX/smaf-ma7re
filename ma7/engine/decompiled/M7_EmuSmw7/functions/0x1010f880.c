// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010F880
// address: 0x1010f880
// end: 0x1010f8d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010F880@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010f890*/
v2 = v1 & 0x7F; /*0x1010f8a3*/
if ( v1 < 0 ) /*0x1010f8a5*/
{
do /*0x1010f8d0*/
{
v3 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010f8b8*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x1010f8cc*/
}
while ( v3 < 0 ); /*0x1010f8d0*/
}
return v2; /*0x1010f8d4*/
}
