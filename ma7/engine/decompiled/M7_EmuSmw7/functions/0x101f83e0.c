// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F83E0
// address: 0x101f83e0
// end: 0x101f8560
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101F83E0(void *this)
{
unsigned int v1; // edx
unsigned int v2; // esi
void *v4; // [esp+0h] [ebp-4h] BYREF

v4 = this; /*0x101f83e0*/
if ( this != nullptr ) /*0x101f83e5*/
{
v1 = (dword_10A6B2E0 << 15) / 0x64u; /*0x101f83fb*/
if ( v1 == 0x8000 ) /*0x101f8404*/
LOWORD(v1) = 0x7FFF; /*0x101f8406*/
__SET_PAIR__(byte_10A6B3C6, byte_10A6B3C7, v1); /*0x101f8422*/
byte_10A6B3CC = BYTE1(v1); /*0x101f8427*/
byte_10A6B3CD = v1; /*0x101f8427*/
v2 = (dword_10A6B2E4 << 15) / 0x64u; /*0x101f8439*/
if ( v2 == 0x8000 ) /*0x101f8442*/
v2 = 0x7FFF; /*0x101f8444*/
BYTE1(v4) = v2 * word_10A6AF3E / 0x7FFF; /*0x101f8465*/
LOBYTE(v4) = v2 * word_10A6AF3E / 0x7FFF00; /*0x101f8476*/
BYTE2(v4) = v2 * word_10A6B116 / 0x7FFF00; /*0x101f849b*/
HIBYTE(v4) = v2 * word_10A6B116 / 0x7FFF; /*0x101f849f*/
sub_101CD4C0(a1: 644, a2: (int)&v4, a3: 4u); /*0x101f84a3*/
BYTE1(v4) = v2 * word_10A6AF40 / 0x7FFF; /*0x101f84c4*/
LOBYTE(v4) = v2 * word_10A6AF40 / 0x7FFF00; /*0x101f84d5*/
HIBYTE(v4) = v2 * word_10A6B118 / 0x7FFF; /*0x101f84eb*/
BYTE2(v4) = v2 * word_10A6B118 / 0x7FFF00; /*0x101f84fe*/
return sub_101CD4C0(a1: 651, a2: (int)&v4, a3: 4u); /*0x101f8502*/
}
else
{
byte_10A6B3C6 = 127; /*0x101f850f*/
byte_10A6B3CC = 127; /*0x101f8515*/
byte_10A6B3C7 = -1; /*0x101f8529*/
byte_10A6B3CD = -1; /*0x101f852f*/
v4 = nullptr; /*0x101f8535*/
sub_101CD4C0(a1: 644, a2: (int)&v4, a3: 4u); /*0x101f8545*/
return sub_101CD4C0(a1: 651, a2: (int)&v4, a3: 4u); /*0x101f8556*/
}
}
