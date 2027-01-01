// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011BF50
// address: 0x1011bf50
// end: 0x1011c1aa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011BF50(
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

v11 = (unsigned __int8 *)&byte_109B5DE0[26064 * a1]; /*0x1011bf60*/
v33 = a3 & 0x1F; /*0x1011bf77*/
v12 = (unsigned __int8)byte_104CCD70[a5 & 0x7F] /*0x1011bf99*/
+ (unsigned __int8)byte_104CCD70[v11[962]]
+ (unsigned __int8)byte_104CCD70[v11[963]];
if ( v11[967] == 1 ) /*0x1011bfa4*/
{
if ( v12 < 0x18 ) /*0x1011bfa9*/
{
v12 = 0; /*0x1011bfd3*/
goto LABEL_6; /*0x1011bfd5*/
}
v12 -= 24; /*0x1011bfab*/
}
if ( v12 > 0xC0 ) /*0x1011bfb4*/
v12 = 192; /*0x1011bfb6*/
LABEL_6:
v35 = a7 & 0x80; /*0x1011bfbb*/
if ( v35 != 0 ) /*0x1011bfca*/
{
v34 = 32; /*0x1011bfcc*/
}
else
{
v14 = v11[30 * v33]; /*0x1011bfde*/
if ( (v14 & 0x40) != 0 ) /*0x1011bfe3*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x1011bfec*/
else
v34 = 0; /*0x1011bff2*/
}
v15 = a2; /*0x1011bff7*/
v16 = 0; /*0x1011bfff*/
if ( a2 >= 0 ) /*0x1011c003*/
{
if ( a2 > 127 ) /*0x1011c00c*/
{
do /*0x1011c023*/
{
if ( v16 >= 2 ) /*0x1011c013*/
break; /*0x1011c013*/
v18 = v15 & 0x7F; /*0x1011c017*/
v15 >>= 7; /*0x1011c019*/
*(_BYTE *)(v16 + a10) = v18; /*0x1011c01c*/
++v16; /*0x1011c01f*/
}
while ( v15 > 127 ); /*0x1011c023*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x1011c028*/
v17 = v16 + 1; /*0x1011c02b*/
}
else
{
v17 = 0; /*0x1011c005*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x1011c032*/
v19 = v17 + 1; /*0x1011c036*/
*(_BYTE *)(v19 + a10) = a9; /*0x1011c037*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1011c03e*/
v20 = v19 + 1; /*0x1011c047*/
if ( a6 == 128 ) /*0x1011c04e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x1011c070*/
}
else if ( a6 == 255 ) /*0x1011c053*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x1011c06b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x1011c058*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_104CCDF0[v12] & 0x7C; /*0x1011c081*/
v21 = v20 + 1; /*0x1011c085*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1011c08e*/
v21 += 2; /*0x1011c093*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x1011c097*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x1011c09d*/
v22 = v21 + 1; /*0x1011c0ab*/
*a11 = ((unsigned __int8)byte_104CCDF0[v12] >> 2) & 0x1F; /*0x1011c0b2*/
if ( a2 >= 0 ) /*0x1011c0bb*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1011c0bd*/
++v22; /*0x1011c0c1*/
}
v23 = &v11[30 * v33]; /*0x1011c0cd*/
v24 = v23[8]; /*0x1011c0d1*/
*(_BYTE *)(v22 + a10) = -14; /*0x1011c0d4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1011c0dd*/
v25 = v22 + 2; /*0x1011c0e9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1011c0ed*/
v26 = v25 + 1; /*0x1011c0f0*/
if ( a2 >= 0 ) /*0x1011c0f3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x1011c0f5*/
++v26; /*0x1011c0f9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1011c0fe*/
v27 = v26 + 1; /*0x1011c102*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x1011c106*/
result = v27 + 1; /*0x1011c109*/
if ( a2 >= 0 ) /*0x1011c10c*/
{
v29 = v23[1]; /*0x1011c112*/
*(_BYTE *)(result + a10) = 0x80; /*0x1011c115*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1011c119*/
v30 = 32 * (a9 | 0xFC); /*0x1011c121*/
v31 = result + 1; /*0x1011c124*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x1011c125*/
v31 += 2; /*0x1011c12b*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x1011c130*/
v32 = *(_BYTE *)a11; /*0x1011c133*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x1011c136*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x1011c13c*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x1011c142*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x1011c14c*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x1011c155*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x1011c164*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x1011c170*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x1011c176*/
v31 += 2; /*0x1011c17f*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x1011c180*/
*(_BYTE *)(++v31 + a10) = -104; /*0x1011c18b*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x1011c18f*/
v31 += 2; /*0x1011c19e*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x1011c1a1*/
return v31 + 1; /*0x1011c1a4*/
}
return result; /*0x1011c1a5*/
}
