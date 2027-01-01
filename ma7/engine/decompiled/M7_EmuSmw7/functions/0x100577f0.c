// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100577F0
// address: 0x100577f0
// end: 0x10057964
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100577F0(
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
_BYTE v12[12]; // [esp+8h] [ebp-Ch] BYREF
int v13; // [esp+1Ch] [ebp+8h]

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x10057823*/
return -2; /*0x1005795a*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x10057852*/
return -2; /*0x1005783c*/
v13 = a2 & 3; /*0x1005785f*/
switch ( a4 ) /*0x1005786c*/
{
case 0: /*0x1005786c*/
case 1: /*0x1005786c*/
case 2: /*0x1005786c*/
case 3: /*0x1005786c*/
case 16: /*0x1005786c*/
case 64: /*0x1005786c*/
case 65: /*0x1005786c*/
case 66: /*0x1005786c*/
case 67: /*0x1005786c*/
case 80: /*0x1005786c*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x10057885*/
goto LABEL_14; /*0x10057885*/
v11 = dword_107EB9B0 + 112 * v13; /*0x100578a1*/
*(_DWORD *)v11 = a3; /*0x100578a7*/
*(_DWORD *)(v11 + 8) = a7; /*0x100578ad*/
*(_BYTE *)(v11 + 56) = a1; /*0x100578b4*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x100578be*/
*(_DWORD *)(v11 + 12) = 0; /*0x100578c8*/
*(_DWORD *)(v11 + 24) = 0; /*0x100578cb*/
*(_DWORD *)(v11 + 36) = 0; /*0x100578ce*/
*(_DWORD *)(v11 + 40) = 0; /*0x100578d1*/
*(_DWORD *)(v11 + 44) = 0; /*0x100578d4*/
*(_BYTE *)(v11 + 61) = 0; /*0x100578d7*/
*(_BYTE *)(v11 + 62) = 0; /*0x100578da*/
*(_BYTE *)(v11 + 76) = 0; /*0x100578dd*/
*(_BYTE *)(v11 + 84) = 0; /*0x100578e0*/
*(_BYTE *)(v11 + 92) = 0; /*0x100578e3*/
*(_BYTE *)(v11 + 100) = 0; /*0x100578e6*/
*(_BYTE *)(v11 + 108) = 0; /*0x100578e9*/
*(_BYTE *)(v11 + 58) = a4; /*0x100578ec*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x100578ef*/
v12[4] = 0; /*0x100578f2*/
v12[5] = 0; /*0x100578f6*/
v12[6] = 0; /*0x100578fa*/
v12[7] = 0; /*0x100578fe*/
*(_DWORD *)(v11 + 4) = a8; /*0x10057902*/
*(_DWORD *)(v11 + 16) = a10; /*0x10057905*/
*(_DWORD *)(v11 + 20) = a10; /*0x10057908*/
*(_DWORD *)(v11 + 28) = a8; /*0x1005790b*/
*(_DWORD *)(v11 + 32) = 100; /*0x1005790e*/
*(_DWORD *)(v11 + 48) = a9; /*0x10057915*/
*(_DWORD *)(v11 + 52) = a9; /*0x10057918*/
*(_DWORD *)(v11 + 68) = 1; /*0x1005791b*/
v12[0] = -35; /*0x10057933*/
v12[1] = v13; /*0x10057938*/
v12[2] = a4 & 0x43; /*0x1005793c*/
v12[3] = a6 & 0x7C; /*0x10057940*/
v12[8] = -96; /*0x10057944*/
result = sub_10024530(a1: (int)v12, a2: 9u); /*0x10057949*/
break; /*0x10057958*/
default:
LABEL_14:
result = -2; /*0x10057887*/
break; /*0x10057893*/
}
return result; /*0x1005783b*/
}
