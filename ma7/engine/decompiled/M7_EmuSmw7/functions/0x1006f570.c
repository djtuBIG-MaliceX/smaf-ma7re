// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006F570
// address: 0x1006f570
// end: 0x1006f6e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006F570(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x1006f57a*/
if ( byte_10959EF1 == 3 ) /*0x1006f57f*/
byte_10959F0C = dword_10959EF4 == 1 || dword_10959EF4 == 2 || dword_10959EF4 == 3; /*0x1006f59e*/
else
byte_10959F0C = byte_10959EF1 == 6; /*0x1006f5ac*/
LOBYTE(a1) = a1 >> 10; /*0x1006f5c2*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x1006f5c6*/
HIBYTE(a1) = v1; /*0x1006f5ce*/
sub_10025010(a1: 0xEAu, a2: (int)&a1, a3: 2u); /*0x1006f5d2*/
sub_10025010(a1: 0xECu, a2: (int)&a1, a3: 2u); /*0x1006f5e3*/
sub_10025010(a1: 0x108u, a2: (int)&a1, a3: 4u); /*0x1006f5f4*/
sub_10025010(a1: 0xDAu, a2: (int)&a1, a3: 2u); /*0x1006f605*/
sub_10025010(a1: 0xDDu, a2: (int)&a1, a3: 4u); /*0x1006f616*/
sub_10025010(a1: 0xE8u, a2: (int)&a1, a3: 2u); /*0x1006f627*/
dword_10959F08 = v1; /*0x1006f638*/
sub_10025010(a1: 0x73u, a2: (int)&a1, a3: 2u); /*0x1006f63e*/
if ( byte_10959F0C != 0 || byte_10959F0D == 1 ) /*0x1006f657*/
{
a1 = 0xFF7FFF7F; /*0x1006f691*/
sub_10025010(a1: 0xAu, a2: (int)&a1, a3: 4u); /*0x1006f699*/
if ( byte_10959F0D == 1 && byte_10959EF1 == 8 ) /*0x1006f6b1*/
{
sub_1006F6F0(a1: 0); /*0x1006f6b5*/
sub_1006F6F0(a1: 3); /*0x1006f6bc*/
sub_1006F6F0(a1: 6); /*0x1006f6c3*/
sub_1006F6F0(a1: 9); /*0x1006f6ca*/
}
sub_1006F130(a1: 2); /*0x1006f6d4*/
return sub_1006F130(a1: 4); /*0x1006f6db*/
}
else
{
sub_10025010(a1: 0xAu, a2: (int)&a1, a3: 4u); /*0x1006f662*/
sub_1006F130(a1: 2); /*0x1006f66c*/
return sub_1006F130(a1: 4); /*0x1006f673*/
}
}
