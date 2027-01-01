// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270CB0
// address: 0x10270cb0
// end: 0x10270cf3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270CB0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x10270cb3*/
{
v3 = sub_1026F950(a1: dword_107973EC); /*0x10270ccc*/
v4 = sub_10133610(a1: v3, a2); /*0x10270cd5*/
a2[v4] = -1; /*0x10270cda*/
a2[++v4] = 0; /*0x10270ce1*/
dword_107973EC = 0; /*0x10270ce4*/
dword_107973F0 = 0; /*0x10270cea*/
return v4 + 1; /*0x10270cf0*/
}
else
{
dword_107973EC = 0; /*0x10270cb5*/
return -3; /*0x10270cbf*/
}
}
