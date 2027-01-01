// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3560
// address: 0x100b3560
// end: 0x100b35b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3560@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
_BYTE *v2; // ecx
char v3; // dl

v2 = (_BYTE *)*a2; /*0x100b3560*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100b3566*/
return -24; /*0x100b3566*/
if ( v2[3] != 9 ) /*0x100b356c*/
return -24; /*0x100b356c*/
v3 = v2[4]; /*0x100b356e*/
if ( v3 != 1 && v3 != 2 && v3 != 3 ) /*0x100b357e*/
return -24; /*0x100b357e*/
if ( v2[5] != 0xF7 || a2[1] != 6 ) /*0x100b358a*/
return -24; /*0x100b35ac*/
*a1 = 26; /*0x100b358e*/
a1[1] = 0; /*0x100b3594*/
a1[2] = 0; /*0x100b3597*/
a1[3] = 0; /*0x100b359a*/
a1[4] = 0; /*0x100b359d*/
sub_101F1CA0(); /*0x100b35a4*/
return 0; /*0x100b35ab*/
}
