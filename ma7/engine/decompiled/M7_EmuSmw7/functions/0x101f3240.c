// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3240
// address: 0x101f3240
// end: 0x101f34fe
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3240(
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

v11 = (unsigned __int8 *)&byte_10A50968[26064 * a1]; /*0x101f3250*/
v36 = a3 & 0x1F; /*0x101f3267*/
v12 = (unsigned __int8)byte_10667970[a5 & 0x7F] /*0x101f3289*/
+ (unsigned __int8)byte_10667970[v11[962]]
+ (unsigned __int8)byte_10667970[v11[963]];
if ( v11[967] == 1 ) /*0x101f3294*/
{
if ( v12 < 0x18 ) /*0x101f3299*/
{
v12 = 0; /*0x101f32c3*/
goto LABEL_6; /*0x101f32c5*/
}
v12 -= 24; /*0x101f329b*/
}
if ( v12 > 0xC0 ) /*0x101f32a4*/
v12 = 192; /*0x101f32a6*/
LABEL_6:
v38 = a7 & 0x80; /*0x101f32ab*/
if ( v38 != 0 ) /*0x101f32ba*/
{
v37 = 32; /*0x101f32bc*/
}
else
{
v14 = v11[30 * v36]; /*0x101f32ce*/
if ( (v14 & 0x40) != 0 ) /*0x101f32d3*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x101f32dc*/
else
v37 = 0; /*0x101f32e2*/
}
v15 = a2; /*0x101f32e7*/
v16 = 0; /*0x101f32ef*/
if ( a2 >= 0 ) /*0x101f32f3*/
{
if ( a2 > 127 ) /*0x101f32fc*/
{
do /*0x101f3313*/
{
if ( v16 >= 2 ) /*0x101f3303*/
break; /*0x101f3303*/
v18 = v15 & 0x7F; /*0x101f3307*/
v15 >>= 7; /*0x101f3309*/
*(_BYTE *)(v16 + a10) = v18; /*0x101f330c*/
++v16; /*0x101f330f*/
}
while ( v15 > 127 ); /*0x101f3313*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x101f3318*/
v17 = v16 + 1; /*0x101f331b*/
}
else
{
v17 = 0; /*0x101f32f5*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x101f3322*/
v19 = v17 + 1; /*0x101f3326*/
*(_BYTE *)(v19 + a10) = a9; /*0x101f3327*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x101f332e*/
v20 = v19 + 1; /*0x101f3337*/
if ( a6 == 128 ) /*0x101f333e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x101f3360*/
}
else if ( a6 == 255 ) /*0x101f3343*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x101f335b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x101f3348*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_106679F0[v12] & 0x7C; /*0x101f3371*/
v21 = v20 + 1; /*0x101f3375*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x101f337e*/
v21 += 2; /*0x101f3383*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x101f3387*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x101f338d*/
v22 = v21 + 1; /*0x101f339b*/
*a11 = ((unsigned __int8)byte_106679F0[v12] >> 2) & 0x1F; /*0x101f33a2*/
if ( a2 >= 0 ) /*0x101f33ab*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x101f33ad*/
++v22; /*0x101f33b1*/
}
v23 = &v11[30 * v36]; /*0x101f33bd*/
v24 = v23[8]; /*0x101f33c1*/
*(_BYTE *)(v22 + a10) = -14; /*0x101f33c4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x101f33cd*/
v25 = v22 + 2; /*0x101f33d9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x101f33dd*/
v26 = v25 + 1; /*0x101f33e0*/
if ( a2 >= 0 ) /*0x101f33e3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x101f33e5*/
++v26; /*0x101f33e9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x101f33ee*/
v27 = v26 + 1; /*0x101f33f2*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x101f33f6*/
result = v27 + 1; /*0x101f33f9*/
if ( a2 >= 0 ) /*0x101f33fc*/
{
v29 = v23[18]; /*0x101f3402*/
*(_BYTE *)(result + a10) = 0x80; /*0x101f3405*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x101f3409*/
v30 = result + 1; /*0x101f3414*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x101f3415*/
v31 = 32 * (a9 | 0xFC); /*0x101f341d*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x101f3423*/
v32 = v23[19] & 0x7C; /*0x101f342a*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x101f342e*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101f3434*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x101f343f*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x101f3445*/
v33 = v23[17]; /*0x101f3449*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x101f344d*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101f3456*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x101f345c*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x101f3467*/
v34 = v23[1]; /*0x101f346b*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x101f346f*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101f3475*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x101f347b*/
v30 += 2; /*0x101f3481*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x101f3486*/
v35 = *(_BYTE *)a11; /*0x101f3489*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x101f348c*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101f3492*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x101f3498*/
v30 += 2; /*0x101f349e*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x101f34a3*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x101f34aa*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101f34b9*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x101f34bf*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x101f34c7*/
v30 += 2; /*0x101f34d0*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x101f34d1*/
*(_BYTE *)(++v30 + a10) = -104; /*0x101f34d6*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x101f34e1*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x101f34f5*/
return v30 + 1; /*0x101f34f8*/
}
return result; /*0x101f34f9*/
}
