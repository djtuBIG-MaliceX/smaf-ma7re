// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134970
// address: 0x10134970
// end: 0x101349b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10134970@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x10134973*/
{
v3 = sub_101335B0(a1: dword_1077EB6C); /*0x1013498c*/
v4 = sub_10133610(a1: v3, a2); /*0x10134995*/
a2[v4] = -1; /*0x1013499a*/
a2[++v4] = 0; /*0x101349a1*/
dword_1077EB6C = 0; /*0x101349a4*/
dword_1077EB70 = 0; /*0x101349aa*/
return v4 + 1; /*0x101349b0*/
}
else
{
dword_1077EB6C = 0; /*0x10134975*/
return -3; /*0x1013497f*/
}
}
