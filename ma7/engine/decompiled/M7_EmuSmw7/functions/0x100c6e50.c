// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6E50
// address: 0x100c6e50
// end: 0x100c6e93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6E50@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x100c6e53*/
{
v3 = sub_100C5CD0(a1: dword_10775B94); /*0x100c6e6c*/
v4 = sub_10133610(a1: v3); /*0x100c6e75*/
*(_BYTE *)(v4 + a2) = -1; /*0x100c6e7a*/
*(_BYTE *)(++v4 + a2) = 0; /*0x100c6e81*/
dword_10775B94 = 0; /*0x100c6e84*/
dword_10775B98 = 0; /*0x100c6e8a*/
return v4 + 1; /*0x100c6e90*/
}
else
{
dword_10775B94 = 0; /*0x100c6e55*/
return -3; /*0x100c6e5f*/
}
}
