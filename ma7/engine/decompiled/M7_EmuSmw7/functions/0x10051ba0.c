// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051BA0
// address: 0x10051ba0
// end: 0x10051d20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10051BA0(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x10051ba0*/
if ( this != nullptr ) /*0x10051ba5*/
{
v1 = (dword_107EA9A0 << 15) / 0x64u; /*0x10051bbb*/
if ( v1 == 0x8000 ) /*0x10051bc4*/
LOWORD(v1) = 0x7FFF; /*0x10051bc6*/
__SET_PAIR__(byte_107EAA86, byte_107EAA87, v1); /*0x10051be2*/
byte_107EAA8C = BYTE1(v1); /*0x10051be7*/
byte_107EAA8D = v1; /*0x10051be7*/
v2 = (dword_107EA9A4 << 15) / 0x64u; /*0x10051bf9*/
if ( v2 == 0x8000 ) /*0x10051c02*/
v2 = 0x7FFF; /*0x10051c04*/
BYTE1(v4) = v2 * word_107EA5FE / 0x7FFF; /*0x10051c25*/
LOBYTE(v4) = v2 * word_107EA5FE / 0x7FFF00; /*0x10051c36*/
BYTE2(v4) = v2 * word_107EA7D6 / 0x7FFF00; /*0x10051c5b*/
HIBYTE(v4) = v2 * word_107EA7D6 / 0x7FFF; /*0x10051c5f*/
sub_10025010(a1: 0x284u, a2: (int)&v4, a3: 4u); /*0x10051c63*/
BYTE1(v4) = v2 * word_107EA600 / 0x7FFF; /*0x10051c84*/
LOBYTE(v4) = v2 * word_107EA600 / 0x7FFF00; /*0x10051c95*/
HIBYTE(v4) = v2 * word_107EA7D8 / 0x7FFF; /*0x10051cab*/
BYTE2(v4) = v2 * word_107EA7D8 / 0x7FFF00; /*0x10051cbe*/
return sub_10025010(a1: 0x28Bu, a2: (int)&v4, a3: 4u); /*0x10051cc2*/
}
else
{
byte_107EAA86 = 127; /*0x10051ccf*/
byte_107EAA8C = 127; /*0x10051cd5*/
byte_107EAA87 = -1; /*0x10051ce9*/
byte_107EAA8D = -1; /*0x10051cef*/
v4 = nullptr; /*0x10051cf5*/
sub_10025010(a1: 0x284u, a2: (int)&v4, a3: 4u); /*0x10051d05*/
return sub_10025010(a1: 0x28Bu, a2: (int)&v4, a3: 4u); /*0x10051d16*/
}
}
