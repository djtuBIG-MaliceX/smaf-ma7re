// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182650
// address: 0x10182650
// end: 0x101826b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182650@<eax>(_DWORD *a1@<eax>, int a2@<edx>, _DWORD *a3@<ecx>)
{
_BYTE *v4; // edx
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a1; /*0x10182653*/
if ( *(_BYTE *)(*a1 + 2) != 121 || v4[4] != 127 || a1[1] < 8u ) /*0x10182668*/
return -24; /*0x10182668*/
v6 = v4[3]; /*0x1018266a*/
if ( v6 == 6 ) /*0x10182670*/
return sub_10182220(a1, a2, a3); /*0x1018267d*/
if ( v6 != 8 || v4[5] != 33 ) /*0x10182687*/
return -24; /*0x101826a9*/
result = sub_10182300(a1, a2); /*0x10182689*/
if ( a3 != nullptr ) /*0x10182692*/
{
*a3 = 27; /*0x10182694*/
a3[1] = 0; /*0x1018269a*/
a3[2] = 0; /*0x1018269d*/
a3[3] = 0; /*0x101826a0*/
a3[4] = 0; /*0x101826a3*/
}
return result; /*0x1018267b*/
}
