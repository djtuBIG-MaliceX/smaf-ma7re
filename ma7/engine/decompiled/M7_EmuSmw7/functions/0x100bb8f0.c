// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BB8F0
// address: 0x100bb8f0
// end: 0x100bba2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BB8F0@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_10990510 != 1 ) /*0x100bb8ff*/
return -2; /*0x100bb901*/
v2 = *(_DWORD *)(dword_10990470 + 24 * a1 + 4); /*0x100bb914*/
v3 = byte_1098F9EE[472 * a1]; /*0x100bb926*/
v9[0] = byte_1098F9EF[472 * a1]; /*0x100bb92c*/
v4 = byte_1098F9F0[472 * a1]; /*0x100bb936*/
v10[0] = byte_1098F9F1[472 * a1]; /*0x100bb93c*/
v9[1] = v3; /*0x100bb940*/
v10[1] = v4; /*0x100bb953*/
sub_100978F0(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x100bb957*/
sub_100978F0(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x100bb96b*/
if ( dword_1098F2C8 == 0 ) /*0x100bb97a*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_10990470 + 146)) >> 15; /*0x100bb997*/
v7 = BYTE1(v5); /*0x100bb9ae*/
v8 = v5; /*0x100bb9ae*/
sub_100978F0(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x100bb9b2*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x100bb9bd*/
v7 = HIBYTE(v6); /*0x100bb9d8*/
v8 = v6; /*0x100bb9d8*/
sub_100978F0(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x100bb9dc*/
sub_100978F0(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x100bb9f0*/
sub_100978F0(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x100bba04*/
sub_100978F0(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x100bba18*/
}
sub_100BA710(a1); /*0x100bba22*/
return 0; /*0x100bb906*/
}
