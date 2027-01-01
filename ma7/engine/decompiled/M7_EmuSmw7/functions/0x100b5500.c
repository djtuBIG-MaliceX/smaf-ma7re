// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5500
// address: 0x100b5500
// end: 0x100b5958
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5500(int a1, int a2, int a3, int a4, int a5, int a6)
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

v6 = &byte_10975B78[26064 * a1]; /*0x100b5511*/
v6[962] = *(_BYTE *)a5 & 0x7F; /*0x100b5521*/
v6[963] = *(_BYTE *)(a5 + 5) & 0x7F; /*0x100b552e*/
v37[4] = 0; /*0x100b553f*/
*(_DWORD *)v37 = (unsigned __int8)(16 * a1); /*0x100b5547*/
*((_WORD *)v6 + 486) = word_10401BF8[*(_BYTE *)(a5 + 4) & 0x7F]; /*0x100b5558*/
v7 = word_10401CF8[(*(unsigned __int16 *)(a5 + 2) >> 4) & 0x3FF]; /*0x100b556c*/
*((_WORD *)v6 + 487) = v7; /*0x100b5577*/
v8 = (*((unsigned __int16 *)v6 + 486) * (unsigned int)v7) >> 10; /*0x100b5588*/
v9 = v6 + 2; /*0x100b558b*/
v10 = a5 + 10; /*0x100b558e*/
do /*0x100b5736*/
{
v11 = *(_BYTE *)(v10 - 2); /*0x100b5594*/
v12 = 8 * (*(_BYTE *)(v10 - 1) & 1); /*0x100b559a*/
*v9 = 0; /*0x100b559d*/
v9[1] = -1; /*0x100b55a0*/
*(v9 - 1) = v11 & 7 | v12; /*0x100b55a9*/
v9[2] = *(_BYTE *)v10; /*0x100b55ae*/
v9[3] = *(_BYTE *)(v10 + 1); /*0x100b55b4*/
v9[4] = *(_BYTE *)(v10 + 8); /*0x100b55ba*/
v9[5] = *(_BYTE *)(v10 + 3) & 0x7F; /*0x100b55c3*/
v9[6] = *(_BYTE *)(v10 + 4) & 0x7F; /*0x100b55cc*/
v9[8] = *(_BYTE *)(v10 + 14); /*0x100b55d2*/
v9[9] = *(_BYTE *)(v10 + 5) & 0x7F; /*0x100b55db*/
v9[10] = 1; /*0x100b55de*/
v9[11] = *(_BYTE *)(v10 + 6); /*0x100b55e5*/
v13 = *(_BYTE *)(v10 + 7); /*0x100b55e8*/
if ( v13 <= 0x18u ) /*0x100b55ee*/
v9[12] = v13; /*0x100b55f6*/
else
v9[12] = 24; /*0x100b55f0*/
*((_WORD *)v9 + 9) = word_104002F8[128 * (unsigned __int8)v9[12] + ((*(unsigned __int16 *)(v10 + 18) >> 7) & 0x7F)]; /*0x100b5616*/
*((_WORD *)v9 + 11) = word_10401BF8[*(_BYTE *)(v10 + 9) & 0x7F]; /*0x100b562a*/
*((_WORD *)v9 + 12) = word_10401CF8[(*(unsigned __int16 *)(v10 + 20) >> 4) & 0x3FF]; /*0x100b5645*/
if ( a3 != 0 ) /*0x100b564f*/
v9[16] = byte_10402578[*(_BYTE *)(v10 + 13) & 0x7F]; /*0x100b565f*/
else
v9[16] = 0; /*0x100b5664*/
if ( a4 != 0 ) /*0x100b566e*/
v9[17] = byte_10402578[*(_BYTE *)(v10 + 15) & 0x7F]; /*0x100b567e*/
else
v9[17] = 0; /*0x100b5683*/
if ( a3 != 0 || a4 != 0 ) /*0x100b568d*/
v9[15] = byte_10402578[*(_BYTE *)(v10 + 12) & 0x7F]; /*0x100b56a3*/
else
v9[15] = 124; /*0x100b568f*/
*((_WORD *)v9 + 10) = (v8 * ((*((unsigned __int16 *)v9 + 12) * (unsigned int)*((unsigned __int16 *)v9 + 11)) >> 10)) >> 10; /*0x100b56ba*/
v14 = *(_BYTE *)(v10 + 16); /*0x100b56be*/
v9[14] = v14; /*0x100b56c4*/
if ( v14 == 2 || v14 == 0 && (unsigned __int8)v9[2] < 0x80u ) /*0x100b56d1*/
{
v15 = *(_DWORD *)&v37[1]; /*0x100b56e3*/
v16 = (v37[1] + v37[0]) | 0x40; /*0x100b56e9*/
}
else
{
v15 = *(_DWORD *)&v37[1]; /*0x100b56d7*/
v16 = v37[1] + v37[0]; /*0x100b56db*/
}
v9[13] = v16; /*0x100b56ec*/
if ( v6[968] == 0 ) /*0x100b56f7*/
{
switch ( *(_BYTE *)(v10 + 17) ) /*0x100b5705*/
{
case 2: /*0x100b5705*/
*(v9 - 2) = 64; /*0x100b570c*/
break; /*0x100b5710*/
case 3: /*0x100b5705*/
*(v9 - 2) = 80; /*0x100b5712*/
break; /*0x100b5716*/
case 4: /*0x100b5705*/
*(v9 - 2) = 96; /*0x100b5718*/
break; /*0x100b571c*/
case 5: /*0x100b5705*/
*(v9 - 2) = 112; /*0x100b571e*/
break; /*0x100b5722*/
default:
*(v9 - 2) = 0; /*0x100b5724*/
break; /*0x100b5724*/
}
}
v10 += 26; /*0x100b5729*/
v9 += 30; /*0x100b572c*/
*(_DWORD *)&v37[1] = v15 + 1; /*0x100b5732*/
}
while ( (unsigned int)(v15 + 1) < 0x20 ); /*0x100b5736*/
v40 = (unsigned __int8 *)(a5 + 12); /*0x100b5747*/
v17 = 0; /*0x100b574b*/
result = 0; /*0x100b5752*/
v19 = -13 - (_DWORD)v6; /*0x100b5754*/
v38 = 0; /*0x100b5756*/
v20 = v6 + 13; /*0x100b575a*/
for ( i = -13 - (_DWORD)v6; ; v19 = i ) /*0x100b575d*/
{
if ( a2 >= 0 ) /*0x100b5776*/
{
*(_BYTE *)(result + a6) = 0x80; /*0x100b5778*/
++result; /*0x100b577c*/
}
*(_BYTE *)(result + a6) = -117; /*0x100b5781*/
*(_BYTE *)(result + a6 + 1) = v17 + v37[0]; /*0x100b5787*/
v21 = (unsigned __int8)byte_104001A8[(unsigned __int8)v6[962]] /*0x100b57d5*/
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v6[963]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v20[v19 + 7 + (_DWORD)v6]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v20[v19 + 9 + (_DWORD)v6]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v20[v19 + 11 + (_DWORD)v6]];
v22 = result + 2; /*0x100b57d7*/
if ( v21 > 0xC0 ) /*0x100b57de*/
v21 = 192; /*0x100b57e0*/
v23 = byte_10400228[v21]; /*0x100b57e5*/
*(_BYTE *)(v22 + a6) = v23 & 0x7C; /*0x100b57f4*/
*(_BYTE *)(v22 + a6 + 1) = v40[12] & 0x7C | 1; /*0x100b5800*/
v24 = v22 + 2; /*0x100b580f*/
*(_BYTE *)(v24 + a6) = *v20 | (16 * *(v20 - 1)); /*0x100b5810*/
v25 = v24 + 1; /*0x100b5816*/
if ( *v40 > 4u ) /*0x100b581a*/
*v40 = 0; /*0x100b581c*/
*(_BYTE *)(v25 + a6) = byte_104002EC[*v40]; /*0x100b582a*/
v26 = (*(unsigned __int16 *)(v20 + 7) * (unsigned int)*(unsigned __int16 *)(v20 + 9)) >> 10; /*0x100b5838*/
v27 = v25 + 1; /*0x100b583b*/
if ( v26 > 0x3FFF ) /*0x100b5842*/
v26 = 0x3FFF; /*0x100b5844*/
*(_BYTE *)(v27 + a6) = (v26 >> 7) & 0x7F; /*0x100b5854*/
*(_BYTE *)(v27 + a6 + 1) = v26 & 0x7F; /*0x100b5857*/
v28 = v27 + 2; /*0x100b5861*/
*(_BYTE *)(v28 + a6) = byte_104024F8[v40[8] & 0x7F] & 0x7E; /*0x100b586e*/
v29 = v28 + 1; /*0x100b5876*/
v30 = byte_104024F8[v40[9] & 0x7F]; /*0x100b5888*/
if ( byte_10975B78[26064 * a1 + 968] == 0 ) /*0x100b588e*/
{
*(_BYTE *)(v29 + a6) = v30 & 0x7F; /*0x100b5897*/
++v29; /*0x100b589d*/
v30 = a1 | *(v20 - 13); /*0x100b589e*/
}
*(_BYTE *)(v29 + a6) = v30 | 0x80; /*0x100b58a3*/
v31 = v29 + 1; /*0x100b58aa*/
if ( a3 != 0 ) /*0x100b58b1*/
{
if ( a2 >= 0 ) /*0x100b58b5*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x100b58b7*/
++v31; /*0x100b58bb*/
}
*(_BYTE *)(v31 + a6) = -107; /*0x100b58bc*/
v32 = v31 + 1; /*0x100b58c6*/
*(_BYTE *)(v32 + a6) = v20[5] & 0x7C | 0x80; /*0x100b58ca*/
v31 = v32 + 1; /*0x100b58cd*/
}
if ( a4 != 0 ) /*0x100b58d4*/
{
if ( a2 >= 0 ) /*0x100b58d8*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x100b58da*/
++v31; /*0x100b58de*/
}
*(_BYTE *)(v31 + a6) = -106; /*0x100b58df*/
v33 = v31 + 1; /*0x100b58e9*/
*(_BYTE *)(v33 + a6) = v20[6] & 0x7C | 0x80; /*0x100b58ed*/
v31 = v33 + 1; /*0x100b58f0*/
}
if ( a3 != 0 || a4 != 0 ) /*0x100b58fb*/
{
if ( a2 >= 0 ) /*0x100b58ff*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x100b5901*/
++v31; /*0x100b5905*/
}
*(_BYTE *)(v31 + a6) = -105; /*0x100b5906*/
v34 = v31 + 1; /*0x100b5910*/
*(_BYTE *)(v34 + a6) = v20[4] & 0x7C | 0x80; /*0x100b5914*/
v31 = v34 + 1; /*0x100b5917*/
}
if ( a2 >= 0 ) /*0x100b591a*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x100b591c*/
++v31; /*0x100b5920*/
}
*(_BYTE *)(v31 + a6) = -116; /*0x100b592b*/
v35 = v31 + 1; /*0x100b592f*/
*(_BYTE *)(v35 + a6) = v23 & 0x7C | 0x81; /*0x100b5930*/
result = v35 + 1; /*0x100b5937*/
v17 = v38 + 1; /*0x100b5938*/
v20 += 30; /*0x100b593c*/
v36 = (unsigned int)++v38 < 0x10; /*0x100b593f*/
v40 += 26; /*0x100b5946*/
if ( !v36 ) /*0x100b594a*/
break; /*0x100b594a*/
v6 = &byte_10975B78[26064 * a1]; /*0x100b5763*/
}
return result; /*0x100b5950*/
}
