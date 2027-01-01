// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018DB10
// address: 0x1018db10
// end: 0x1018dc84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018DB10(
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

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x1018db43*/
return -2; /*0x1018dc7a*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x1018db72*/
return -2; /*0x1018db5c*/
v13 = a2 & 3; /*0x1018db7f*/
switch ( a4 ) /*0x1018db8c*/
{
case 0: /*0x1018db8c*/
case 1: /*0x1018db8c*/
case 2: /*0x1018db8c*/
case 3: /*0x1018db8c*/
case 16: /*0x1018db8c*/
case 64: /*0x1018db8c*/
case 65: /*0x1018db8c*/
case 66: /*0x1018db8c*/
case 67: /*0x1018db8c*/
case 80: /*0x1018db8c*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x1018dba5*/
goto LABEL_14; /*0x1018dba5*/
v11 = dword_10A119D0 + 112 * v13; /*0x1018dbc1*/
*(_DWORD *)v11 = a3; /*0x1018dbc7*/
*(_DWORD *)(v11 + 8) = a7; /*0x1018dbcd*/
*(_BYTE *)(v11 + 56) = a1; /*0x1018dbd4*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x1018dbde*/
*(_DWORD *)(v11 + 12) = 0; /*0x1018dbe8*/
*(_DWORD *)(v11 + 24) = 0; /*0x1018dbeb*/
*(_DWORD *)(v11 + 36) = 0; /*0x1018dbee*/
*(_DWORD *)(v11 + 40) = 0; /*0x1018dbf1*/
*(_DWORD *)(v11 + 44) = 0; /*0x1018dbf4*/
*(_BYTE *)(v11 + 61) = 0; /*0x1018dbf7*/
*(_BYTE *)(v11 + 62) = 0; /*0x1018dbfa*/
*(_BYTE *)(v11 + 76) = 0; /*0x1018dbfd*/
*(_BYTE *)(v11 + 84) = 0; /*0x1018dc00*/
*(_BYTE *)(v11 + 92) = 0; /*0x1018dc03*/
*(_BYTE *)(v11 + 100) = 0; /*0x1018dc06*/
*(_BYTE *)(v11 + 108) = 0; /*0x1018dc09*/
*(_BYTE *)(v11 + 58) = a4; /*0x1018dc0c*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x1018dc0f*/
v12[4] = 0; /*0x1018dc12*/
v12[5] = 0; /*0x1018dc16*/
v12[6] = 0; /*0x1018dc1a*/
v12[7] = 0; /*0x1018dc1e*/
*(_DWORD *)(v11 + 4) = a8; /*0x1018dc22*/
*(_DWORD *)(v11 + 16) = a10; /*0x1018dc25*/
*(_DWORD *)(v11 + 20) = a10; /*0x1018dc28*/
*(_DWORD *)(v11 + 28) = a8; /*0x1018dc2b*/
*(_DWORD *)(v11 + 32) = 100; /*0x1018dc2e*/
*(_DWORD *)(v11 + 48) = a9; /*0x1018dc35*/
*(_DWORD *)(v11 + 52) = a9; /*0x1018dc38*/
*(_DWORD *)(v11 + 68) = 1; /*0x1018dc3b*/
v12[0] = -35; /*0x1018dc53*/
v12[1] = v13; /*0x1018dc58*/
v12[2] = a4 & 0x43; /*0x1018dc5c*/
v12[3] = a6 & 0x7C; /*0x1018dc60*/
v12[8] = -96; /*0x1018dc64*/
result = sub_10165180(a1: (int)v12, a2: 9u); /*0x1018dc69*/
break; /*0x1018dc78*/
default:
LABEL_14:
result = -2; /*0x1018dba7*/
break; /*0x1018dbb3*/
}
return result; /*0x1018db5b*/
}
