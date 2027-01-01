// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101079F0
// address: 0x101079f0
// end: 0x10107acc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101079F0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1077AE88 != 1 ) /*0x101079fb*/
return -1; /*0x10107a00*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10107a11*/
return -2; /*0x10107ac6*/
if ( *a1 > 2u ) /*0x10107a1b*/
return -3; /*0x10107a1b*/
if ( *a1 == 2 && dword_1077BA04 == 0 ) /*0x10107a26*/
return -5; /*0x10107a2d*/
if ( sub_1016EC30() < 0 ) /*0x10107a38*/
return -3; /*0x10107a3a*/
v3 = a1 + 3; /*0x10107a43*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10107a57*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x10107a59*/
if ( v5 <= 0x1F ) /*0x10107a61*/
{
v6 = 0; /*0x10107a63*/
while ( v5 != (unsigned __int8)byte_104B65F8[v6] ) /*0x10107a6e*/
{
if ( ++v6 >= 3 ) /*0x10107a74*/
{
byte_1077BA58[v4] = v5; /*0x10107a76*/
v3 += 2; /*0x10107a7d*/
if ( v4 + 1 < 8 ) /*0x10107a83*/
goto LABEL_12; /*0x10107a83*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x10107a95*/
{
dword_1077B8A8[a2] = (int)a1; /*0x10107a9b*/
if ( a2 == (unsigned __int8)byte_1077BAE8 ) /*0x10107aab*/
sub_10106040(a1: a2 - 112); /*0x10107ab1*/
return 0; /*0x10107abd*/
}
return -3; /*0x10107a95*/
}
}
}
}
return -3; /*0x10107a00*/
}
