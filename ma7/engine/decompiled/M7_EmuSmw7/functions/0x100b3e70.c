// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3E70
// address: 0x100b3e70
// end: 0x100b3f5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3E70(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x100b3e7d*/
{
*a3 = 27; /*0x100b3e84*/
a3[1] = 0; /*0x100b3e8a*/
a3[2] = a2 & 0xF; /*0x100b3e8d*/
a3[3] = 0; /*0x100b3e90*/
a3[4] = 0; /*0x100b3e93*/
}
v3 = a2 & 0xF0; /*0x100b3e98*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x100b3ecc*/
return -24; /*0x100b3f56*/
switch ( a2 & 0xF0 ) /*0x100b3ee1*/
{
case 0x80u: /*0x100b3ee1*/
sub_1011A9C0(a1: a2); /*0x100b3ef7*/
result = 0; /*0x100b3efc*/
break; /*0x100b3eff*/
case 0x90u: /*0x100b3ee1*/
sub_100B3510(a1: a2, a2: a3); /*0x100b3eec*/
result = 0; /*0x100b3ef1*/
break; /*0x100b3ef4*/
case 0xB0u: /*0x100b3ee1*/
sub_100B3130(a1: a3, a2: a1, a3: a2); /*0x100b3f06*/
result = 0; /*0x100b3f0b*/
break; /*0x100b3f0e*/
case 0xC0u: /*0x100b3ee1*/
sub_100B3480(a1: a2, a2: a3, a3: a1); /*0x100b3f19*/
result = 0; /*0x100b3f22*/
break; /*0x100b3f25*/
case 0xE0u: /*0x100b3ee1*/
a3[2] = a2 & 0xF; /*0x100b3f2b*/
*a3 = 21; /*0x100b3f43*/
a3[1] = 0; /*0x100b3f49*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x100b3f4c*/
a3[4] = 0; /*0x100b3f4f*/
default:
result = 0; /*0x100b3f52*/
break; /*0x100b3f55*/
}
return result; /*0x100b3ef3*/
}
