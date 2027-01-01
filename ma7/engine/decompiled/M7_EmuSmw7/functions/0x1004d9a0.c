// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D9A0
// address: 0x1004d9a0
// end: 0x1004ddf8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004D9A0(int a1, int a2, int a3, int a4, int a5, int a6)
{
char *v6; // ebp
unsigned __int16 v7; // ax
unsigned int v8; // edx
char *v9; // eax
int v10; // esi
char v11; // bl
char v12; // cl
unsigned __int8 v13; // cl
char v14; // cl
int v15; // ebx
char v16; // cl
char v17; // cl
int result; // eax
int v19; // edx
char *v20; // edi
unsigned int v21; // ecx
int v22; // eax
char v23; // cl
int v24; // eax
int v25; // eax
unsigned int v26; // edx
int v27; // eax
int v28; // eax
int v29; // eax
char v30; // dl
int v31; // eax
int v32; // eax
int v33; // eax
int v34; // eax
int v35; // eax
bool v36; // cf
_BYTE v37[5]; // [esp+13h] [ebp-Dh]
int v38; // [esp+14h] [ebp-Ch]
int i; // [esp+1Ch] [ebp-4h]
unsigned __int8 *v40; // [esp+34h] [ebp+14h]

v6 = &byte_107D0028[26064 * a1]; /*0x1004d9b1*/
v6[962] = *(_BYTE *)a5 & 0x7F; /*0x1004d9c1*/
v6[963] = *(_BYTE *)(a5 + 5) & 0x7F; /*0x1004d9ce*/
v37[4] = 0; /*0x1004d9df*/
*(_DWORD *)v37 = (unsigned __int8)(16 * a1); /*0x1004d9e7*/
*((_WORD *)v6 + 486) = word_10335028[*(_BYTE *)(a5 + 4) & 0x7F]; /*0x1004d9f8*/
v7 = word_10335128[(*(unsigned __int16 *)(a5 + 2) >> 4) & 0x3FF]; /*0x1004da0c*/
*((_WORD *)v6 + 487) = v7; /*0x1004da17*/
v8 = (*((unsigned __int16 *)v6 + 486) * (unsigned int)v7) >> 10; /*0x1004da28*/
v9 = v6 + 2; /*0x1004da2b*/
v10 = a5 + 10; /*0x1004da2e*/
do /*0x1004dbd6*/
{
v11 = *(_BYTE *)(v10 - 2); /*0x1004da34*/
v12 = 8 * (*(_BYTE *)(v10 - 1) & 1); /*0x1004da3a*/
*v9 = 0; /*0x1004da3d*/
v9[1] = -1; /*0x1004da40*/
*(v9 - 1) = v11 & 7 | v12; /*0x1004da49*/
v9[2] = *(_BYTE *)v10; /*0x1004da4e*/
v9[3] = *(_BYTE *)(v10 + 1); /*0x1004da54*/
v9[4] = *(_BYTE *)(v10 + 8); /*0x1004da5a*/
v9[5] = *(_BYTE *)(v10 + 3) & 0x7F; /*0x1004da63*/
v9[6] = *(_BYTE *)(v10 + 4) & 0x7F; /*0x1004da6c*/
v9[8] = *(_BYTE *)(v10 + 14); /*0x1004da72*/
v9[9] = *(_BYTE *)(v10 + 5) & 0x7F; /*0x1004da7b*/
v9[10] = 1; /*0x1004da7e*/
v9[11] = *(_BYTE *)(v10 + 6); /*0x1004da85*/
v13 = *(_BYTE *)(v10 + 7); /*0x1004da88*/
if ( v13 <= 0x18u ) /*0x1004da8e*/
v9[12] = v13; /*0x1004da96*/
else
v9[12] = 24; /*0x1004da90*/
*((_WORD *)v9 + 9) = word_10333728[128 * (unsigned __int8)v9[12] + ((*(unsigned __int16 *)(v10 + 18) >> 7) & 0x7F)]; /*0x1004dab6*/
*((_WORD *)v9 + 11) = word_10335028[*(_BYTE *)(v10 + 9) & 0x7F]; /*0x1004daca*/
*((_WORD *)v9 + 12) = word_10335128[(*(unsigned __int16 *)(v10 + 20) >> 4) & 0x3FF]; /*0x1004dae5*/
if ( a3 != 0 ) /*0x1004daef*/
v9[16] = byte_103359A8[*(_BYTE *)(v10 + 13) & 0x7F]; /*0x1004daff*/
else
v9[16] = 0; /*0x1004db04*/
if ( a4 != 0 ) /*0x1004db0e*/
v9[17] = byte_103359A8[*(_BYTE *)(v10 + 15) & 0x7F]; /*0x1004db1e*/
else
v9[17] = 0; /*0x1004db23*/
if ( a3 != 0 || a4 != 0 ) /*0x1004db2d*/
v9[15] = byte_103359A8[*(_BYTE *)(v10 + 12) & 0x7F]; /*0x1004db43*/
else
v9[15] = 124; /*0x1004db2f*/
*((_WORD *)v9 + 10) = (v8 * ((*((unsigned __int16 *)v9 + 12) * (unsigned int)*((unsigned __int16 *)v9 + 11)) >> 10)) >> 10; /*0x1004db5a*/
v14 = *(_BYTE *)(v10 + 16); /*0x1004db5e*/
v9[14] = v14; /*0x1004db64*/
if ( v14 == 2 || v14 == 0 && (unsigned __int8)v9[2] < 0x80u ) /*0x1004db71*/
{
v15 = *(_DWORD *)&v37[1]; /*0x1004db83*/
v16 = (v37[1] + v37[0]) | 0x40; /*0x1004db89*/
}
else
{
v15 = *(_DWORD *)&v37[1]; /*0x1004db77*/
v16 = v37[1] + v37[0]; /*0x1004db7b*/
}
v9[13] = v16; /*0x1004db8c*/
if ( v6[968] == 0 ) /*0x1004db97*/
{
switch ( *(_BYTE *)(v10 + 17) ) /*0x1004dba5*/
{
case 2: /*0x1004dba5*/
*(v9 - 2) = 64; /*0x1004dbac*/
break; /*0x1004dbb0*/
case 3: /*0x1004dba5*/
*(v9 - 2) = 80; /*0x1004dbb2*/
break; /*0x1004dbb6*/
case 4: /*0x1004dba5*/
*(v9 - 2) = 96; /*0x1004dbb8*/
break; /*0x1004dbbc*/
case 5: /*0x1004dba5*/
*(v9 - 2) = 112; /*0x1004dbbe*/
break; /*0x1004dbc2*/
default:
*(v9 - 2) = 0; /*0x1004dbc4*/
break; /*0x1004dbc4*/
}
}
v10 += 26; /*0x1004dbc9*/
v9 += 30; /*0x1004dbcc*/
*(_DWORD *)&v37[1] = v15 + 1; /*0x1004dbd2*/
}
while ( (unsigned int)(v15 + 1) < 0x20 ); /*0x1004dbd6*/
v40 = (unsigned __int8 *)(a5 + 12); /*0x1004dbe7*/
v17 = 0; /*0x1004dbeb*/
result = 0; /*0x1004dbf2*/
v19 = -13 - (_DWORD)v6; /*0x1004dbf4*/
v38 = 0; /*0x1004dbf6*/
v20 = v6 + 13; /*0x1004dbfa*/
for ( i = -13 - (_DWORD)v6; ; v19 = i ) /*0x1004dbfd*/
{
if ( a2 >= 0 ) /*0x1004dc16*/
{
*(_BYTE *)(result + a6) = 0x80; /*0x1004dc18*/
++result; /*0x1004dc1c*/
}
*(_BYTE *)(result + a6) = -117; /*0x1004dc21*/
*(_BYTE *)(result + a6 + 1) = v17 + v37[0]; /*0x1004dc27*/
v21 = (unsigned __int8)byte_103335D8[(unsigned __int8)v6[962]] /*0x1004dc75*/
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v6[963]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v20[v19 + 7 + (_DWORD)v6]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v20[v19 + 9 + (_DWORD)v6]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v20[v19 + 11 + (_DWORD)v6]];
v22 = result + 2; /*0x1004dc77*/
if ( v21 > 0xC0 ) /*0x1004dc7e*/
v21 = 192; /*0x1004dc80*/
v23 = byte_10333658[v21]; /*0x1004dc85*/
*(_BYTE *)(v22 + a6) = v23 & 0x7C; /*0x1004dc94*/
*(_BYTE *)(v22 + a6 + 1) = v40[12] & 0x7C | 1; /*0x1004dca0*/
v24 = v22 + 2; /*0x1004dcaf*/
*(_BYTE *)(v24 + a6) = *v20 | (16 * *(v20 - 1)); /*0x1004dcb0*/
v25 = v24 + 1; /*0x1004dcb6*/
if ( *v40 > 4u ) /*0x1004dcba*/
*v40 = 0; /*0x1004dcbc*/
*(_BYTE *)(v25 + a6) = byte_1033371C[*v40]; /*0x1004dcca*/
v26 = (*(unsigned __int16 *)(v20 + 7) * (unsigned int)*(unsigned __int16 *)(v20 + 9)) >> 10; /*0x1004dcd8*/
v27 = v25 + 1; /*0x1004dcdb*/
if ( v26 > 0x3FFF ) /*0x1004dce2*/
v26 = 0x3FFF; /*0x1004dce4*/
*(_BYTE *)(v27 + a6) = (v26 >> 7) & 0x7F; /*0x1004dcf4*/
*(_BYTE *)(v27 + a6 + 1) = v26 & 0x7F; /*0x1004dcf7*/
v28 = v27 + 2; /*0x1004dd01*/
*(_BYTE *)(v28 + a6) = byte_10335928[v40[8] & 0x7F] & 0x7E; /*0x1004dd0e*/
v29 = v28 + 1; /*0x1004dd16*/
v30 = byte_10335928[v40[9] & 0x7F]; /*0x1004dd28*/
if ( byte_107D0028[26064 * a1 + 968] == 0 ) /*0x1004dd2e*/
{
*(_BYTE *)(v29 + a6) = v30 & 0x7F; /*0x1004dd37*/
++v29; /*0x1004dd3d*/
v30 = a1 | *(v20 - 13); /*0x1004dd3e*/
}
*(_BYTE *)(v29 + a6) = v30 | 0x80; /*0x1004dd43*/
v31 = v29 + 1; /*0x1004dd4a*/
if ( a3 != 0 ) /*0x1004dd51*/
{
if ( a2 >= 0 ) /*0x1004dd55*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1004dd57*/
++v31; /*0x1004dd5b*/
}
*(_BYTE *)(v31 + a6) = -107; /*0x1004dd5c*/
v32 = v31 + 1; /*0x1004dd66*/
*(_BYTE *)(v32 + a6) = v20[5] & 0x7C | 0x80; /*0x1004dd6a*/
v31 = v32 + 1; /*0x1004dd6d*/
}
if ( a4 != 0 ) /*0x1004dd74*/
{
if ( a2 >= 0 ) /*0x1004dd78*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1004dd7a*/
++v31; /*0x1004dd7e*/
}
*(_BYTE *)(v31 + a6) = -106; /*0x1004dd7f*/
v33 = v31 + 1; /*0x1004dd89*/
*(_BYTE *)(v33 + a6) = v20[6] & 0x7C | 0x80; /*0x1004dd8d*/
v31 = v33 + 1; /*0x1004dd90*/
}
if ( a3 != 0 || a4 != 0 ) /*0x1004dd9b*/
{
if ( a2 >= 0 ) /*0x1004dd9f*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1004dda1*/
++v31; /*0x1004dda5*/
}
*(_BYTE *)(v31 + a6) = -105; /*0x1004dda6*/
v34 = v31 + 1; /*0x1004ddb0*/
*(_BYTE *)(v34 + a6) = v20[4] & 0x7C | 0x80; /*0x1004ddb4*/
v31 = v34 + 1; /*0x1004ddb7*/
}
if ( a2 >= 0 ) /*0x1004ddba*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1004ddbc*/
++v31; /*0x1004ddc0*/
}
*(_BYTE *)(v31 + a6) = -116; /*0x1004ddcb*/
v35 = v31 + 1; /*0x1004ddcf*/
*(_BYTE *)(v35 + a6) = v23 & 0x7C | 0x81; /*0x1004ddd0*/
result = v35 + 1; /*0x1004ddd7*/
v17 = v38 + 1; /*0x1004ddd8*/
v20 += 30; /*0x1004dddc*/
v36 = (unsigned int)++v38 < 0x10; /*0x1004dddf*/
v40 += 26; /*0x1004dde6*/
if ( !v36 ) /*0x1004ddea*/
break; /*0x1004ddea*/
v6 = &byte_107D0028[26064 * a1]; /*0x1004dc03*/
}
return result; /*0x1004ddf0*/
}
