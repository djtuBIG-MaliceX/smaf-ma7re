// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3720
// address: 0x101f3720
// end: 0x101f397a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3720(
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
char v30; // cl
int v31; // eax
char v32; // dl
int v33; // [esp+1Ch] [ebp+Ch]
char v34; // [esp+24h] [ebp+14h]
int v35; // [esp+2Ch] [ebp+1Ch]

v11 = (unsigned __int8 *)&byte_10A50968[26064 * a1]; /*0x101f3730*/
v33 = a3 & 0x1F; /*0x101f3747*/
v12 = (unsigned __int8)byte_10667970[a5 & 0x7F] /*0x101f3769*/
+ (unsigned __int8)byte_10667970[v11[962]]
+ (unsigned __int8)byte_10667970[v11[963]];
if ( v11[967] == 1 ) /*0x101f3774*/
{
if ( v12 < 0x18 ) /*0x101f3779*/
{
v12 = 0; /*0x101f37a3*/
goto LABEL_6; /*0x101f37a5*/
}
v12 -= 24; /*0x101f377b*/
}
if ( v12 > 0xC0 ) /*0x101f3784*/
v12 = 192; /*0x101f3786*/
LABEL_6:
v35 = a7 & 0x80; /*0x101f378b*/
if ( v35 != 0 ) /*0x101f379a*/
{
v34 = 32; /*0x101f379c*/
}
else
{
v14 = v11[30 * v33]; /*0x101f37ae*/
if ( (v14 & 0x40) != 0 ) /*0x101f37b3*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x101f37bc*/
else
v34 = 0; /*0x101f37c2*/
}
v15 = a2; /*0x101f37c7*/
v16 = 0; /*0x101f37cf*/
if ( a2 >= 0 ) /*0x101f37d3*/
{
if ( a2 > 127 ) /*0x101f37dc*/
{
do /*0x101f37f3*/
{
if ( v16 >= 2 ) /*0x101f37e3*/
break; /*0x101f37e3*/
v18 = v15 & 0x7F; /*0x101f37e7*/
v15 >>= 7; /*0x101f37e9*/
*(_BYTE *)(v16 + a10) = v18; /*0x101f37ec*/
++v16; /*0x101f37ef*/
}
while ( v15 > 127 ); /*0x101f37f3*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x101f37f8*/
v17 = v16 + 1; /*0x101f37fb*/
}
else
{
v17 = 0; /*0x101f37d5*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x101f3802*/
v19 = v17 + 1; /*0x101f3806*/
*(_BYTE *)(v19 + a10) = a9; /*0x101f3807*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x101f380e*/
v20 = v19 + 1; /*0x101f3817*/
if ( a6 == 128 ) /*0x101f381e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x101f3840*/
}
else if ( a6 == 255 ) /*0x101f3823*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x101f383b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x101f3828*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_106679F0[v12] & 0x7C; /*0x101f3851*/
v21 = v20 + 1; /*0x101f3855*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x101f385e*/
v21 += 2; /*0x101f3863*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x101f3867*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x101f386d*/
v22 = v21 + 1; /*0x101f387b*/
*a11 = ((unsigned __int8)byte_106679F0[v12] >> 2) & 0x1F; /*0x101f3882*/
if ( a2 >= 0 ) /*0x101f388b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x101f388d*/
++v22; /*0x101f3891*/
}
v23 = &v11[30 * v33]; /*0x101f389d*/
v24 = v23[8]; /*0x101f38a1*/
*(_BYTE *)(v22 + a10) = -14; /*0x101f38a4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x101f38ad*/
v25 = v22 + 2; /*0x101f38b9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x101f38bd*/
v26 = v25 + 1; /*0x101f38c0*/
if ( a2 >= 0 ) /*0x101f38c3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x101f38c5*/
++v26; /*0x101f38c9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x101f38ce*/
v27 = v26 + 1; /*0x101f38d2*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x101f38d6*/
result = v27 + 1; /*0x101f38d9*/
if ( a2 >= 0 ) /*0x101f38dc*/
{
v29 = v23[1]; /*0x101f38e2*/
*(_BYTE *)(result + a10) = 0x80; /*0x101f38e5*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x101f38e9*/
v30 = 32 * (a9 | 0xFC); /*0x101f38f1*/
v31 = result + 1; /*0x101f38f4*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x101f38f5*/
v31 += 2; /*0x101f38fb*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x101f3900*/
v32 = *(_BYTE *)a11; /*0x101f3903*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x101f3906*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x101f390c*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x101f3912*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x101f391c*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x101f3925*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x101f3934*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x101f3940*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x101f3946*/
v31 += 2; /*0x101f394f*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x101f3950*/
*(_BYTE *)(++v31 + a10) = -104; /*0x101f395b*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x101f395f*/
v31 += 2; /*0x101f396e*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x101f3971*/
return v31 + 1; /*0x101f3974*/
}
return result; /*0x101f3975*/
}
