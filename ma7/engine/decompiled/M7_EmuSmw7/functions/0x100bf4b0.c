// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF4B0
// address: 0x100bf4b0
// end: 0x100bf651
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BF4B0(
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

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x100bf4ec*/
return -2; /*0x100bf642*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x100bf524*/
return -2; /*0x100bf505*/
v13 = a2 & 3; /*0x100bf531*/
switch ( a4 ) /*0x100bf53e*/
{
case 0: /*0x100bf53e*/
case 1: /*0x100bf53e*/
case 2: /*0x100bf53e*/
case 3: /*0x100bf53e*/
case 16: /*0x100bf53e*/
case 64: /*0x100bf53e*/
case 65: /*0x100bf53e*/
case 66: /*0x100bf53e*/
case 67: /*0x100bf53e*/
case 80: /*0x100bf53e*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x100bf557*/
goto LABEL_14; /*0x100bf557*/
v11 = dword_10991500 + 112 * v13; /*0x100bf57c*/
*(_DWORD *)v11 = a3; /*0x100bf582*/
*(_DWORD *)(v11 + 8) = a7; /*0x100bf588*/
*(_BYTE *)(v11 + 56) = a1; /*0x100bf58f*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x100bf599*/
*(_DWORD *)(v11 + 12) = 0; /*0x100bf5a3*/
*(_DWORD *)(v11 + 24) = 0; /*0x100bf5a6*/
*(_DWORD *)(v11 + 36) = 0; /*0x100bf5a9*/
*(_DWORD *)(v11 + 40) = 0; /*0x100bf5ac*/
*(_DWORD *)(v11 + 44) = 0; /*0x100bf5af*/
*(_BYTE *)(v11 + 61) = 0; /*0x100bf5b2*/
*(_BYTE *)(v11 + 62) = 0; /*0x100bf5b5*/
*(_BYTE *)(v11 + 76) = 0; /*0x100bf5b8*/
*(_BYTE *)(v11 + 84) = 0; /*0x100bf5bb*/
*(_BYTE *)(v11 + 92) = 0; /*0x100bf5be*/
*(_BYTE *)(v11 + 100) = 0; /*0x100bf5c1*/
*(_BYTE *)(v11 + 108) = 0; /*0x100bf5c4*/
*(_BYTE *)(v11 + 58) = a4; /*0x100bf5c7*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x100bf5ca*/
v12[4] = 0; /*0x100bf5cd*/
v12[5] = 0; /*0x100bf5d1*/
v12[6] = 0; /*0x100bf5d5*/
v12[7] = 0; /*0x100bf5d9*/
*(_DWORD *)(v11 + 4) = a8; /*0x100bf5dd*/
*(_DWORD *)(v11 + 16) = a10; /*0x100bf5e0*/
*(_DWORD *)(v11 + 20) = a10; /*0x100bf5e3*/
*(_DWORD *)(v11 + 28) = a8; /*0x100bf5e6*/
*(_DWORD *)(v11 + 32) = 100; /*0x100bf5e9*/
*(_DWORD *)(v11 + 48) = a9; /*0x100bf5f0*/
*(_DWORD *)(v11 + 52) = a9; /*0x100bf5f3*/
*(_DWORD *)(v11 + 68) = 1; /*0x100bf5f6*/
v12[0] = -35; /*0x100bf60e*/
v12[1] = v13; /*0x100bf613*/
v12[2] = a4 & 0x43; /*0x100bf617*/
v12[3] = a6 & 0x7C; /*0x100bf61b*/
v12[8] = -96; /*0x100bf61f*/
result = sub_10096D00(a1: (int)v12, a2: 9u); /*0x100bf624*/
break; /*0x100bf63c*/
default:
LABEL_14:
result = -2; /*0x100bf559*/
break; /*0x100bf56e*/
}
return result; /*0x100bf504*/
}
