// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E300
// address: 0x1007e300
// end: 0x1007e426
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007E300@<eax>(unsigned int a1@<eax>)
{
int v3; // esi
unsigned int v4; // eax
int v5; // [esp+4h] [ebp-8h] BYREF
int v6; // [esp+8h] [ebp-4h] BYREF

if ( byte_1095A418 == 0 ) /*0x1007e30d*/
return 0; /*0x1007e315*/
v6 = 1; /*0x1007e31b*/
v5 = 1; /*0x1007e31f*/
if ( dword_1095A410 == 11 ) /*0x1007e32b*/
{
sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: 286326888, a4: &v5); /*0x1007e349*/
v3 = sub_1009ADD0(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007e360*/
if ( v3 >= 0 ) /*0x1007e367*/
{
v4 = sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1007e381*/
if ( v4 <= a1 ) /*0x1007e38b*/
a1 = v4 - 1; /*0x1007e38d*/
v3 = sub_1009AE80(a1: dword_1095A408, a2: dword_1095A40C, a3: a1); /*0x1007e3a6*/
if ( v3 >= 0 ) /*0x1007e3ad*/
{
v3 = sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: 286326827, a4: 0); /*0x1007e3d3*/
sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: 286326836, a4: &v6); /*0x1007e3e1*/
if ( v3 >= 0 ) /*0x1007e3eb*/
return v3; /*0x1007e3eb*/
}
}
}
else
{
v3 = -1; /*0x1007e421*/
}
if ( byte_1095A418 != 0 && dword_1095A410 == 11 ) /*0x1007e3fd*/
sub_1009AD00(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007e40c*/
sub_1007E1E0(); /*0x1007e414*/
return v3; /*0x1007e311*/
}
