// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004CC10
// address: 0x1004cc10
// end: 0x1004ce2c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004CC10(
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

v11 = (unsigned __int8 *)&byte_107D0028[26064 * a1]; /*0x1004cc25*/
v30 = a3 & 0x1F; /*0x1004cc39*/
v12 = (unsigned __int8)byte_103335D8[a5 & 0x7F] /*0x1004cc61*/
+ (unsigned __int8)byte_103335D8[v11[962]]
+ (unsigned __int8)byte_103335D8[v11[963]];
if ( v11[967] == 1 ) /*0x1004cc65*/
{
if ( v12 < 0x18 ) /*0x1004cc6a*/
{
v12 = 0; /*0x1004cc94*/
goto LABEL_6; /*0x1004cc96*/
}
v12 -= 24; /*0x1004cc6c*/
}
if ( v12 > 0xC0 ) /*0x1004cc75*/
v12 = 192; /*0x1004cc77*/
LABEL_6:
if ( a7 < 0 ) /*0x1004cc8b*/
{
v29 = 32; /*0x1004cc8d*/
}
else
{
v13 = v11[30 * v30]; /*0x1004cc9f*/
if ( (v13 & 0x40) != 0 ) /*0x1004cca4*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x1004ccad*/
else
v29 = 0; /*0x1004ccb3*/
}
v14 = a2; /*0x1004ccb8*/
v15 = 0; /*0x1004ccc0*/
if ( a2 >= 0 ) /*0x1004ccc4*/
{
if ( a2 > 127 ) /*0x1004ccc9*/
{
do /*0x1004cce4*/
{
if ( v15 >= 2 ) /*0x1004ccd3*/
break; /*0x1004ccd3*/
v16 = v14 & 0x7F; /*0x1004ccd7*/
v14 >>= 7; /*0x1004ccda*/
*(_BYTE *)(v15 + a10) = v16; /*0x1004ccdd*/
++v15; /*0x1004cce0*/
}
while ( v14 > 127 ); /*0x1004cce4*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x1004cce9*/
++v15; /*0x1004ccec*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x1004ccf5*/
v17 = v15 + 1; /*0x1004ccf9*/
*(_BYTE *)(v17 + a10) = a9; /*0x1004ccfa*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x1004cd01*/
v18 = v17 + 1; /*0x1004cd06*/
if ( a6 == 128 ) /*0x1004cd0d*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x1004cd2f*/
}
else if ( a6 == 255 ) /*0x1004cd12*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x1004cd2a*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x1004cd17*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_10333658[v12] & 0x7C; /*0x1004cd3c*/
v19 = v18 + 1; /*0x1004cd44*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1004cd4d*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x1004cd59*/
v19 += 2; /*0x1004cd5e*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x1004cd61*/
v20 = v19 + 1; /*0x1004cd6f*/
*a11 = ((unsigned __int8)byte_10333658[v12] >> 2) & 0x1F; /*0x1004cd78*/
if ( a2 >= 0 ) /*0x1004cd7a*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x1004cd7c*/
++v20; /*0x1004cd80*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x1004cd8d*/
*(_BYTE *)(v20 + a10) = -14; /*0x1004cd90*/
v22 = v20 + 1; /*0x1004cd94*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x1004cd9a*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x1004cda1*/
v23 = v22 + 1; /*0x1004cda4*/
if ( a2 >= 0 ) /*0x1004cda7*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x1004cda9*/
++v23; /*0x1004cdad*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x1004cdb2*/
v24 = v23 + 1; /*0x1004cdb6*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x1004cdba*/
result = v24 + 1; /*0x1004cdbd*/
if ( a2 >= 0 ) /*0x1004cdc0*/
{
v26 = *(_BYTE *)a11; /*0x1004cdc6*/
*(_BYTE *)(result + a10) = 0x80; /*0x1004cdc8*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1004cdcc*/
v27 = result + 1; /*0x1004cdd4*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x1004cdd5*/
v28 = 32 * (a9 | 0xFC); /*0x1004cdda*/
v27 += 2; /*0x1004cdde*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x1004cde3*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x1004cdea*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x1004cdf9*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x1004cdff*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x1004ce07*/
v27 += 2; /*0x1004ce10*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x1004ce11*/
*(_BYTE *)(++v27 + a10) = -96; /*0x1004ce16*/
*(_BYTE *)(++v27 + a10) = 0; /*0x1004ce1b*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x1004ce23*/
return v27 + 1; /*0x1004ce26*/
}
return result; /*0x1004ce27*/
}
