// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FA5F0
// address: 0x101fa5f0
// end: 0x101fa72e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101FA5F0@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_10A6B300 != 1 ) /*0x101fa5ff*/
return -2; /*0x101fa601*/
v2 = *(_DWORD *)(dword_10A6B260 + 24 * a1 + 4); /*0x101fa614*/
v3 = byte_10A6A7DE[472 * a1]; /*0x101fa626*/
v9[0] = byte_10A6A7DF[472 * a1]; /*0x101fa62c*/
v4 = byte_10A6A7E0[472 * a1]; /*0x101fa636*/
v10[0] = byte_10A6A7E1[472 * a1]; /*0x101fa63c*/
v9[1] = v3; /*0x101fa640*/
v10[1] = v4; /*0x101fa653*/
sub_101CD4C0(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x101fa657*/
sub_101CD4C0(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x101fa66b*/
if ( dword_10A6A0B8 == 0 ) /*0x101fa67a*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_10A6B260 + 146)) >> 15; /*0x101fa697*/
v7 = BYTE1(v5); /*0x101fa6ae*/
v8 = v5; /*0x101fa6ae*/
sub_101CD4C0(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x101fa6b2*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x101fa6bd*/
v7 = HIBYTE(v6); /*0x101fa6d8*/
v8 = v6; /*0x101fa6d8*/
sub_101CD4C0(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x101fa6dc*/
sub_101CD4C0(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x101fa6f0*/
sub_101CD4C0(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x101fa704*/
sub_101CD4C0(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x101fa718*/
}
sub_101F9410(a1); /*0x101fa722*/
return 0; /*0x101fa606*/
}
