// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10047940
// address: 0x10047940
// end: 0x10047992
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10047940@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x10047940*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10047946*/
return -24; /*0x10047946*/
if ( v3[3] != 9 ) /*0x1004794c*/
return -24; /*0x1004794c*/
v4 = v3[4]; /*0x1004794e*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x1004795e*/
return -24; /*0x1004795e*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x1004796a*/
return -24; /*0x1004798c*/
*a1 = 26; /*0x10047972*/
a1[1] = 0; /*0x10047978*/
a1[2] = 0; /*0x1004797b*/
a1[3] = 0; /*0x1004797e*/
a1[4] = 0; /*0x10047981*/
sub_10046E10(a1: 0, a2: a3); /*0x10047984*/
return 0; /*0x1004798b*/
}
