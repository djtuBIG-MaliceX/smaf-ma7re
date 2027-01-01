// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187FA0
// address: 0x10187fa0
// end: 0x10188120
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10187FA0(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x10187fa0*/
if ( this != nullptr ) /*0x10187fa5*/
{
v1 = (dword_10A109C0 << 15) / 0x64u; /*0x10187fbb*/
if ( v1 == 0x8000 ) /*0x10187fc4*/
LOWORD(v1) = 0x7FFF; /*0x10187fc6*/
__SET_PAIR__(byte_10A10AA6, byte_10A10AA7, v1); /*0x10187fe2*/
byte_10A10AAC = BYTE1(v1); /*0x10187fe7*/
byte_10A10AAD = v1; /*0x10187fe7*/
v2 = (dword_10A109C4 << 15) / 0x64u; /*0x10187ff9*/
if ( v2 == 0x8000 ) /*0x10188002*/
v2 = 0x7FFF; /*0x10188004*/
BYTE1(v4) = v2 * word_10A1061E / 0x7FFF; /*0x10188025*/
LOBYTE(v4) = v2 * word_10A1061E / 0x7FFF00; /*0x10188036*/
BYTE2(v4) = v2 * word_10A107F6 / 0x7FFF00; /*0x1018805b*/
HIBYTE(v4) = v2 * word_10A107F6 / 0x7FFF; /*0x1018805f*/
sub_10165C60(a1: 644, a2: (int)&v4, a3: 4u); /*0x10188063*/
BYTE1(v4) = v2 * word_10A10620 / 0x7FFF; /*0x10188084*/
LOBYTE(v4) = v2 * word_10A10620 / 0x7FFF00; /*0x10188095*/
HIBYTE(v4) = v2 * word_10A107F8 / 0x7FFF; /*0x101880ab*/
BYTE2(v4) = v2 * word_10A107F8 / 0x7FFF00; /*0x101880be*/
return sub_10165C60(a1: 651, a2: (int)&v4, a3: 4u); /*0x101880c2*/
}
else
{
byte_10A10AA6 = 127; /*0x101880cf*/
byte_10A10AAC = 127; /*0x101880d5*/
byte_10A10AA7 = -1; /*0x101880e9*/
byte_10A10AAD = -1; /*0x101880ef*/
v4 = nullptr; /*0x101880f5*/
sub_10165C60(a1: 644, a2: (int)&v4, a3: 4u); /*0x10188105*/
return sub_10165C60(a1: 651, a2: (int)&v4, a3: 4u); /*0x10188116*/
}
}
