// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AFCE0
// address: 0x100afce0
// end: 0x100afd32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AFCE0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x100afce0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100afce6*/
return -24; /*0x100afce6*/
if ( v3[3] != 9 ) /*0x100afcec*/
return -24; /*0x100afcec*/
v4 = v3[4]; /*0x100afcee*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x100afcfe*/
return -24; /*0x100afcfe*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x100afd0a*/
return -24; /*0x100afd2c*/
*a1 = 26; /*0x100afd12*/
a1[1] = 0; /*0x100afd18*/
a1[2] = 0; /*0x100afd1b*/
a1[3] = 0; /*0x100afd1e*/
a1[4] = 0; /*0x100afd21*/
sub_10046E10(a1: 0, a2: a3); /*0x100afd24*/
return 0; /*0x100afd2b*/
}
