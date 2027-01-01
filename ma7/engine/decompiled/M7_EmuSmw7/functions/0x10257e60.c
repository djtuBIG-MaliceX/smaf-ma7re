// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257E60
// address: 0x10257e60
// end: 0x10257ec3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257E60@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
_BYTE *v4; // eax
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a2; /*0x10257e64*/
if ( *(_BYTE *)(*a2 + 2) != 121 || v4[4] != 127 || a2[1] < 8u ) /*0x10257e78*/
return -24; /*0x10257e78*/
v6 = v4[3]; /*0x10257e7a*/
if ( v6 == 6 ) /*0x10257e80*/
return sub_102579F0(a1: a2, a2: a3, a3: a1); /*0x10257e8b*/
if ( v6 != 8 || v4[5] != 33 ) /*0x10257e95*/
return -24; /*0x10257ebb*/
result = sub_10257AD0(a1: a3, a2); /*0x10257e98*/
if ( a1 != nullptr ) /*0x10257ea4*/
{
*a1 = 27; /*0x10257ea6*/
a1[1] = 0; /*0x10257eac*/
a1[2] = 0; /*0x10257eaf*/
a1[3] = 0; /*0x10257eb2*/
a1[4] = 0; /*0x10257eb5*/
}
return result; /*0x10257e89*/
}
