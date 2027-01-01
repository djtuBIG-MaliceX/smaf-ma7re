// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F28E0
// address: 0x101f28e0
// end: 0x101f2943
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F28E0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
_BYTE *v4; // eax
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a2; /*0x101f28e4*/
if ( *(_BYTE *)(*a2 + 2) != 121 || v4[4] != 127 || a2[1] < 8u ) /*0x101f28f8*/
return -24; /*0x101f28f8*/
v6 = v4[3]; /*0x101f28fa*/
if ( v6 == 6 ) /*0x101f2900*/
return sub_101F2470(a1: a2, a2: a3, a3: a1); /*0x101f290b*/
if ( v6 != 8 || v4[5] != 33 ) /*0x101f2915*/
return -24; /*0x101f293b*/
result = sub_101F2550(a1: a3, a2); /*0x101f2918*/
if ( a1 != nullptr ) /*0x101f2924*/
{
*a1 = 27; /*0x101f2926*/
a1[1] = 0; /*0x101f292c*/
a1[2] = 0; /*0x101f292f*/
a1[3] = 0; /*0x101f2932*/
a1[4] = 0; /*0x101f2935*/
}
return result; /*0x101f2909*/
}
