// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE290
// address: 0x101fe290
// end: 0x101fe431
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FE290(
char a1,
char a2,
unsigned int a3,
int a4,
char a5,
char a6,
unsigned int a7,
int a8,
int a9,
unsigned int a10)
{
int result; // eax
int v11; // eax
_BYTE v12[12]; // [esp+8h] [ebp-10h] BYREF
int v13; // [esp+20h] [ebp+8h]

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x101fe2cc*/
return -2; /*0x101fe422*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x101fe304*/
return -2; /*0x101fe2e5*/
v13 = a2 & 3; /*0x101fe311*/
switch ( a4 ) /*0x101fe31e*/
{
case 0: /*0x101fe31e*/
case 1: /*0x101fe31e*/
case 2: /*0x101fe31e*/
case 3: /*0x101fe31e*/
case 16: /*0x101fe31e*/
case 64: /*0x101fe31e*/
case 65: /*0x101fe31e*/
case 66: /*0x101fe31e*/
case 67: /*0x101fe31e*/
case 80: /*0x101fe31e*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x101fe337*/
goto LABEL_14; /*0x101fe337*/
v11 = dword_10A6C2F0 + 112 * v13; /*0x101fe35c*/
*(_DWORD *)v11 = a3; /*0x101fe362*/
*(_DWORD *)(v11 + 8) = a7; /*0x101fe368*/
*(_BYTE *)(v11 + 56) = a1; /*0x101fe36f*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x101fe379*/
*(_DWORD *)(v11 + 12) = 0; /*0x101fe383*/
*(_DWORD *)(v11 + 24) = 0; /*0x101fe386*/
*(_DWORD *)(v11 + 36) = 0; /*0x101fe389*/
*(_DWORD *)(v11 + 40) = 0; /*0x101fe38c*/
*(_DWORD *)(v11 + 44) = 0; /*0x101fe38f*/
*(_BYTE *)(v11 + 61) = 0; /*0x101fe392*/
*(_BYTE *)(v11 + 62) = 0; /*0x101fe395*/
*(_BYTE *)(v11 + 76) = 0; /*0x101fe398*/
*(_BYTE *)(v11 + 84) = 0; /*0x101fe39b*/
*(_BYTE *)(v11 + 92) = 0; /*0x101fe39e*/
*(_BYTE *)(v11 + 100) = 0; /*0x101fe3a1*/
*(_BYTE *)(v11 + 108) = 0; /*0x101fe3a4*/
*(_BYTE *)(v11 + 58) = a4; /*0x101fe3a7*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x101fe3aa*/
v12[4] = 0; /*0x101fe3ad*/
v12[5] = 0; /*0x101fe3b1*/
v12[6] = 0; /*0x101fe3b5*/
v12[7] = 0; /*0x101fe3b9*/
*(_DWORD *)(v11 + 4) = a8; /*0x101fe3bd*/
*(_DWORD *)(v11 + 16) = a10; /*0x101fe3c0*/
*(_DWORD *)(v11 + 20) = a10; /*0x101fe3c3*/
*(_DWORD *)(v11 + 28) = a8; /*0x101fe3c6*/
*(_DWORD *)(v11 + 32) = 100; /*0x101fe3c9*/
*(_DWORD *)(v11 + 48) = a9; /*0x101fe3d0*/
*(_DWORD *)(v11 + 52) = a9; /*0x101fe3d3*/
*(_DWORD *)(v11 + 68) = 1; /*0x101fe3d6*/
v12[0] = -35; /*0x101fe3ee*/
v12[1] = v13; /*0x101fe3f3*/
v12[2] = a4 & 0x43; /*0x101fe3f7*/
v12[3] = a6 & 0x7C; /*0x101fe3fb*/
v12[8] = -96; /*0x101fe3ff*/
result = sub_101CC8D0(a1: (int)v12, a2: 9u); /*0x101fe404*/
break; /*0x101fe41c*/
default:
LABEL_14:
result = -2; /*0x101fe339*/
break; /*0x101fe34e*/
}
return result; /*0x101fe2e4*/
}
