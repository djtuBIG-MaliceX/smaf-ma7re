// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100923D0
// address: 0x100923d0
// end: 0x10092708
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100923D0(int a1, int a2, int a3, unsigned int a4, int a5)
{
int v5; // ecx
int result; // eax
unsigned int v7; // edx
char v8; // dl
_WORD *v9; // esi
int i; // edi
unsigned int v11; // edx
__int16 v12; // ax
char v13; // dl
_WORD *v14; // esi
int j; // edi

switch ( a1 ) /*0x100923e3*/
{
case 0: /*0x100923e3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x1009241a*/
goto LABEL_56; /*0x1009241a*/
if ( a5 == 0 ) /*0x10092426*/
goto LABEL_3; /*0x10092426*/
v7 = a4 % 0xC; /*0x10092435*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x1009243b*/
{
*(_DWORD *)v5 = 0; /*0x10092441*/
*(_DWORD *)(v5 + 4) = 0; /*0x10092443*/
*(_DWORD *)(v5 + 8) = 0; /*0x10092446*/
*(_DWORD *)(v5 + 12) = 0; /*0x10092449*/
*(_DWORD *)(v5 + 16) = 0; /*0x1009244c*/
*(_DWORD *)(v5 + 20) = 0; /*0x1009244f*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x10092452*/
*(_BYTE *)(v5 + 34) = a4; /*0x10092459*/
result = 1 << v7; /*0x10092464*/
}
else
{
result = 0; /*0x10092468*/
++*(_WORD *)(v5 + 2 * v7); /*0x1009246a*/
v8 = 2; /*0x1009246e*/
v9 = (_WORD *)(v5 + 4); /*0x10092473*/
for ( i = 2; i != 0; --i ) /*0x10092476*/
{
if ( *(v9 - 2) != 0 ) /*0x1009247d*/
result |= 1 << (v8 - 2); /*0x10092489*/
if ( *(v9 - 1) != 0 ) /*0x10092490*/
result |= 1 << (v8 - 1); /*0x1009249c*/
if ( *v9 != 0 ) /*0x100924a2*/
result |= 1 << v8; /*0x100924ad*/
if ( v9[1] != 0 ) /*0x100924b4*/
result |= 1 << (v8 + 1); /*0x100924c0*/
if ( v9[2] != 0 ) /*0x100924c7*/
result |= 1 << (v8 + 2); /*0x100924d3*/
if ( v9[3] != 0 ) /*0x100924da*/
result |= 1 << (v8 + 3); /*0x100924e6*/
v9 += 6; /*0x100924e8*/
v8 += 6; /*0x100924eb*/
}
}
break; /*0x10092467*/
case 1: /*0x100923e3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x100924f9*/
goto LABEL_56; /*0x100924f9*/
v11 = a4 % 0xC; /*0x1009250c*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x10092512*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x10092525*/
goto LABEL_3; /*0x10092525*/
*(_DWORD *)v5 = 0; /*0x1009252f*/
*(_DWORD *)(v5 + 4) = 0; /*0x10092531*/
*(_DWORD *)(v5 + 8) = 0; /*0x10092534*/
*(_DWORD *)(v5 + 12) = 0; /*0x10092537*/
*(_DWORD *)(v5 + 16) = 0; /*0x1009253b*/
*(_DWORD *)(v5 + 20) = 0; /*0x1009253f*/
*(_BYTE *)(v5 + 34) = 0; /*0x10092542*/
result = 0; /*0x1009252b*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x10092549*/
if ( v12 == 0 ) /*0x10092550*/
goto LABEL_3; /*0x10092550*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x10092557*/
v13 = 2; /*0x1009255b*/
result = 0; /*0x10092560*/
v14 = (_WORD *)(v5 + 4); /*0x10092562*/
for ( j = 2; j != 0; --j ) /*0x10092565*/
{
if ( *(v14 - 2) != 0 ) /*0x1009256c*/
result |= 1 << (v13 - 2); /*0x10092578*/
if ( *(v14 - 1) != 0 ) /*0x1009257f*/
result |= 1 << (v13 - 1); /*0x1009258b*/
if ( *v14 != 0 ) /*0x10092591*/
result |= 1 << v13; /*0x1009259c*/
if ( v14[1] != 0 ) /*0x100925a3*/
result |= 1 << (v13 + 1); /*0x100925af*/
if ( v14[2] != 0 ) /*0x100925b6*/
result |= 1 << (v13 + 2); /*0x100925c2*/
if ( v14[3] != 0 ) /*0x100925c9*/
result |= 1 << (v13 + 3); /*0x100925d5*/
v14 += 6; /*0x100925d7*/
v13 += 6; /*0x100925da*/
}
}
break; /*0x10092546*/
case 2: /*0x100923e3*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x100923f6*/
goto LABEL_3; /*0x100923f6*/
case 13: /*0x100923e3*/
if ( a4 <= 0x18 ) /*0x100925eb*/
*(_BYTE *)(v5 + 29) = a4; /*0x100925fa*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x100925ef*/
result = -1; /*0x100925f3*/
break; /*0x100925f7*/
case 14: /*0x100923e3*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x1009262c*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1009263a*/
break; /*0x10092640*/
case 15: /*0x100923e3*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x10092647*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10092654*/
break; /*0x1009265a*/
case 16: /*0x100923e3*/
case 18: /*0x100923e3*/
*(_DWORD *)v5 = 0; /*0x100926dc*/
*(_DWORD *)(v5 + 4) = 0; /*0x100926de*/
*(_DWORD *)(v5 + 8) = 0; /*0x100926e1*/
*(_DWORD *)(v5 + 12) = 0; /*0x100926e4*/
*(_DWORD *)(v5 + 16) = 0; /*0x100926e8*/
*(_DWORD *)(v5 + 20) = 0; /*0x100926ec*/
result = 0; /*0x100926ef*/
break; /*0x100926f2*/
case 17: /*0x100923e3*/
*(_BYTE *)(v5 + 28) = 64; /*0x100926f3*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10092701*/
break; /*0x10092701*/
case 19: /*0x100923e3*/
*(_BYTE *)(v5 + 33) = 1; /*0x10092402*/
result = -1; /*0x10092406*/
break; /*0x1009240a*/
case 20: /*0x100923e3*/
*(_BYTE *)(v5 + 33) = 0; /*0x1009240d*/
result = -1; /*0x10092411*/
break; /*0x10092415*/
case 21: /*0x100923e3*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x1009260b*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10092618*/
break; /*0x1009261e*/
case 23: /*0x100923e3*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x10092683*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10092690*/
break; /*0x10092696*/
case 24: /*0x100923e3*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x10092668*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10092676*/
break; /*0x1009267c*/
case 26: /*0x100923e3*/
*(_DWORD *)v5 = 0; /*0x1009269b*/
*(_DWORD *)(v5 + 4) = 0; /*0x1009269d*/
*(_DWORD *)(v5 + 8) = 0; /*0x100926a0*/
*(_DWORD *)(v5 + 12) = 0; /*0x100926a3*/
*(_DWORD *)(v5 + 16) = 0; /*0x100926a6*/
*(_DWORD *)(v5 + 20) = 0; /*0x100926a9*/
*(_WORD *)(v5 + 24) = 512; /*0x100926b1*/
*(_WORD *)(v5 + 26) = 512; /*0x100926b5*/
*(_BYTE *)(v5 + 28) = 64; /*0x100926bb*/
*(_BYTE *)(v5 + 29) = 2; /*0x100926be*/
*(_BYTE *)(v5 + 30) = 64; /*0x100926c2*/
*(_BYTE *)(v5 + 31) = 64; /*0x100926c5*/
*(_BYTE *)(v5 + 32) = 0; /*0x100926c8*/
*(_BYTE *)(v5 + 33) = 0; /*0x100926cb*/
*(_BYTE *)(v5 + 34) = 0; /*0x100926ce*/
LABEL_56:
result = -1; /*0x100926d1*/
break; /*0x100926d9*/
default:
LABEL_3:
result = -1; /*0x100923f9*/
break; /*0x100923ff*/
}
return result; /*0x100923f9*/
}
