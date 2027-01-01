// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195480
// address: 0x10195480
// end: 0x101954c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10195480@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x10195483*/
{
v3 = sub_10194310(a1: dword_10786144); /*0x1019549c*/
v4 = sub_10133610(a1: v3, a2); /*0x101954a5*/
a2[v4] = -1; /*0x101954aa*/
a2[++v4] = 0; /*0x101954b1*/
dword_10786144 = 0; /*0x101954b4*/
dword_10786148 = 0; /*0x101954ba*/
return v4 + 1; /*0x101954c0*/
}
else
{
dword_10786144 = 0; /*0x10195485*/
return -3; /*0x1019548f*/
}
}
