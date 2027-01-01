// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3500
// address: 0x101f3500
// end: 0x101f371c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3500(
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
unsigned __int8 *v11; // edi
unsigned int v12; // ebp
unsigned __int8 v13; // al
int v14; // ecx
unsigned int v15; // eax
char v16; // bl
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int v20; // eax
char v21; // dl
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int v24; // eax
unsigned int result; // eax
char v26; // dl
unsigned int v27; // eax
char v28; // cl
char v29; // [esp+14h] [ebp+4h]
int v30; // [esp+1Ch] [ebp+Ch]

v11 = (unsigned __int8 *)&byte_10A50968[26064 * a1]; /*0x101f3515*/
v30 = a3 & 0x1F; /*0x101f3529*/
v12 = (unsigned __int8)byte_10667970[a5 & 0x7F] /*0x101f3551*/
+ (unsigned __int8)byte_10667970[v11[962]]
+ (unsigned __int8)byte_10667970[v11[963]];
if ( v11[967] == 1 ) /*0x101f3555*/
{
if ( v12 < 0x18 ) /*0x101f355a*/
{
v12 = 0; /*0x101f3584*/
goto LABEL_6; /*0x101f3586*/
}
v12 -= 24; /*0x101f355c*/
}
if ( v12 > 0xC0 ) /*0x101f3565*/
v12 = 192; /*0x101f3567*/
LABEL_6:
if ( a7 < 0 ) /*0x101f357b*/
{
v29 = 32; /*0x101f357d*/
}
else
{
v13 = v11[30 * v30]; /*0x101f358f*/
if ( (v13 & 0x40) != 0 ) /*0x101f3594*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x101f359d*/
else
v29 = 0; /*0x101f35a3*/
}
v14 = a2; /*0x101f35a8*/
v15 = 0; /*0x101f35b0*/
if ( a2 >= 0 ) /*0x101f35b4*/
{
if ( a2 > 127 ) /*0x101f35b9*/
{
do /*0x101f35d4*/
{
if ( v15 >= 2 ) /*0x101f35c3*/
break; /*0x101f35c3*/
v16 = v14 & 0x7F; /*0x101f35c7*/
v14 >>= 7; /*0x101f35ca*/
*(_BYTE *)(v15 + a10) = v16; /*0x101f35cd*/
++v15; /*0x101f35d0*/
}
while ( v14 > 127 ); /*0x101f35d4*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x101f35d9*/
++v15; /*0x101f35dc*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x101f35e5*/
v17 = v15 + 1; /*0x101f35e9*/
*(_BYTE *)(v17 + a10) = a9; /*0x101f35ea*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x101f35f1*/
v18 = v17 + 1; /*0x101f35f6*/
if ( a6 == 128 ) /*0x101f35fd*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x101f361f*/
}
else if ( a6 == 255 ) /*0x101f3602*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x101f361a*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x101f3607*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_106679F0[v12] & 0x7C; /*0x101f362c*/
v19 = v18 + 1; /*0x101f3634*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x101f363d*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x101f3649*/
v19 += 2; /*0x101f364e*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x101f3651*/
v20 = v19 + 1; /*0x101f365f*/
*a11 = ((unsigned __int8)byte_106679F0[v12] >> 2) & 0x1F; /*0x101f3668*/
if ( a2 >= 0 ) /*0x101f366a*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x101f366c*/
++v20; /*0x101f3670*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x101f367d*/
*(_BYTE *)(v20 + a10) = -14; /*0x101f3680*/
v22 = v20 + 1; /*0x101f3684*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x101f368a*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x101f3691*/
v23 = v22 + 1; /*0x101f3694*/
if ( a2 >= 0 ) /*0x101f3697*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x101f3699*/
++v23; /*0x101f369d*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x101f36a2*/
v24 = v23 + 1; /*0x101f36a6*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x101f36aa*/
result = v24 + 1; /*0x101f36ad*/
if ( a2 >= 0 ) /*0x101f36b0*/
{
v26 = *(_BYTE *)a11; /*0x101f36b6*/
*(_BYTE *)(result + a10) = 0x80; /*0x101f36b8*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x101f36bc*/
v27 = result + 1; /*0x101f36c4*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x101f36c5*/
v28 = 32 * (a9 | 0xFC); /*0x101f36ca*/
v27 += 2; /*0x101f36ce*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x101f36d3*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x101f36da*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x101f36e9*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x101f36ef*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x101f36f7*/
v27 += 2; /*0x101f3700*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x101f3701*/
*(_BYTE *)(++v27 + a10) = -96; /*0x101f3706*/
*(_BYTE *)(++v27 + a10) = 0; /*0x101f370b*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x101f3713*/
return v27 + 1; /*0x101f3716*/
}
return result; /*0x101f3717*/
}
