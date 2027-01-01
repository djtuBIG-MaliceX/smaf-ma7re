// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10104EF0
// address: 0x10104ef0
// end: 0x10104fcc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10104EF0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1077A220 != 1 ) /*0x10104efb*/
return -1; /*0x10104f00*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10104f11*/
return -2; /*0x10104fc6*/
if ( *a1 > 2u ) /*0x10104f1b*/
return -3; /*0x10104f1b*/
if ( *a1 == 2 && dword_1077AD4C == 0 ) /*0x10104f26*/
return -5; /*0x10104f2d*/
if ( sub_1023F4B0() < 0 ) /*0x10104f38*/
return -3; /*0x10104f3a*/
v3 = a1 + 3; /*0x10104f43*/
LABEL_12:
if ( sub_1023F4B0() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10104f57*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x10104f59*/
if ( v5 <= 0x1F ) /*0x10104f61*/
{
v6 = 0; /*0x10104f63*/
while ( v5 != (unsigned __int8)byte_10471228[v6] ) /*0x10104f6e*/
{
if ( ++v6 >= 3 ) /*0x10104f74*/
{
byte_1077ADA0[v4] = v5; /*0x10104f76*/
v3 += 2; /*0x10104f7d*/
if ( v4 + 1 < 8 ) /*0x10104f83*/
goto LABEL_12; /*0x10104f83*/
if ( sub_1023F4B0() >= 0 && a1[37] <= 1u ) /*0x10104f95*/
{
dword_1077ABF0[a2] = (int)a1; /*0x10104f9b*/
if ( a2 == (unsigned __int8)byte_1077AE30 ) /*0x10104fab*/
sub_10103680(a1: a2 - 112); /*0x10104fb1*/
return 0; /*0x10104fbd*/
}
return -3; /*0x10104f95*/
}
}
}
}
return -3; /*0x10104f00*/
}
