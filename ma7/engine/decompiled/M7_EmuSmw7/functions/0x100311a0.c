// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100311A0
// address: 0x100311a0
// end: 0x100311f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100311A0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x100311a0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100311a6*/
return -1; /*0x100311a6*/
if ( v3[3] != 9 ) /*0x100311ac*/
return -1; /*0x100311ac*/
v4 = v3[4]; /*0x100311ae*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x100311be*/
return -1; /*0x100311be*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x100311ca*/
return -1; /*0x100311ec*/
*a1 = 26; /*0x100311d2*/
a1[1] = 0; /*0x100311d8*/
a1[2] = 0; /*0x100311db*/
a1[3] = 0; /*0x100311de*/
a1[4] = 0; /*0x100311e1*/
sub_100307B0(a1: 0, a2: a3); /*0x100311e4*/
return 0; /*0x100311eb*/
}
