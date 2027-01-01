// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D6350
// address: 0x100d6350
// end: 0x100d64c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D6350(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x100d635a*/
if ( byte_1099A159 == 3 ) /*0x100d635f*/
byte_1099A174 = dword_1099A15C == 1 || dword_1099A15C == 2 || dword_1099A15C == 3; /*0x100d637e*/
else
byte_1099A174 = byte_1099A159 == 6; /*0x100d638c*/
LOBYTE(a1) = a1 >> 10; /*0x100d63a2*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x100d63a6*/
HIBYTE(a1) = v1; /*0x100d63ae*/
sub_100978F0(a1: 0xEAu, a2: (int)&a1, a3: 2u); /*0x100d63b2*/
sub_100978F0(a1: 0xECu, a2: (int)&a1, a3: 2u); /*0x100d63c3*/
sub_100978F0(a1: 0x108u, a2: (int)&a1, a3: 4u); /*0x100d63d4*/
sub_100978F0(a1: 0xDAu, a2: (int)&a1, a3: 2u); /*0x100d63e5*/
sub_100978F0(a1: 0xDDu, a2: (int)&a1, a3: 4u); /*0x100d63f6*/
sub_100978F0(a1: 0xE8u, a2: (int)&a1, a3: 2u); /*0x100d6407*/
dword_1099A170 = v1; /*0x100d6418*/
sub_100978F0(a1: 0x73u, a2: (int)&a1, a3: 2u); /*0x100d641e*/
if ( byte_1099A174 != 0 || byte_1099A175 == 1 ) /*0x100d6437*/
{
a1 = 0xFF7FFF7F; /*0x100d6471*/
sub_100978F0(a1: 0xAu, a2: (int)&a1, a3: 4u); /*0x100d6479*/
if ( byte_1099A175 == 1 && byte_1099A159 == 8 ) /*0x100d6491*/
{
sub_100D64D0(a1: 0); /*0x100d6495*/
sub_100D64D0(a1: 3); /*0x100d649c*/
sub_100D64D0(a1: 6); /*0x100d64a3*/
sub_100D64D0(a1: 9); /*0x100d64aa*/
}
sub_100D5F10(a1: 2); /*0x100d64b4*/
return sub_100D5F10(a1: 4); /*0x100d64bb*/
}
else
{
sub_100978F0(a1: 0xAu, a2: (int)&a1, a3: 4u); /*0x100d6442*/
sub_100D5F10(a1: 2); /*0x100d644c*/
return sub_100D5F10(a1: 4); /*0x100d6453*/
}
}
