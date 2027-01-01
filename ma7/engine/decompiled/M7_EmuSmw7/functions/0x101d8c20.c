// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8C20
// address: 0x101d8c20
// end: 0x101d8d80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101D8C20(int this)
{
unsigned __int8 v1; // dl
bool v2; // bl
int v3; // eax
_BYTE *v4; // eax
int i; // edx
unsigned __int8 v6; // bl
int v7; // edx
int v8; // eax

*(_BYTE *)(this + 4) = 127; /*0x101d8c22*/
*(_BYTE *)(this + 3) = 64; /*0x101d8c26*/
v1 = 0; /*0x101d8c2a*/
do /*0x101d8c93*/
{
v2 = *(_BYTE *)(this + 12) > 1u && v1 == 9; /*0x101d8c3c*/
v3 = v1; /*0x101d8c45*/
*(_BYTE *)(v1 + this + 39) = v1; /*0x101d8c48*/
*(_BYTE *)(v1 + this + 55) = v2; /*0x101d8c4c*/
*(_BYTE *)(v1 + this + 71) = 0; /*0x101d8c50*/
*(_BYTE *)(v1 + this + 87) = 2; /*0x101d8c55*/
*(_BYTE *)(v1 + this + 103) = 63; /*0x101d8c5a*/
*(_BYTE *)(v1 + this + 119) = 32; /*0x101d8c5f*/
*(_BYTE *)(v1++ + this + 167) = 127; /*0x101d8c64*/
*(_DWORD *)(this + 4 * v3 + 520) = 24; /*0x101d8c71*/
*(_DWORD *)(this + 4 * v3 + 584) = 2; /*0x101d8c78*/
*(_BYTE *)(v3 + this + 151) = 32; /*0x101d8c83*/
*(_BYTE *)(v3 + this + 135) = 32; /*0x101d8c8b*/
}
while ( v1 < 0x10u ); /*0x101d8c93*/
v4 = (_BYTE *)(this + 375); /*0x101d8c95*/
for ( i = 32; i != 0; --i ) /*0x101d8c9b*/
{
*(v4 - 32) = 63; /*0x101d8ca2*/
*v4 = 63; /*0x101d8ca6*/
*(v4 - 192) = -1; /*0x101d8ca9*/
*(v4 - 160) = 0; /*0x101d8caf*/
++v4; /*0x101d8cb6*/
}
*(_BYTE *)(this + 2) = 100; /*0x101d8cbf*/
*(_BYTE *)(this + 6) = 64; /*0x101d8cc3*/
*(_WORD *)(this + 446) = 0x2000; /*0x101d8cc7*/
v6 = 0; /*0x101d8cce*/
do /*0x101d8d75*/
{
if ( v6 == 9 ) /*0x101d8cd3*/
*(_BYTE *)(this + 27639) = 0x80; /*0x101d8cd5*/
else
*(_BYTE *)(this + 20 * v6 + 27459) = 0; /*0x101d8ce4*/
v7 = v6; /*0x101d8cec*/
v8 = this + 20 * v6++; /*0x101d8cf2*/
*(_BYTE *)(v8 + 27458) = 0; /*0x101d8d01*/
*(_BYTE *)(v8 + 27461) = 0; /*0x101d8d08*/
*(_BYTE *)(this + 4 * (5 * v7 + 6865)) = 63; /*0x101d8d0f*/
*(_BYTE *)(v8 + 27464) = 64; /*0x101d8d13*/
*(_BYTE *)(v8 + 27465) = 127; /*0x101d8d1a*/
*(_BYTE *)(v8 + 27466) = 0; /*0x101d8d21*/
*(_WORD *)(v8 + 27474) = 0x2000; /*0x101d8d28*/
*(_BYTE *)(v8 + 27462) = 2; /*0x101d8d2f*/
*(_BYTE *)(v8 + 27463) = 2; /*0x101d8d36*/
*(_BYTE *)(v8 + 27467) = 1; /*0x101d8d3d*/
*(_BYTE *)(v8 + 27468) = 64; /*0x101d8d44*/
*(_WORD *)(v8 + 27476) = 0x2000; /*0x101d8d4b*/
*(_BYTE *)(v8 + 27470) = 64; /*0x101d8d52*/
*(_BYTE *)(v8 + 27469) = 64; /*0x101d8d59*/
*(_BYTE *)(v8 + 27471) = 127; /*0x101d8d60*/
*(_BYTE *)(v8 + 27472) = 40; /*0x101d8d67*/
*(_BYTE *)(v8 + 27473) = 0; /*0x101d8d6e*/
}
while ( v6 < 0x20u ); /*0x101d8d75*/
return 0; /*0x101d8d7b*/
}
