// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E4140
// address: 0x100e4140
// end: 0x100e420d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E4140(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x100e414f*/
{
v4 = 0; /*0x100e4163*/
}
else
{
if ( a1 != 13 ) /*0x100e4154*/
return -2; /*0x100e415e*/
v4 = 1; /*0x100e415f*/
}
if ( a2 != 1 ) /*0x100e416a*/
return -2; /*0x100e416c*/
v5 = 40 * v4; /*0x100e4179*/
if ( byte_107776B9[40 * v4] != 1 ) /*0x100e4183*/
return -1; /*0x100e4186*/
v6[2] = dword_107776A4[10 * v4]; /*0x100e419b*/
v6[3] = dword_107776A8[10 * v4]; /*0x100e41a5*/
v6[4] = sub_100E3FE0; /*0x100e41b3*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x100e41c5*/
v6[5] = 0; /*0x100e41c9*/
if ( v4 == 1 ) /*0x100e41d1*/
v7 = &unk_107776E4; /*0x100e41d3*/
else
v7 = (void *)dword_107776B0[10 * v4]; /*0x100e41e3*/
result = sub_100FD030(a1: dword_104305E4[2 * v4], a2: (int)v6); /*0x100e41f4*/
if ( result >= 0 ) /*0x100e41fe*/
byte_107776B9[v5] = 2; /*0x100e4200*/
return result; /*0x100e415b*/
}
