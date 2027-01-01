// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258090
// address: 0x10258090
// end: 0x1025817d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10258090(int a1, unsigned int a2, int *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x1025809d*/
{
*a3 = 27; /*0x102580a4*/
a3[1] = 0; /*0x102580aa*/
a3[2] = a2 & 0xF; /*0x102580ad*/
a3[3] = 0; /*0x102580b0*/
a3[4] = 0; /*0x102580b3*/
}
v3 = a2 & 0xF0; /*0x102580b8*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x102580ec*/
return -24; /*0x10258176*/
switch ( a2 & 0xF0 ) /*0x10258101*/
{
case 0x80u: /*0x10258101*/
sub_1011A9C0(a1: a3, a2); /*0x10258117*/
result = 0; /*0x1025811c*/
break; /*0x1025811f*/
case 0x90u: /*0x10258101*/
sub_100B3510(a1: a2, a2: a3); /*0x1025810c*/
result = 0; /*0x10258111*/
break; /*0x10258114*/
case 0xB0u: /*0x10258101*/
sub_10257360(a1: a3, a2: a1, a3: a2); /*0x10258126*/
result = 0; /*0x1025812b*/
break; /*0x1025812e*/
case 0xC0u: /*0x10258101*/
sub_102576B0(a1: a2, a2: a3, a3: a1); /*0x10258139*/
result = 0; /*0x10258142*/
break; /*0x10258145*/
case 0xE0u: /*0x10258101*/
a3[2] = a2 & 0xF; /*0x1025814b*/
*a3 = 21; /*0x10258163*/
a3[1] = 0; /*0x10258169*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x1025816c*/
a3[4] = 0; /*0x1025816f*/
default:
result = 0; /*0x10258172*/
break; /*0x10258175*/
}
return result; /*0x10258113*/
}
