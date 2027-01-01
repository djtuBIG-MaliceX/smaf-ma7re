// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BAD0
// address: 0x1004bad0
// end: 0x1004bb31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004BAD0@<eax>(_DWORD *a1@<eax>, int a2@<edx>, _DWORD *a3@<ecx>)
{
_BYTE *v4; // edx
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a1; /*0x1004bad3*/
if ( *(_BYTE *)(*a1 + 2) != 121 || v4[4] != 127 || a1[1] < 8u ) /*0x1004bae8*/
return -24; /*0x1004bae8*/
v6 = v4[3]; /*0x1004baea*/
if ( v6 == 6 ) /*0x1004baf0*/
return sub_1004B660(a1, a2, a3); /*0x1004bafd*/
if ( v6 != 8 || v4[5] != 33 ) /*0x1004bb07*/
return -24; /*0x1004bb29*/
result = sub_1004B740(a1, a2); /*0x1004bb09*/
if ( a3 != nullptr ) /*0x1004bb12*/
{
*a3 = 27; /*0x1004bb14*/
a3[1] = 0; /*0x1004bb1a*/
a3[2] = 0; /*0x1004bb1d*/
a3[3] = 0; /*0x1004bb20*/
a3[4] = 0; /*0x1004bb23*/
}
return result; /*0x1004bafb*/
}
