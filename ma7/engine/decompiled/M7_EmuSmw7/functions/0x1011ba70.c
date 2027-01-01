// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011BA70
// address: 0x1011ba70
// end: 0x1011bd2e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011BA70(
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

v11 = (unsigned __int8 *)&byte_109B5DE0[26064 * a1]; /*0x1011ba80*/
v36 = a3 & 0x1F; /*0x1011ba97*/
v12 = (unsigned __int8)byte_104CCD70[a5 & 0x7F] /*0x1011bab9*/
+ (unsigned __int8)byte_104CCD70[v11[962]]
+ (unsigned __int8)byte_104CCD70[v11[963]];
if ( v11[967] == 1 ) /*0x1011bac4*/
{
if ( v12 < 0x18 ) /*0x1011bac9*/
{
v12 = 0; /*0x1011baf3*/
goto LABEL_6; /*0x1011baf5*/
}
v12 -= 24; /*0x1011bacb*/
}
if ( v12 > 0xC0 ) /*0x1011bad4*/
v12 = 192; /*0x1011bad6*/
LABEL_6:
v38 = a7 & 0x80; /*0x1011badb*/
if ( v38 != 0 ) /*0x1011baea*/
{
v37 = 32; /*0x1011baec*/
}
else
{
v14 = v11[30 * v36]; /*0x1011bafe*/
if ( (v14 & 0x40) != 0 ) /*0x1011bb03*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x1011bb0c*/
else
v37 = 0; /*0x1011bb12*/
}
v15 = a2; /*0x1011bb17*/
v16 = 0; /*0x1011bb1f*/
if ( a2 >= 0 ) /*0x1011bb23*/
{
if ( a2 > 127 ) /*0x1011bb2c*/
{
do /*0x1011bb43*/
{
if ( v16 >= 2 ) /*0x1011bb33*/
break; /*0x1011bb33*/
v18 = v15 & 0x7F; /*0x1011bb37*/
v15 >>= 7; /*0x1011bb39*/
*(_BYTE *)(v16 + a10) = v18; /*0x1011bb3c*/
++v16; /*0x1011bb3f*/
}
while ( v15 > 127 ); /*0x1011bb43*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x1011bb48*/
v17 = v16 + 1; /*0x1011bb4b*/
}
else
{
v17 = 0; /*0x1011bb25*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x1011bb52*/
v19 = v17 + 1; /*0x1011bb56*/
*(_BYTE *)(v19 + a10) = a9; /*0x1011bb57*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1011bb5e*/
v20 = v19 + 1; /*0x1011bb67*/
if ( a6 == 128 ) /*0x1011bb6e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x1011bb90*/
}
else if ( a6 == 255 ) /*0x1011bb73*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x1011bb8b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x1011bb78*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_104CCDF0[v12] & 0x7C; /*0x1011bba1*/
v21 = v20 + 1; /*0x1011bba5*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1011bbae*/
v21 += 2; /*0x1011bbb3*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x1011bbb7*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x1011bbbd*/
v22 = v21 + 1; /*0x1011bbcb*/
*a11 = ((unsigned __int8)byte_104CCDF0[v12] >> 2) & 0x1F; /*0x1011bbd2*/
if ( a2 >= 0 ) /*0x1011bbdb*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1011bbdd*/
++v22; /*0x1011bbe1*/
}
v23 = &v11[30 * v36]; /*0x1011bbed*/
v24 = v23[8]; /*0x1011bbf1*/
*(_BYTE *)(v22 + a10) = -14; /*0x1011bbf4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1011bbfd*/
v25 = v22 + 2; /*0x1011bc09*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1011bc0d*/
v26 = v25 + 1; /*0x1011bc10*/
if ( a2 >= 0 ) /*0x1011bc13*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x1011bc15*/
++v26; /*0x1011bc19*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1011bc1e*/
v27 = v26 + 1; /*0x1011bc22*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x1011bc26*/
result = v27 + 1; /*0x1011bc29*/
if ( a2 >= 0 ) /*0x1011bc2c*/
{
v29 = v23[18]; /*0x1011bc32*/
*(_BYTE *)(result + a10) = 0x80; /*0x1011bc35*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1011bc39*/
v30 = result + 1; /*0x1011bc44*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x1011bc45*/
v31 = 32 * (a9 | 0xFC); /*0x1011bc4d*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x1011bc53*/
v32 = v23[19] & 0x7C; /*0x1011bc5a*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1011bc5e*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1011bc64*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x1011bc6f*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x1011bc75*/
v33 = v23[17]; /*0x1011bc79*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1011bc7d*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1011bc86*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x1011bc8c*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x1011bc97*/
v34 = v23[1]; /*0x1011bc9b*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1011bc9f*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1011bca5*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x1011bcab*/
v30 += 2; /*0x1011bcb1*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x1011bcb6*/
v35 = *(_BYTE *)a11; /*0x1011bcb9*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x1011bcbc*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1011bcc2*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x1011bcc8*/
v30 += 2; /*0x1011bcce*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x1011bcd3*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x1011bcda*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1011bce9*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x1011bcef*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x1011bcf7*/
v30 += 2; /*0x1011bd00*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x1011bd01*/
*(_BYTE *)(++v30 + a10) = -104; /*0x1011bd06*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x1011bd11*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x1011bd25*/
return v30 + 1; /*0x1011bd28*/
}
return result; /*0x1011bd29*/
}
