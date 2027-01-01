// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053D50
// address: 0x10053d50
// end: 0x10053e8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10053D50@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_107EA9C0 != 1 ) /*0x10053d5f*/
return -2; /*0x10053d61*/
v2 = *(_DWORD *)(dword_107EA920 + 24 * a1 + 4); /*0x10053d74*/
v3 = byte_107E9E9E[472 * a1]; /*0x10053d86*/
v9[0] = byte_107E9E9F[472 * a1]; /*0x10053d8c*/
v4 = byte_107E9EA0[472 * a1]; /*0x10053d96*/
v10[0] = byte_107E9EA1[472 * a1]; /*0x10053d9c*/
v9[1] = v3; /*0x10053da0*/
v10[1] = v4; /*0x10053db3*/
sub_10025010(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x10053db7*/
sub_10025010(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x10053dcb*/
if ( dword_107E9778 == 0 ) /*0x10053dda*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_107EA920 + 146)) >> 15; /*0x10053df7*/
v7 = BYTE1(v5); /*0x10053e0e*/
v8 = v5; /*0x10053e0e*/
sub_10025010(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x10053e12*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x10053e1d*/
v7 = HIBYTE(v6); /*0x10053e38*/
v8 = v6; /*0x10053e38*/
sub_10025010(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x10053e3c*/
sub_10025010(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x10053e50*/
sub_10025010(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x10053e64*/
sub_10025010(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x10053e78*/
}
sub_10052B70(a1); /*0x10053e82*/
return 0; /*0x10053d66*/
}
