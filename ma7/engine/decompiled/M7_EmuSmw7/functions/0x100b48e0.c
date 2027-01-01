// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B48E0
// address: 0x100b48e0
// end: 0x100b4afc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B48E0(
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

v11 = (unsigned __int8 *)&byte_10975B78[26064 * a1]; /*0x100b48f5*/
v30 = a3 & 0x1F; /*0x100b4909*/
v12 = (unsigned __int8)byte_104001A8[a5 & 0x7F] /*0x100b4931*/
+ (unsigned __int8)byte_104001A8[v11[962]]
+ (unsigned __int8)byte_104001A8[v11[963]];
if ( v11[967] == 1 ) /*0x100b4935*/
{
if ( v12 < 0x18 ) /*0x100b493a*/
{
v12 = 0; /*0x100b4964*/
goto LABEL_6; /*0x100b4966*/
}
v12 -= 24; /*0x100b493c*/
}
if ( v12 > 0xC0 ) /*0x100b4945*/
v12 = 192; /*0x100b4947*/
LABEL_6:
if ( a7 < 0 ) /*0x100b495b*/
{
v29 = 32; /*0x100b495d*/
}
else
{
v13 = v11[30 * v30]; /*0x100b496f*/
if ( (v13 & 0x40) != 0 ) /*0x100b4974*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x100b497d*/
else
v29 = 0; /*0x100b4983*/
}
v14 = a2; /*0x100b4988*/
v15 = 0; /*0x100b4990*/
if ( a2 >= 0 ) /*0x100b4994*/
{
if ( a2 > 127 ) /*0x100b4999*/
{
do /*0x100b49b4*/
{
if ( v15 >= 2 ) /*0x100b49a3*/
break; /*0x100b49a3*/
v16 = v14 & 0x7F; /*0x100b49a7*/
v14 >>= 7; /*0x100b49aa*/
*(_BYTE *)(v15 + a10) = v16; /*0x100b49ad*/
++v15; /*0x100b49b0*/
}
while ( v14 > 127 ); /*0x100b49b4*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x100b49b9*/
++v15; /*0x100b49bc*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x100b49c5*/
v17 = v15 + 1; /*0x100b49c9*/
*(_BYTE *)(v17 + a10) = a9; /*0x100b49ca*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x100b49d1*/
v18 = v17 + 1; /*0x100b49d6*/
if ( a6 == 128 ) /*0x100b49dd*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x100b49ff*/
}
else if ( a6 == 255 ) /*0x100b49e2*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x100b49fa*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x100b49e7*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_10400228[v12] & 0x7C; /*0x100b4a0c*/
v19 = v18 + 1; /*0x100b4a14*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x100b4a1d*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x100b4a29*/
v19 += 2; /*0x100b4a2e*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x100b4a31*/
v20 = v19 + 1; /*0x100b4a3f*/
*a11 = ((unsigned __int8)byte_10400228[v12] >> 2) & 0x1F; /*0x100b4a48*/
if ( a2 >= 0 ) /*0x100b4a4a*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x100b4a4c*/
++v20; /*0x100b4a50*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x100b4a5d*/
*(_BYTE *)(v20 + a10) = -14; /*0x100b4a60*/
v22 = v20 + 1; /*0x100b4a64*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x100b4a6a*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x100b4a71*/
v23 = v22 + 1; /*0x100b4a74*/
if ( a2 >= 0 ) /*0x100b4a77*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x100b4a79*/
++v23; /*0x100b4a7d*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x100b4a82*/
v24 = v23 + 1; /*0x100b4a86*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x100b4a8a*/
result = v24 + 1; /*0x100b4a8d*/
if ( a2 >= 0 ) /*0x100b4a90*/
{
v26 = *(_BYTE *)a11; /*0x100b4a96*/
*(_BYTE *)(result + a10) = 0x80; /*0x100b4a98*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x100b4a9c*/
v27 = result + 1; /*0x100b4aa4*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x100b4aa5*/
v28 = 32 * (a9 | 0xFC); /*0x100b4aaa*/
v27 += 2; /*0x100b4aae*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x100b4ab3*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x100b4aba*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x100b4ac9*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x100b4acf*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x100b4ad7*/
v27 += 2; /*0x100b4ae0*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x100b4ae1*/
*(_BYTE *)(++v27 + a10) = -96; /*0x100b4ae6*/
*(_BYTE *)(++v27 + a10) = 0; /*0x100b4aeb*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x100b4af3*/
return v27 + 1; /*0x100b4af6*/
}
return result; /*0x100b4af7*/
}
