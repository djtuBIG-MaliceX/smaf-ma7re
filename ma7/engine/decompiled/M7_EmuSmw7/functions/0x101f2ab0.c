// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2AB0
// address: 0x101f2ab0
// end: 0x101f2b9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2AB0(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x101f2abd*/
{
*a3 = 27; /*0x101f2ac4*/
a3[1] = 0; /*0x101f2aca*/
a3[2] = a2 & 0xF; /*0x101f2acd*/
a3[3] = 0; /*0x101f2ad0*/
a3[4] = 0; /*0x101f2ad3*/
}
v3 = a2 & 0xF0; /*0x101f2ad8*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x101f2b0c*/
return -24; /*0x101f2b96*/
switch ( a2 & 0xF0 ) /*0x101f2b21*/
{
case 0x80u: /*0x101f2b21*/
sub_1011A9C0(a1: a3, a2); /*0x101f2b37*/
result = 0; /*0x101f2b3c*/
break; /*0x101f2b3f*/
case 0x90u: /*0x101f2b21*/
sub_100B3510(a1: a2, a2: a3); /*0x101f2b2c*/
result = 0; /*0x101f2b31*/
break; /*0x101f2b34*/
case 0xB0u: /*0x101f2b21*/
sub_101F1DD0(a1: a3, a2: a1, a3: a2); /*0x101f2b46*/
result = 0; /*0x101f2b4b*/
break; /*0x101f2b4e*/
case 0xC0u: /*0x101f2b21*/
sub_101F2120(a1: a2, a2: a3, a3: a1); /*0x101f2b59*/
result = 0; /*0x101f2b62*/
break; /*0x101f2b65*/
case 0xE0u: /*0x101f2b21*/
a3[2] = a2 & 0xF; /*0x101f2b6b*/
*a3 = 21; /*0x101f2b83*/
a3[1] = 0; /*0x101f2b89*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x101f2b8c*/
a3[4] = 0; /*0x101f2b8f*/
default:
result = 0; /*0x101f2b92*/
break; /*0x101f2b95*/
}
return result; /*0x101f2b33*/
}
