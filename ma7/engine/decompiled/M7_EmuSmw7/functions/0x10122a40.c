// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10122A40
// address: 0x10122a40
// end: 0x10122c93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10122A40@<eax>(unsigned int a1@<esi>)
{
_WORD *v2; // ebp
_BYTE *v3; // eax
_BYTE *v4; // ecx
int i; // edi
_BYTE *v6; // eax
_BYTE *v7; // eax
_BYTE *v8; // ecx
int j; // edi
_BYTE *v10; // eax
__int16 v11; // ax
__int16 v12; // ax
char v13; // dl
char v14; // cl
char v15; // dl
int v16; // ecx
int v17; // eax
int v18; // edi
__int16 v19; // ax
char v20; // [esp+0h] [ebp-14h] BYREF
char v21; // [esp+1h] [ebp-13h]
_BYTE v22[4]; // [esp+4h] [ebp-10h] BYREF
_BYTE v23[4]; // [esp+8h] [ebp-Ch] BYREF
_BYTE v24[4]; // [esp+Ch] [ebp-8h] BYREF
_BYTE v25[4]; // [esp+10h] [ebp-4h] BYREF

if ( a1 >= 4 && dword_109D0778 != 1 ) /*0x10122a4f*/
return -2; /*0x10122a51*/
v2 = *(_WORD **)(dword_109D06D8 + 24 * a1 + 4); /*0x10122a64*/
v3 = &unk_109D0E80; /*0x10122a69*/
v4 = v2; /*0x10122a6e*/
for ( i = 23; i != 0; --i ) /*0x10122a70*/
{
*v3 = v4[1]; /*0x10122a78*/
v6 = v3 + 1; /*0x10122a7c*/
*v6 = *v4; /*0x10122a7d*/
v3 = v6 + 1; /*0x10122a7f*/
v4 += 2; /*0x10122a80*/
}
v7 = &unk_109D0E50; /*0x10122a86*/
v8 = v2 + 25; /*0x10122a8b*/
for ( j = 23; j != 0; --j ) /*0x10122a8e*/
{
*v7 = v8[1]; /*0x10122a96*/
v10 = v7 + 1; /*0x10122a9a*/
*v10 = *v8; /*0x10122a9b*/
v7 = v10 + 1; /*0x10122a9d*/
v8 += 2; /*0x10122a9e*/
}
v11 = 16 * v2[23]; /*0x10122aaa*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x10122aae*/
v24[0] = HIBYTE(v11); /*0x10122ab9*/
v12 = 16 * v2[48]; /*0x10122ac1*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x10122ac5*/
v25[0] = HIBYTE(v12); /*0x10122ad1*/
if ( a1 >= 4 ) /*0x10122ad5*/
{
v18 = 23 * (a1 - 4); /*0x10122b9f*/
sub_100FEB90(a1: v18 + 548, a2: (int)&unk_109D0E80, a3: 0x2Eu); /*0x10122bb0*/
sub_100FEB90(a1: v18 + 594, a2: (int)&unk_109D0E50, a3: 0x2Eu); /*0x10122bc3*/
}
else
{
v13 = byte_109CFC56[472 * a1]; /*0x10122ae9*/
v22[0] = byte_109CFC57[472 * a1]; /*0x10122aef*/
v14 = byte_109CFC59[472 * a1]; /*0x10122af3*/
v22[1] = v13; /*0x10122af9*/
v15 = byte_109CFC58[472 * a1]; /*0x10122afd*/
v23[0] = v14; /*0x10122b03*/
v23[1] = v15; /*0x10122b16*/
sub_100FEB90(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x10122b1a*/
sub_100FEB90(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x10122b2e*/
if ( dword_109D07C4 == 0 ) /*0x10122b3d*/
{
sub_100FEB90(a1: 23 * a1 + 364, a2: (int)&unk_109D0E80, a3: 0x2Eu); /*0x10122b52*/
sub_100FEB90(a1: 23 * a1 + 456, a2: (int)&unk_109D0E50, a3: 0x2Eu); /*0x10122b65*/
}
if ( dword_109CF530 == 0 ) /*0x10122b74*/
{
v16 = (__int16)v2[50]; /*0x10122b83*/
v17 = (v16 * *(unsigned __int16 *)(dword_109D06D8 + 146)) >> 15; /*0x10122b8a*/
v20 = (v16 * *(unsigned __int16 *)(dword_109D06D8 + 146)) >> 23; /*0x10122b92*/
v21 = v17; /*0x10122b96*/
}
}
sub_100FEB90(a1: dword_1077C850[2 * a1], a2: (int)v24, a3: 2u); /*0x10122bda*/
sub_100FEB90(a1: dword_1077C854[2 * a1], a2: (int)v25, a3: 2u); /*0x10122bee*/
if ( dword_109CF530 == 0 && a1 < 4 ) /*0x10122c06*/
{
sub_100FEB90(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x10122c16*/
v19 = (__int16)v2[24] >> 1; /*0x10122c21*/
v20 = HIBYTE(v19); /*0x10122c3c*/
v21 = v19; /*0x10122c3c*/
sub_100FEB90(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x10122c40*/
sub_100FEB90(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x10122c54*/
sub_100FEB90(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x10122c68*/
sub_100FEB90(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x10122c7c*/
}
sub_10121AC0(a1); /*0x10122c86*/
return 0; /*0x10122a56*/
}
