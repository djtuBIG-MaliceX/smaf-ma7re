// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B2F0
// address: 0x1011b2f0
// end: 0x1011b3dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011B2F0(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x1011b2fd*/
{
*a3 = 27; /*0x1011b304*/
a3[1] = 0; /*0x1011b30a*/
a3[2] = a2 & 0xF; /*0x1011b30d*/
a3[3] = 0; /*0x1011b310*/
a3[4] = 0; /*0x1011b313*/
}
v3 = a2 & 0xF0; /*0x1011b318*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x1011b34c*/
return -24; /*0x1011b3d6*/
switch ( a2 & 0xF0 ) /*0x1011b361*/
{
case 0x80u: /*0x1011b361*/
sub_1011A9C0(a1: a3, a2); /*0x1011b377*/
result = 0; /*0x1011b37c*/
break; /*0x1011b37f*/
case 0x90u: /*0x1011b361*/
sub_100B3510(a1: a2, a2: a3); /*0x1011b36c*/
result = 0; /*0x1011b371*/
break; /*0x1011b374*/
case 0xB0u: /*0x1011b361*/
sub_1011A5E0(a1: a3, a2: a1, a3: a2); /*0x1011b386*/
result = 0; /*0x1011b38b*/
break; /*0x1011b38e*/
case 0xC0u: /*0x1011b361*/
sub_1011A930(a1: a2, a2: a3, a3: a1); /*0x1011b399*/
result = 0; /*0x1011b3a2*/
break; /*0x1011b3a5*/
case 0xE0u: /*0x1011b361*/
a3[2] = a2 & 0xF; /*0x1011b3ab*/
*a3 = 21; /*0x1011b3c3*/
a3[1] = 0; /*0x1011b3c9*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x1011b3cc*/
a3[4] = 0; /*0x1011b3cf*/
default:
result = 0; /*0x1011b3d2*/
break; /*0x1011b3d5*/
}
return result; /*0x1011b373*/
}
