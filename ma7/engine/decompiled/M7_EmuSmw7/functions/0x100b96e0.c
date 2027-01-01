// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B96E0
// address: 0x100b96e0
// end: 0x100b9860
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100B96E0(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x100b96e0*/
if ( this != nullptr ) /*0x100b96e5*/
{
v1 = (dword_109904F0 << 15) / 0x64u; /*0x100b96fb*/
if ( v1 == 0x8000 ) /*0x100b9704*/
LOWORD(v1) = 0x7FFF; /*0x100b9706*/
__SET_PAIR__(byte_109905D6, byte_109905D7, v1); /*0x100b9722*/
byte_109905DC = BYTE1(v1); /*0x100b9727*/
byte_109905DD = v1; /*0x100b9727*/
v2 = (dword_109904F4 << 15) / 0x64u; /*0x100b9739*/
if ( v2 == 0x8000 ) /*0x100b9742*/
v2 = 0x7FFF; /*0x100b9744*/
BYTE1(v4) = v2 * word_1099014E / 0x7FFF; /*0x100b9765*/
LOBYTE(v4) = v2 * word_1099014E / 0x7FFF00; /*0x100b9776*/
BYTE2(v4) = v2 * word_10990326 / 0x7FFF00; /*0x100b979b*/
HIBYTE(v4) = v2 * word_10990326 / 0x7FFF; /*0x100b979f*/
sub_100978F0(a1: 0x284u, a2: (int)&v4, a3: 4u); /*0x100b97a3*/
BYTE1(v4) = v2 * word_10990150 / 0x7FFF; /*0x100b97c4*/
LOBYTE(v4) = v2 * word_10990150 / 0x7FFF00; /*0x100b97d5*/
HIBYTE(v4) = v2 * word_10990328 / 0x7FFF; /*0x100b97eb*/
BYTE2(v4) = v2 * word_10990328 / 0x7FFF00; /*0x100b97fe*/
return sub_100978F0(a1: 0x28Bu, a2: (int)&v4, a3: 4u); /*0x100b9802*/
}
else
{
byte_109905D6 = 127; /*0x100b980f*/
byte_109905DC = 127; /*0x100b9815*/
byte_109905D7 = -1; /*0x100b9829*/
byte_109905DD = -1; /*0x100b982f*/
v4 = nullptr; /*0x100b9835*/
sub_100978F0(a1: 0x284u, a2: (int)&v4, a3: 4u); /*0x100b9845*/
return sub_100978F0(a1: 0x28Bu, a2: (int)&v4, a3: 4u); /*0x100b9856*/
}
}
