// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024C330
// address: 0x1024c330
// end: 0x1024c387
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024C330@<eax>(int a1@<edi>)
{
char v1; // al
int v2; // esi
char v3; // al

v1 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c340*/
v2 = v1 & 0x7F; /*0x1024c353*/
if ( v1 < 0 ) /*0x1024c355*/
{
do /*0x1024c380*/
{
v3 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c368*/
v2 = (v3 & 0x7F) + (v2 << 7); /*0x1024c37c*/
}
while ( v3 < 0 ); /*0x1024c380*/
}
return v2; /*0x1024c384*/
}
