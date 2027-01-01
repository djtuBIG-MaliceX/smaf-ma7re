// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BCA0
// address: 0x1004bca0
// end: 0x1004bd8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004BCA0(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x1004bcad*/
{
*a3 = 27; /*0x1004bcb4*/
a3[1] = 0; /*0x1004bcba*/
a3[2] = a2 & 0xF; /*0x1004bcbd*/
a3[3] = 0; /*0x1004bcc0*/
a3[4] = 0; /*0x1004bcc3*/
}
v3 = a2 & 0xF0; /*0x1004bcc8*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x1004bcfc*/
return -24; /*0x1004bd86*/
switch ( a2 & 0xF0 ) /*0x1004bd11*/
{
case 0x80u: /*0x1004bd11*/
sub_1011A9C0(a1: a2); /*0x1004bd27*/
result = 0; /*0x1004bd2c*/
break; /*0x1004bd2f*/
case 0x90u: /*0x1004bd11*/
sub_100B3510(a1: a3); /*0x1004bd1c*/
result = 0; /*0x1004bd21*/
break; /*0x1004bd24*/
case 0xB0u: /*0x1004bd11*/
sub_1004B010(a1: a3, a2: a1, a3: a2); /*0x1004bd36*/
result = 0; /*0x1004bd3b*/
break; /*0x1004bd3e*/
case 0xC0u: /*0x1004bd11*/
sub_1004B360(a1: a2, a2: a3, a3: a1); /*0x1004bd49*/
result = 0; /*0x1004bd52*/
break; /*0x1004bd55*/
case 0xE0u: /*0x1004bd11*/
a3[2] = a2 & 0xF; /*0x1004bd5b*/
*a3 = 21; /*0x1004bd73*/
a3[1] = 0; /*0x1004bd79*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x1004bd7c*/
a3[4] = 0; /*0x1004bd7f*/
default:
result = 0; /*0x1004bd82*/
break; /*0x1004bd85*/
}
return result; /*0x1004bd23*/
}
