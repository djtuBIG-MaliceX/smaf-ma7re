// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025D890
// address: 0x1025d890
// end: 0x1025da10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1025D890(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x1025d890*/
if ( this != nullptr ) /*0x1025d895*/
{
v1 = (dword_10AAB498 << 15) / 0x64u; /*0x1025d8ab*/
if ( v1 == 0x8000 ) /*0x1025d8b4*/
LOWORD(v1) = 0x7FFF; /*0x1025d8b6*/
__SET_PAIR__(byte_10AAB57E, byte_10AAB57F, v1); /*0x1025d8d2*/
byte_10AAB584 = BYTE1(v1); /*0x1025d8d7*/
byte_10AAB585 = v1; /*0x1025d8d7*/
v2 = (dword_10AAB49C << 15) / 0x64u; /*0x1025d8e9*/
if ( v2 == 0x8000 ) /*0x1025d8f2*/
v2 = 0x7FFF; /*0x1025d8f4*/
BYTE1(v4) = v2 * word_10AAB0F6 / 0x7FFF; /*0x1025d915*/
LOBYTE(v4) = v2 * word_10AAB0F6 / 0x7FFF00; /*0x1025d926*/
BYTE2(v4) = v2 * word_10AAB2CE / 0x7FFF00; /*0x1025d94b*/
HIBYTE(v4) = v2 * word_10AAB2CE / 0x7FFF; /*0x1025d94f*/
sub_1023C4F0(a1: 644, a2: (int)&v4, a3: 4u); /*0x1025d953*/
BYTE1(v4) = v2 * word_10AAB0F8 / 0x7FFF; /*0x1025d974*/
LOBYTE(v4) = v2 * word_10AAB0F8 / 0x7FFF00; /*0x1025d985*/
HIBYTE(v4) = v2 * word_10AAB2D0 / 0x7FFF; /*0x1025d99b*/
BYTE2(v4) = v2 * word_10AAB2D0 / 0x7FFF00; /*0x1025d9ae*/
return sub_1023C4F0(a1: 651, a2: (int)&v4, a3: 4u); /*0x1025d9b2*/
}
else
{
byte_10AAB57E = 127; /*0x1025d9bf*/
byte_10AAB584 = 127; /*0x1025d9c5*/
byte_10AAB57F = -1; /*0x1025d9d9*/
byte_10AAB585 = -1; /*0x1025d9df*/
v4 = nullptr; /*0x1025d9e5*/
sub_1023C4F0(a1: 644, a2: (int)&v4, a3: 4u); /*0x1025d9f5*/
return sub_1023C4F0(a1: 651, a2: (int)&v4, a3: 4u); /*0x1025da06*/
}
}
