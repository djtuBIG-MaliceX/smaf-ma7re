// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263660
// address: 0x10263660
// end: 0x10263801
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10263660(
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

if ( a3 > 0xBB80 || a3 < 0xFA0 || a9 == 0 || a10 == 0 ) /*0x1026369c*/
return -2; /*0x102637f2*/
if ( (a4 & 0x40) != 0 && (a2 & 1) != 0 || (a4 & 0x10) != 0 && a7 < 0x46 ) /*0x102636d4*/
return -2; /*0x102636b5*/
v13 = a2 & 3; /*0x102636e1*/
switch ( a4 ) /*0x102636ee*/
{
case 0: /*0x102636ee*/
case 1: /*0x102636ee*/
case 2: /*0x102636ee*/
case 3: /*0x102636ee*/
case 16: /*0x102636ee*/
case 64: /*0x102636ee*/
case 65: /*0x102636ee*/
case 66: /*0x102636ee*/
case 67: /*0x102636ee*/
case 80: /*0x102636ee*/
if ( a8 == 0 && (a10 < 0x800 || (a4 & 0x10) != 0) ) /*0x10263707*/
goto LABEL_14; /*0x10263707*/
v11 = dword_10AAC4A8 + 112 * v13; /*0x1026372c*/
*(_DWORD *)v11 = a3; /*0x10263732*/
*(_DWORD *)(v11 + 8) = a7; /*0x10263738*/
*(_BYTE *)(v11 + 56) = a1; /*0x1026373f*/
*(_BYTE *)(v11 + 59) = a5 & 0x7F; /*0x10263749*/
*(_DWORD *)(v11 + 12) = 0; /*0x10263753*/
*(_DWORD *)(v11 + 24) = 0; /*0x10263756*/
*(_DWORD *)(v11 + 36) = 0; /*0x10263759*/
*(_DWORD *)(v11 + 40) = 0; /*0x1026375c*/
*(_DWORD *)(v11 + 44) = 0; /*0x1026375f*/
*(_BYTE *)(v11 + 61) = 0; /*0x10263762*/
*(_BYTE *)(v11 + 62) = 0; /*0x10263765*/
*(_BYTE *)(v11 + 76) = 0; /*0x10263768*/
*(_BYTE *)(v11 + 84) = 0; /*0x1026376b*/
*(_BYTE *)(v11 + 92) = 0; /*0x1026376e*/
*(_BYTE *)(v11 + 100) = 0; /*0x10263771*/
*(_BYTE *)(v11 + 108) = 0; /*0x10263774*/
*(_BYTE *)(v11 + 58) = a4; /*0x10263777*/
*(_BYTE *)(v11 + 60) = a6 & 0x7F; /*0x1026377a*/
v12[4] = 0; /*0x1026377d*/
v12[5] = 0; /*0x10263781*/
v12[6] = 0; /*0x10263785*/
v12[7] = 0; /*0x10263789*/
*(_DWORD *)(v11 + 4) = a8; /*0x1026378d*/
*(_DWORD *)(v11 + 16) = a10; /*0x10263790*/
*(_DWORD *)(v11 + 20) = a10; /*0x10263793*/
*(_DWORD *)(v11 + 28) = a8; /*0x10263796*/
*(_DWORD *)(v11 + 32) = 100; /*0x10263799*/
*(_DWORD *)(v11 + 48) = a9; /*0x102637a0*/
*(_DWORD *)(v11 + 52) = a9; /*0x102637a3*/
*(_DWORD *)(v11 + 68) = 1; /*0x102637a6*/
v12[0] = -35; /*0x102637be*/
v12[1] = v13; /*0x102637c3*/
v12[2] = a4 & 0x43; /*0x102637c7*/
v12[3] = a6 & 0x7C; /*0x102637cb*/
v12[8] = -96; /*0x102637cf*/
result = sub_1023B900(a1: (int)v12, a2: 9u); /*0x102637d4*/
break; /*0x102637ec*/
default:
LABEL_14:
result = -2; /*0x10263709*/
break; /*0x1026371e*/
}
return result; /*0x102636b4*/
}
