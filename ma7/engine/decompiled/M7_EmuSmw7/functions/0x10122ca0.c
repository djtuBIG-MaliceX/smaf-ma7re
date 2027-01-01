// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10122CA0
// address: 0x10122ca0
// end: 0x10122dde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10122CA0@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_109D0778 != 1 ) /*0x10122caf*/
return -2; /*0x10122cb1*/
v2 = *(_DWORD *)(dword_109D06D8 + 24 * a1 + 4); /*0x10122cc4*/
v3 = byte_109CFC56[472 * a1]; /*0x10122cd6*/
v9[0] = byte_109CFC57[472 * a1]; /*0x10122cdc*/
v4 = byte_109CFC58[472 * a1]; /*0x10122ce6*/
v10[0] = byte_109CFC59[472 * a1]; /*0x10122cec*/
v9[1] = v3; /*0x10122cf0*/
v10[1] = v4; /*0x10122d03*/
sub_100FEB90(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x10122d07*/
sub_100FEB90(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x10122d1b*/
if ( dword_109CF530 == 0 ) /*0x10122d2a*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_109D06D8 + 146)) >> 15; /*0x10122d47*/
v7 = BYTE1(v5); /*0x10122d5e*/
v8 = v5; /*0x10122d5e*/
sub_100FEB90(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x10122d62*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x10122d6d*/
v7 = HIBYTE(v6); /*0x10122d88*/
v8 = v6; /*0x10122d88*/
sub_100FEB90(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x10122d8c*/
sub_100FEB90(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x10122da0*/
sub_100FEB90(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x10122db4*/
sub_100FEB90(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x10122dc8*/
}
sub_10121AC0(a1); /*0x10122dd2*/
return 0; /*0x10122cb6*/
}
