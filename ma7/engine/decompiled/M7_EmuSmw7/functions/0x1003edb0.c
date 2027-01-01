// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003EDB0
// address: 0x1003edb0
// end: 0x1003ef37
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __usercall sub_1003EDB0@<al>(int a1@<eax>)
{
int v2; // edx
int v3; // eax
int v4; // ecx
int v5; // eax
int v6; // ebp
int v7; // ebx
char v8; // al
int v9; // eax
char v10; // al
char v11; // cl
int *v12; // esi
int v13; // eax
char v14; // al
bool *v15; // edx
int v16; // esi
int j; // edi
bool result; // al
char v19; // [esp+13h] [ebp-25h] BYREF
int v20; // [esp+14h] [ebp-24h]
int i; // [esp+18h] [ebp-20h]
_DWORD v22[4]; // [esp+1Ch] [ebp-1Ch] BYREF
__int16 v23; // [esp+2Ch] [ebp-Ch]
char v24; // [esp+2Eh] [ebp-Ah]
char v25; // [esp+2Fh] [ebp-9h]
char *v26; // [esp+30h] [ebp-8h]
int v27; // [esp+34h] [ebp-4h]

v2 = *(_DWORD *)(a1 + 52); /*0x1003edb9*/
v3 = *(_DWORD *)(a1 + 44); /*0x1003edbc*/
v4 = *(_DWORD *)(a1 + 48); /*0x1003edbf*/
v22[2] = v2; /*0x1003edc2*/
v22[0] = v3; /*0x1003edc6*/
v5 = *(_DWORD *)(a1 + 56); /*0x1003edca*/
v22[1] = v4; /*0x1003edcd*/
LOWORD(v6) = 0; /*0x1003edd9*/
v20 = 0; /*0x1003ede1*/
v7 = 0; /*0x1003ede5*/
v22[3] = v5; /*0x1003ede7*/
v23 = 255; /*0x1003edeb*/
v24 = 76; /*0x1003edf2*/
v25 = 50; /*0x1003edf7*/
v26 = &v19; /*0x1003edfc*/
v27 = 1; /*0x1003ee00*/
if ( sub_10067940(a1: v22) == 1 ) /*0x1003ee0e*/
{
v8 = v19 & 0xF; /*0x1003ee18*/
if ( (v19 & 0xFu) > 0xB ) /*0x1003ee1c*/
{
switch ( v8 ) /*0x1003ee2d*/
{
case 12: /*0x1003ee2d*/
LOWORD(v6) = 15; /*0x1003ee2f*/
v20 = 15; /*0x1003ee34*/
break;
case 13: /*0x1003ee2d*/
LOWORD(v6) = 240; /*0x1003ee3e*/
v20 = 240; /*0x1003ee43*/
break;
case 14: /*0x1003ee2d*/
LOWORD(v6) = 3840; /*0x1003ee4d*/
v20 = 3840; /*0x1003ee52*/
break;
default:
*(_BYTE *)(a1 + 9119) = 1; /*0x1003ee58*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x1003ee23*/
v20 = v6; /*0x1003ee25*/
}
}
if ( *(_DWORD *)(a1 + 24) == 1 ) /*0x1003ee62*/
{
v9 = *(_DWORD *)(a1 + 60); /*0x1003ee64*/
v19 = *(_BYTE *)(v9 + 4); /*0x1003ee6d*/
v10 = *(_BYTE *)(v9 + 5); /*0x1003ee71*/
if ( (v19 & 0x40) != 0 ) /*0x1003ee74*/
LOWORD(v7) = 1; /*0x1003ee76*/
if ( (v19 & 4) != 0 ) /*0x1003ee7b*/
LOWORD(v7) = v7 | 2; /*0x1003ee7d*/
if ( (v10 & 0x40) != 0 ) /*0x1003ee82*/
LOWORD(v7) = v7 | 4; /*0x1003ee84*/
if ( (v10 & 4) != 0 ) /*0x1003ee89*/
LOWORD(v7) = v7 | 8; /*0x1003ee8b*/
}
else
{
v11 = 0; /*0x1003ee90*/
v12 = (int *)(a1 + 132); /*0x1003ee92*/
for ( i = 4; i != 0; --i ) /*0x1003ee98*/
{
v13 = *v12; /*0x1003eea0*/
if ( *v12 != 0 ) /*0x1003eea4*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x1003eeac*/
v14 = *(_BYTE *)(v13 + 5); /*0x1003eeb0*/
if ( (v19 & 0x40) != 0 ) /*0x1003eeb3*/
{
v7 |= 1 << v11; /*0x1003eebc*/
LOWORD(v6) = v20; /*0x1003eebe*/
}
if ( (v19 & 4) != 0 ) /*0x1003eec5*/
v7 |= 2 << v11; /*0x1003eece*/
if ( (v14 & 0x40) != 0 ) /*0x1003eed2*/
v7 |= 4 << v11; /*0x1003eedb*/
if ( (v14 & 4) != 0 ) /*0x1003eedf*/
v7 |= 8 << v11; /*0x1003eee8*/
}
v12 += 18; /*0x1003eeee*/
v11 += 4; /*0x1003eef1*/
}
}
v15 = (bool *)(a1 + 8608); /*0x1003eefb*/
v16 = 0; /*0x1003ef07*/
for ( j = 16; j != 0; --j ) /*0x1003ef09*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x1003ef20*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x1003ef23*/
*v15 = result; /*0x1003ef26*/
++v16; /*0x1003ef28*/
v15 += 32; /*0x1003ef29*/
}
return result; /*0x1003ef2f*/
}
