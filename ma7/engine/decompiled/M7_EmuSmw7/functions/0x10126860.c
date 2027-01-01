// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126860
// address: 0x10126860
// end: 0x10126a01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10126860(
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

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x1012689c*/
return -2; /*0x101269f2*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x101268d4*/
return -2; /*0x101268b5*/
v13 = a2 & 3; /*0x101268e1*/
switch ( a4 ) /*0x101268ee*/
{
case 0: /*0x101268ee*/
case 1: /*0x101268ee*/
case 2: /*0x101268ee*/
case 3: /*0x101268ee*/
case 16: /*0x101268ee*/
case 64: /*0x101268ee*/
case 65: /*0x101268ee*/
case 66: /*0x101268ee*/
case 67: /*0x101268ee*/
case 80: /*0x101268ee*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x10126907*/
goto LABEL_14; /*0x10126907*/
v11 = dword_109D1768 + 112 * v13; /*0x1012692c*/
*(_DWORD *)v11 = a3; /*0x10126932*/
*(_DWORD *)(v11 + 8) = a7; /*0x10126938*/
*(_BYTE *)(v11 + 56) = a1; /*0x1012693f*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x10126949*/
*(_DWORD *)(v11 + 12) = 0; /*0x10126953*/
*(_DWORD *)(v11 + 24) = 0; /*0x10126956*/
*(_DWORD *)(v11 + 36) = 0; /*0x10126959*/
*(_DWORD *)(v11 + 40) = 0; /*0x1012695c*/
*(_DWORD *)(v11 + 44) = 0; /*0x1012695f*/
*(_BYTE *)(v11 + 61) = 0; /*0x10126962*/
*(_BYTE *)(v11 + 62) = 0; /*0x10126965*/
*(_BYTE *)(v11 + 76) = 0; /*0x10126968*/
*(_BYTE *)(v11 + 84) = 0; /*0x1012696b*/
*(_BYTE *)(v11 + 92) = 0; /*0x1012696e*/
*(_BYTE *)(v11 + 100) = 0; /*0x10126971*/
*(_BYTE *)(v11 + 108) = 0; /*0x10126974*/
*(_BYTE *)(v11 + 58) = a4; /*0x10126977*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x1012697a*/
v12[4] = 0; /*0x1012697d*/
v12[5] = 0; /*0x10126981*/
v12[6] = 0; /*0x10126985*/
v12[7] = 0; /*0x10126989*/
*(_DWORD *)(v11 + 4) = a8; /*0x1012698d*/
*(_DWORD *)(v11 + 16) = a10; /*0x10126990*/
*(_DWORD *)(v11 + 20) = a10; /*0x10126993*/
*(_DWORD *)(v11 + 28) = a8; /*0x10126996*/
*(_DWORD *)(v11 + 32) = 100; /*0x10126999*/
*(_DWORD *)(v11 + 48) = a9; /*0x101269a0*/
*(_DWORD *)(v11 + 52) = a9; /*0x101269a3*/
*(_DWORD *)(v11 + 68) = 1; /*0x101269a6*/
v12[0] = -35; /*0x101269be*/
v12[1] = v13; /*0x101269c3*/
v12[2] = a4 & 0x43; /*0x101269c7*/
v12[3] = a6 & 0x7C; /*0x101269cb*/
v12[8] = -96; /*0x101269cf*/
result = sub_100FDFA0(a1: (int)v12, a2: 9u); /*0x101269d4*/
break; /*0x101269ec*/
default:
LABEL_14:
result = -2; /*0x10126909*/
break; /*0x1012691e*/
}
return result; /*0x101268b4*/
}
