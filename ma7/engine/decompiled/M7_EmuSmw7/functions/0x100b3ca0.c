// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3CA0
// address: 0x100b3ca0
// end: 0x100b3d03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3CA0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
_BYTE *v4; // eax
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a2; /*0x100b3ca4*/
if ( *(_BYTE *)(*a2 + 2) != 121 || v4[4] != 127 || a2[1] < 8u ) /*0x100b3cb8*/
return -24; /*0x100b3cb8*/
v6 = v4[3]; /*0x100b3cba*/
if ( v6 == 6 ) /*0x100b3cc0*/
return sub_100B3830(a1: a2, a2: a3, a3: a1); /*0x100b3ccb*/
if ( v6 != 8 || v4[5] != 33 ) /*0x100b3cd5*/
return -24; /*0x100b3cfb*/
result = sub_100B3910(a1: a3, a2); /*0x100b3cd8*/
if ( a1 != nullptr ) /*0x100b3ce4*/
{
*a1 = 27; /*0x100b3ce6*/
a1[1] = 0; /*0x100b3cec*/
a1[2] = 0; /*0x100b3cef*/
a1[3] = 0; /*0x100b3cf2*/
a1[4] = 0; /*0x100b3cf5*/
}
return result; /*0x100b3cc9*/
}
