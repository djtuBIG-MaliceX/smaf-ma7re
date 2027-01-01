// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A4C20
// address: 0x101a4c20
// end: 0x101a4d94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A4C20(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x101a4c2a*/
if ( byte_10A1A629 == 3 ) /*0x101a4c2f*/
byte_10A1A644 = dword_10A1A62C == 1 || dword_10A1A62C == 2 || dword_10A1A62C == 3; /*0x101a4c4e*/
else
byte_10A1A644 = byte_10A1A629 == 6; /*0x101a4c5c*/
LOBYTE(a1) = a1 >> 10; /*0x101a4c72*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x101a4c76*/
HIBYTE(a1) = v1; /*0x101a4c7e*/
sub_10165C60(a1: 234, a2: (int)&a1, a3: 2u); /*0x101a4c82*/
sub_10165C60(a1: 236, a2: (int)&a1, a3: 2u); /*0x101a4c93*/
sub_10165C60(a1: 264, a2: (int)&a1, a3: 4u); /*0x101a4ca4*/
sub_10165C60(a1: 218, a2: (int)&a1, a3: 2u); /*0x101a4cb5*/
sub_10165C60(a1: 221, a2: (int)&a1, a3: 4u); /*0x101a4cc6*/
sub_10165C60(a1: 232, a2: (int)&a1, a3: 2u); /*0x101a4cd7*/
dword_10A1A640 = v1; /*0x101a4ce8*/
sub_10165C60(a1: 115, a2: (int)&a1, a3: 2u); /*0x101a4cee*/
if ( byte_10A1A644 != 0 || byte_10A1A645 == 1 ) /*0x101a4d07*/
{
a1 = 0xFF7FFF7F; /*0x101a4d41*/
sub_10165C60(a1: 10, a2: (int)&a1, a3: 4u); /*0x101a4d49*/
if ( byte_10A1A645 == 1 && byte_10A1A629 == 8 ) /*0x101a4d61*/
{
sub_101A4DA0(a1: 0); /*0x101a4d65*/
sub_101A4DA0(a1: 3); /*0x101a4d6c*/
sub_101A4DA0(a1: 6); /*0x101a4d73*/
sub_101A4DA0(a1: 9); /*0x101a4d7a*/
}
sub_101A47E0(a1: 2); /*0x101a4d84*/
return sub_101A47E0(a1: 4); /*0x101a4d8b*/
}
else
{
sub_10165C60(a1: 10, a2: (int)&a1, a3: 4u); /*0x101a4d12*/
sub_101A47E0(a1: 2); /*0x101a4d1c*/
return sub_101A47E0(a1: 4); /*0x101a4d23*/
}
}
