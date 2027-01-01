// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205C80
// address: 0x10205c80
// end: 0x10205cc3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10205C80@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x10205c83*/
{
v3 = sub_10204B00(a1: dword_1078E41C); /*0x10205c9c*/
v4 = sub_10133610(a1: v3, a2); /*0x10205ca5*/
a2[v4] = -1; /*0x10205caa*/
a2[++v4] = 0; /*0x10205cb1*/
dword_1078E41C = 0; /*0x10205cb4*/
dword_1078E420 = 0; /*0x10205cba*/
return v4 + 1; /*0x10205cc0*/
}
else
{
dword_1078E41C = 0; /*0x10205c85*/
return -3; /*0x10205c8f*/
}
}
