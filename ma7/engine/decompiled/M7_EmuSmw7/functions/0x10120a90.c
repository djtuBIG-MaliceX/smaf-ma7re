// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120A90
// address: 0x10120a90
// end: 0x10120c10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10120A90(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x10120a90*/
if ( this != nullptr ) /*0x10120a95*/
{
v1 = (dword_109D0758 << 15) / 0x64u; /*0x10120aab*/
if ( v1 == 0x8000 ) /*0x10120ab4*/
LOWORD(v1) = 0x7FFF; /*0x10120ab6*/
__SET_PAIR__(byte_109D083E, byte_109D083F, v1); /*0x10120ad2*/
byte_109D0844 = BYTE1(v1); /*0x10120ad7*/
byte_109D0845 = v1; /*0x10120ad7*/
v2 = (dword_109D075C << 15) / 0x64u; /*0x10120ae9*/
if ( v2 == 0x8000 ) /*0x10120af2*/
v2 = 0x7FFF; /*0x10120af4*/
BYTE1(v4) = v2 * word_109D03B6 / 0x7FFF; /*0x10120b15*/
LOBYTE(v4) = v2 * word_109D03B6 / 0x7FFF00; /*0x10120b26*/
BYTE2(v4) = v2 * word_109D058E / 0x7FFF00; /*0x10120b4b*/
HIBYTE(v4) = v2 * word_109D058E / 0x7FFF; /*0x10120b4f*/
sub_100FEB90(a1: 644, a2: (int)&v4, a3: 4u); /*0x10120b53*/
BYTE1(v4) = v2 * word_109D03B8 / 0x7FFF; /*0x10120b74*/
LOBYTE(v4) = v2 * word_109D03B8 / 0x7FFF00; /*0x10120b85*/
HIBYTE(v4) = v2 * word_109D0590 / 0x7FFF; /*0x10120b9b*/
BYTE2(v4) = v2 * word_109D0590 / 0x7FFF00; /*0x10120bae*/
return sub_100FEB90(a1: 651, a2: (int)&v4, a3: 4u); /*0x10120bb2*/
}
else
{
byte_109D083E = 127; /*0x10120bbf*/
byte_109D0844 = 127; /*0x10120bc5*/
byte_109D083F = -1; /*0x10120bd9*/
byte_109D0845 = -1; /*0x10120bdf*/
v4 = nullptr; /*0x10120be5*/
sub_100FEB90(a1: 644, a2: (int)&v4, a3: 4u); /*0x10120bf5*/
return sub_100FEB90(a1: 651, a2: (int)&v4, a3: 4u); /*0x10120c06*/
}
}
