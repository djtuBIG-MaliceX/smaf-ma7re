// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D350
// address: 0x1004d350
// end: 0x1004d4ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004D350(int a1, int a2, char a3, int a4)
{
char *v4; // ecx
unsigned __int16 v5; // dx
unsigned __int16 v6; // ax
unsigned int v7; // esi
int v8; // ebp
int result; // eax
char *v10; // edx
unsigned int v11; // ecx
unsigned __int16 v12; // dx
unsigned int v13; // edx
unsigned int v14; // esi
int v15; // ecx
int v16; // ecx
int v17; // eax
int v18; // eax
int v19; // eax
char *i; // [esp+10h] [ebp-8h]
int v21; // [esp+14h] [ebp-4h]
char v22; // [esp+1Ch] [ebp+4h]
unsigned int v23; // [esp+24h] [ebp+Ch]

v4 = &byte_107D0028[26064 * a1]; /*0x1004d364*/
v5 = *((_WORD *)v4 + 487); /*0x1004d36a*/
v6 = word_10335028[a3 & 0x7F]; /*0x1004d37a*/
*((_WORD *)v4 + 486) = v6; /*0x1004d384*/
if ( v5 == 1024 ) /*0x1004d38b*/
{
v23 = v6; /*0x1004d3a2*/
v7 = v6; /*0x1004d3a6*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x1004d396*/
v23 = v7; /*0x1004d399*/
}
v8 = a2; /*0x1004d3ac*/
result = 0; /*0x1004d3b2*/
v22 = 16 * a1; /*0x1004d3b7*/
v10 = v4 + 24; /*0x1004d3bb*/
v21 = 0; /*0x1004d3be*/
for ( i = v4 + 24; ; v10 = i ) /*0x1004d3c2*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x1004d3e0*/
*((_WORD *)v10 - 1) = v11; /*0x1004d3e3*/
v12 = *((_WORD *)v10 - 2); /*0x1004d3e7*/
if ( v12 == 1024 ) /*0x1004d3f0*/
v13 = (unsigned __int16)v11; /*0x1004d400*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1004d3fb*/
if ( v13 > 0x3FFF ) /*0x1004d409*/
v13 = 0x3FFF; /*0x1004d40b*/
v14 = 0; /*0x1004d410*/
v15 = v8; /*0x1004d414*/
if ( v8 >= 0 ) /*0x1004d416*/
{
if ( v8 > 127 ) /*0x1004d41b*/
{
do /*0x1004d43b*/
{
if ( v14 >= 2 ) /*0x1004d423*/
break; /*0x1004d423*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x1004d42d*/
v8 = a2; /*0x1004d430*/
v15 >>= 7; /*0x1004d434*/
++v14; /*0x1004d437*/
}
while ( v15 > 127 ); /*0x1004d43b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x1004d443*/
++v14; /*0x1004d446*/
}
v16 = v21; /*0x1004d44b*/
v17 = v14 + result; /*0x1004d44f*/
*(_BYTE *)(v17 + a4) = -117; /*0x1004d453*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1004d45b*/
v18 = v17 + 1; /*0x1004d45e*/
if ( v8 >= 0 ) /*0x1004d461*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1004d463*/
++v18; /*0x1004d467*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x1004d468*/
v19 = v18 + 1; /*0x1004d471*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x1004d475*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1004d47c*/
result = v19 + 1; /*0x1004d47f*/
if ( v8 > 0 ) /*0x1004d482*/
{
v8 = 0; /*0x1004d484*/
a2 = 0; /*0x1004d486*/
}
++v21; /*0x1004d495*/
i += 30; /*0x1004d499*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1004d49d*/
break; /*0x1004d49d*/
v7 = v23; /*0x1004d3c8*/
}
return result; /*0x1004d4a3*/
}
