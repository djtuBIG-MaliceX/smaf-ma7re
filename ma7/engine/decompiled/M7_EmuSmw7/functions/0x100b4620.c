// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4620
// address: 0x100b4620
// end: 0x100b48de
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B4620(
int a1,
int a2,
char a3,
char a4,
char a5,
int a6,
char a7,
unsigned int a8,
char a9,
int a10,
int *a11)
{
unsigned __int8 *v11; // edx
unsigned int v12; // ebp
unsigned __int8 v14; // al
int v15; // ecx
unsigned int v16; // edi
unsigned int v17; // eax
char v18; // al
unsigned int v19; // eax
unsigned int v20; // eax
unsigned int v21; // eax
unsigned int v22; // eax
unsigned __int8 *v23; // edi
unsigned __int8 v24; // dl
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int result; // eax
unsigned __int8 v29; // dl
int v30; // eax
char v31; // cl
unsigned __int8 v32; // dl
unsigned __int8 v33; // dl
unsigned __int8 v34; // dl
char v35; // dl
int v36; // [esp+1Ch] [ebp+Ch]
char v37; // [esp+24h] [ebp+14h]
int v38; // [esp+2Ch] [ebp+1Ch]

v11 = (unsigned __int8 *)&byte_10975B78[26064 * a1]; /*0x100b4630*/
v36 = a3 & 0x1F; /*0x100b4647*/
v12 = (unsigned __int8)byte_104001A8[a5 & 0x7F] /*0x100b4669*/
+ (unsigned __int8)byte_104001A8[v11[962]]
+ (unsigned __int8)byte_104001A8[v11[963]];
if ( v11[967] == 1 ) /*0x100b4674*/
{
if ( v12 < 0x18 ) /*0x100b4679*/
{
v12 = 0; /*0x100b46a3*/
goto LABEL_6; /*0x100b46a5*/
}
v12 -= 24; /*0x100b467b*/
}
if ( v12 > 0xC0 ) /*0x100b4684*/
v12 = 192; /*0x100b4686*/
LABEL_6:
v38 = a7 & 0x80; /*0x100b468b*/
if ( v38 != 0 ) /*0x100b469a*/
{
v37 = 32; /*0x100b469c*/
}
else
{
v14 = v11[30 * v36]; /*0x100b46ae*/
if ( (v14 & 0x40) != 0 ) /*0x100b46b3*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x100b46bc*/
else
v37 = 0; /*0x100b46c2*/
}
v15 = a2; /*0x100b46c7*/
v16 = 0; /*0x100b46cf*/
if ( a2 >= 0 ) /*0x100b46d3*/
{
if ( a2 > 127 ) /*0x100b46dc*/
{
do /*0x100b46f3*/
{
if ( v16 >= 2 ) /*0x100b46e3*/
break; /*0x100b46e3*/
v18 = v15 & 0x7F; /*0x100b46e7*/
v15 >>= 7; /*0x100b46e9*/
*(_BYTE *)(v16 + a10) = v18; /*0x100b46ec*/
++v16; /*0x100b46ef*/
}
while ( v15 > 127 ); /*0x100b46f3*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x100b46f8*/
v17 = v16 + 1; /*0x100b46fb*/
}
else
{
v17 = 0; /*0x100b46d5*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x100b4702*/
v19 = v17 + 1; /*0x100b4706*/
*(_BYTE *)(v19 + a10) = a9; /*0x100b4707*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x100b470e*/
v20 = v19 + 1; /*0x100b4717*/
if ( a6 == 128 ) /*0x100b471e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x100b4740*/
}
else if ( a6 == 255 ) /*0x100b4723*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x100b473b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x100b4728*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_10400228[v12] & 0x7C; /*0x100b4751*/
v21 = v20 + 1; /*0x100b4755*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x100b475e*/
v21 += 2; /*0x100b4763*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x100b4767*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x100b476d*/
v22 = v21 + 1; /*0x100b477b*/
*a11 = ((unsigned __int8)byte_10400228[v12] >> 2) & 0x1F; /*0x100b4782*/
if ( a2 >= 0 ) /*0x100b478b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x100b478d*/
++v22; /*0x100b4791*/
}
v23 = &v11[30 * v36]; /*0x100b479d*/
v24 = v23[8]; /*0x100b47a1*/
*(_BYTE *)(v22 + a10) = -14; /*0x100b47a4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x100b47ad*/
v25 = v22 + 2; /*0x100b47b9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x100b47bd*/
v26 = v25 + 1; /*0x100b47c0*/
if ( a2 >= 0 ) /*0x100b47c3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x100b47c5*/
++v26; /*0x100b47c9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x100b47ce*/
v27 = v26 + 1; /*0x100b47d2*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x100b47d6*/
result = v27 + 1; /*0x100b47d9*/
if ( a2 >= 0 ) /*0x100b47dc*/
{
v29 = v23[18]; /*0x100b47e2*/
*(_BYTE *)(result + a10) = 0x80; /*0x100b47e5*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x100b47e9*/
v30 = result + 1; /*0x100b47f4*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x100b47f5*/
v31 = 32 * (a9 | 0xFC); /*0x100b47fd*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x100b4803*/
v32 = v23[19] & 0x7C; /*0x100b480a*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x100b480e*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x100b4814*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x100b481f*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x100b4825*/
v33 = v23[17]; /*0x100b4829*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x100b482d*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x100b4836*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x100b483c*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x100b4847*/
v34 = v23[1]; /*0x100b484b*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x100b484f*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x100b4855*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x100b485b*/
v30 += 2; /*0x100b4861*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x100b4866*/
v35 = *(_BYTE *)a11; /*0x100b4869*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x100b486c*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x100b4872*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x100b4878*/
v30 += 2; /*0x100b487e*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x100b4883*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x100b488a*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x100b4899*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x100b489f*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x100b48a7*/
v30 += 2; /*0x100b48b0*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x100b48b1*/
*(_BYTE *)(++v30 + a10) = -104; /*0x100b48b6*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x100b48c1*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x100b48d5*/
return v30 + 1; /*0x100b48d8*/
}
return result; /*0x100b48d9*/
}
