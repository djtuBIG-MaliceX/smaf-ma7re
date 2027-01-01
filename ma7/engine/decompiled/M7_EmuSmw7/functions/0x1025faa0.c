// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025FAA0
// address: 0x1025faa0
// end: 0x1025fbde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025FAA0@<eax>(unsigned int a1@<esi>)
{
int v2; // edi
char v3; // cl
char v4; // al
int v5; // edx
__int16 v6; // ax
char v7; // [esp+0h] [ebp-Ch] BYREF
char v8; // [esp+1h] [ebp-Bh]
_BYTE v9[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v10[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 && dword_10AAB4B8 != 1 ) /*0x1025faaf*/
return -2; /*0x1025fab1*/
v2 = *(_DWORD *)(dword_10AAB418 + 24 * a1 + 4); /*0x1025fac4*/
v3 = byte_10AAA996[472 * a1]; /*0x1025fad6*/
v9[0] = byte_10AAA997[472 * a1]; /*0x1025fadc*/
v4 = byte_10AAA998[472 * a1]; /*0x1025fae6*/
v10[0] = byte_10AAA999[472 * a1]; /*0x1025faec*/
v9[1] = v3; /*0x1025faf0*/
v10[1] = v4; /*0x1025fb03*/
sub_1023C4F0(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x1025fb07*/
sub_1023C4F0(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x1025fb1b*/
if ( dword_10AAA270 == 0 ) /*0x1025fb2a*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_10AAB418 + 146)) >> 15; /*0x1025fb47*/
v7 = BYTE1(v5); /*0x1025fb5e*/
v8 = v5; /*0x1025fb5e*/
sub_1023C4F0(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x1025fb62*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x1025fb6d*/
v7 = HIBYTE(v6); /*0x1025fb88*/
v8 = v6; /*0x1025fb88*/
sub_1023C4F0(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x1025fb8c*/
sub_1023C4F0(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x1025fba0*/
sub_1023C4F0(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x1025fbb4*/
sub_1023C4F0(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x1025fbc8*/
}
sub_1025E8C0(a1); /*0x1025fbd2*/
return 0; /*0x1025fab6*/
}
