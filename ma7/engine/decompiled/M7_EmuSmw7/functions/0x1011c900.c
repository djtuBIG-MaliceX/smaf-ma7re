// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C900
// address: 0x1011c900
// end: 0x1011cd58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011C900(int a1, int a2, int a3, int a4, int a5, int a6)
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

v6 = &byte_109B5DE0[26064 * a1]; /*0x1011c911*/
v6[962] = *(_BYTE *)a5 & 0x7F; /*0x1011c921*/
v6[963] = *(_BYTE *)(a5 + 5) & 0x7F; /*0x1011c92e*/
v37[4] = 0; /*0x1011c93f*/
*(_DWORD *)v37 = (unsigned __int8)(16 * a1); /*0x1011c947*/
*((_WORD *)v6 + 486) = word_104CE7C0[*(_BYTE *)(a5 + 4) & 0x7F]; /*0x1011c958*/
v7 = word_104CE8C0[(*(unsigned __int16 *)(a5 + 2) >> 4) & 0x3FF]; /*0x1011c96c*/
*((_WORD *)v6 + 487) = v7; /*0x1011c977*/
v8 = (*((unsigned __int16 *)v6 + 486) * (unsigned int)v7) >> 10; /*0x1011c988*/
v9 = v6 + 2; /*0x1011c98b*/
v10 = a5 + 10; /*0x1011c98e*/
do /*0x1011cb36*/
{
v11 = *(_BYTE *)(v10 - 2); /*0x1011c994*/
v12 = 8 * (*(_BYTE *)(v10 - 1) & 1); /*0x1011c99a*/
*v9 = 0; /*0x1011c99d*/
v9[1] = -1; /*0x1011c9a0*/
*(v9 - 1) = v11 & 7 | v12; /*0x1011c9a9*/
v9[2] = *(_BYTE *)v10; /*0x1011c9ae*/
v9[3] = *(_BYTE *)(v10 + 1); /*0x1011c9b4*/
v9[4] = *(_BYTE *)(v10 + 8); /*0x1011c9ba*/
v9[5] = *(_BYTE *)(v10 + 3) & 0x7F; /*0x1011c9c3*/
v9[6] = *(_BYTE *)(v10 + 4) & 0x7F; /*0x1011c9cc*/
v9[8] = *(_BYTE *)(v10 + 14); /*0x1011c9d2*/
v9[9] = *(_BYTE *)(v10 + 5) & 0x7F; /*0x1011c9db*/
v9[10] = 1; /*0x1011c9de*/
v9[11] = *(_BYTE *)(v10 + 6); /*0x1011c9e5*/
v13 = *(_BYTE *)(v10 + 7); /*0x1011c9e8*/
if ( v13 <= 0x18u ) /*0x1011c9ee*/
v9[12] = v13; /*0x1011c9f6*/
else
v9[12] = 24; /*0x1011c9f0*/
*((_WORD *)v9 + 9) = word_104CCEC0[128 * (unsigned __int8)v9[12] + ((*(unsigned __int16 *)(v10 + 18) >> 7) & 0x7F)]; /*0x1011ca16*/
*((_WORD *)v9 + 11) = word_104CE7C0[*(_BYTE *)(v10 + 9) & 0x7F]; /*0x1011ca2a*/
*((_WORD *)v9 + 12) = word_104CE8C0[(*(unsigned __int16 *)(v10 + 20) >> 4) & 0x3FF]; /*0x1011ca45*/
if ( a3 != 0 ) /*0x1011ca4f*/
v9[16] = byte_104CF140[*(_BYTE *)(v10 + 13) & 0x7F]; /*0x1011ca5f*/
else
v9[16] = 0; /*0x1011ca64*/
if ( a4 != 0 ) /*0x1011ca6e*/
v9[17] = byte_104CF140[*(_BYTE *)(v10 + 15) & 0x7F]; /*0x1011ca7e*/
else
v9[17] = 0; /*0x1011ca83*/
if ( a3 != 0 || a4 != 0 ) /*0x1011ca8d*/
v9[15] = byte_104CF140[*(_BYTE *)(v10 + 12) & 0x7F]; /*0x1011caa3*/
else
v9[15] = 124; /*0x1011ca8f*/
*((_WORD *)v9 + 10) = (v8 * ((*((unsigned __int16 *)v9 + 12) * (unsigned int)*((unsigned __int16 *)v9 + 11)) >> 10)) >> 10; /*0x1011caba*/
v14 = *(_BYTE *)(v10 + 16); /*0x1011cabe*/
v9[14] = v14; /*0x1011cac4*/
if ( v14 == 2 || v14 == 0 && (unsigned __int8)v9[2] < 0x80u ) /*0x1011cad1*/
{
v15 = *(_DWORD *)&v37[1]; /*0x1011cae3*/
v16 = (v37[1] + v37[0]) | 0x40; /*0x1011cae9*/
}
else
{
v15 = *(_DWORD *)&v37[1]; /*0x1011cad7*/
v16 = v37[1] + v37[0]; /*0x1011cadb*/
}
v9[13] = v16; /*0x1011caec*/
if ( v6[968] == 0 ) /*0x1011caf7*/
{
switch ( *(_BYTE *)(v10 + 17) ) /*0x1011cb05*/
{
case 2: /*0x1011cb05*/
*(v9 - 2) = 64; /*0x1011cb0c*/
break; /*0x1011cb10*/
case 3: /*0x1011cb05*/
*(v9 - 2) = 80; /*0x1011cb12*/
break; /*0x1011cb16*/
case 4: /*0x1011cb05*/
*(v9 - 2) = 96; /*0x1011cb18*/
break; /*0x1011cb1c*/
case 5: /*0x1011cb05*/
*(v9 - 2) = 112; /*0x1011cb1e*/
break; /*0x1011cb22*/
default:
*(v9 - 2) = 0; /*0x1011cb24*/
break; /*0x1011cb24*/
}
}
v10 += 26; /*0x1011cb29*/
v9 += 30; /*0x1011cb2c*/
*(_DWORD *)&v37[1] = v15 + 1; /*0x1011cb32*/
}
while ( (unsigned int)(v15 + 1) < 0x20 ); /*0x1011cb36*/
v40 = (unsigned __int8 *)(a5 + 12); /*0x1011cb47*/
v17 = 0; /*0x1011cb4b*/
result = 0; /*0x1011cb52*/
v19 = -13 - (_DWORD)v6; /*0x1011cb54*/
v38 = 0; /*0x1011cb56*/
v20 = v6 + 13; /*0x1011cb5a*/
for ( i = -13 - (_DWORD)v6; ; v19 = i ) /*0x1011cb5d*/
{
if ( a2 >= 0 ) /*0x1011cb76*/
{
*(_BYTE *)(result + a6) = 0x80; /*0x1011cb78*/
++result; /*0x1011cb7c*/
}
*(_BYTE *)(result + a6) = -117; /*0x1011cb81*/
*(_BYTE *)(result + a6 + 1) = v17 + v37[0]; /*0x1011cb87*/
v21 = (unsigned __int8)byte_104CCD70[(unsigned __int8)v6[962]] /*0x1011cbd5*/
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v6[963]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v20[v19 + 7 + (_DWORD)v6]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v20[v19 + 9 + (_DWORD)v6]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v20[v19 + 11 + (_DWORD)v6]];
v22 = result + 2; /*0x1011cbd7*/
if ( v21 > 0xC0 ) /*0x1011cbde*/
v21 = 192; /*0x1011cbe0*/
v23 = byte_104CCDF0[v21]; /*0x1011cbe5*/
*(_BYTE *)(v22 + a6) = v23 & 0x7C; /*0x1011cbf4*/
*(_BYTE *)(v22 + a6 + 1) = v40[12] & 0x7C | 1; /*0x1011cc00*/
v24 = v22 + 2; /*0x1011cc0f*/
*(_BYTE *)(v24 + a6) = *v20 | (16 * *(v20 - 1)); /*0x1011cc10*/
v25 = v24 + 1; /*0x1011cc16*/
if ( *v40 > 4u ) /*0x1011cc1a*/
*v40 = 0; /*0x1011cc1c*/
*(_BYTE *)(v25 + a6) = byte_104CCEB4[*v40]; /*0x1011cc2a*/
v26 = (*(unsigned __int16 *)(v20 + 7) * (unsigned int)*(unsigned __int16 *)(v20 + 9)) >> 10; /*0x1011cc38*/
v27 = v25 + 1; /*0x1011cc3b*/
if ( v26 > 0x3FFF ) /*0x1011cc42*/
v26 = 0x3FFF; /*0x1011cc44*/
*(_BYTE *)(v27 + a6) = (v26 >> 7) & 0x7F; /*0x1011cc54*/
*(_BYTE *)(v27 + a6 + 1) = v26 & 0x7F; /*0x1011cc57*/
v28 = v27 + 2; /*0x1011cc61*/
*(_BYTE *)(v28 + a6) = byte_104CF0C0[v40[8] & 0x7F] & 0x7E; /*0x1011cc6e*/
v29 = v28 + 1; /*0x1011cc76*/
v30 = byte_104CF0C0[v40[9] & 0x7F]; /*0x1011cc88*/
if ( byte_109B5DE0[26064 * a1 + 968] == 0 ) /*0x1011cc8e*/
{
*(_BYTE *)(v29 + a6) = v30 & 0x7F; /*0x1011cc97*/
++v29; /*0x1011cc9d*/
v30 = a1 | *(v20 - 13); /*0x1011cc9e*/
}
*(_BYTE *)(v29 + a6) = v30 | 0x80; /*0x1011cca3*/
v31 = v29 + 1; /*0x1011ccaa*/
if ( a3 != 0 ) /*0x1011ccb1*/
{
if ( a2 >= 0 ) /*0x1011ccb5*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1011ccb7*/
++v31; /*0x1011ccbb*/
}
*(_BYTE *)(v31 + a6) = -107; /*0x1011ccbc*/
v32 = v31 + 1; /*0x1011ccc6*/
*(_BYTE *)(v32 + a6) = v20[5] & 0x7C | 0x80; /*0x1011ccca*/
v31 = v32 + 1; /*0x1011cccd*/
}
if ( a4 != 0 ) /*0x1011ccd4*/
{
if ( a2 >= 0 ) /*0x1011ccd8*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1011ccda*/
++v31; /*0x1011ccde*/
}
*(_BYTE *)(v31 + a6) = -106; /*0x1011ccdf*/
v33 = v31 + 1; /*0x1011cce9*/
*(_BYTE *)(v33 + a6) = v20[6] & 0x7C | 0x80; /*0x1011cced*/
v31 = v33 + 1; /*0x1011ccf0*/
}
if ( a3 != 0 || a4 != 0 ) /*0x1011ccfb*/
{
if ( a2 >= 0 ) /*0x1011ccff*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1011cd01*/
++v31; /*0x1011cd05*/
}
*(_BYTE *)(v31 + a6) = -105; /*0x1011cd06*/
v34 = v31 + 1; /*0x1011cd10*/
*(_BYTE *)(v34 + a6) = v20[4] & 0x7C | 0x80; /*0x1011cd14*/
v31 = v34 + 1; /*0x1011cd17*/
}
if ( a2 >= 0 ) /*0x1011cd1a*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1011cd1c*/
++v31; /*0x1011cd20*/
}
*(_BYTE *)(v31 + a6) = -116; /*0x1011cd2b*/
v35 = v31 + 1; /*0x1011cd2f*/
*(_BYTE *)(v35 + a6) = v23 & 0x7C | 0x81; /*0x1011cd30*/
result = v35 + 1; /*0x1011cd37*/
v17 = v38 + 1; /*0x1011cd38*/
v20 += 30; /*0x1011cd3c*/
v36 = (unsigned int)++v38 < 0x10; /*0x1011cd3f*/
v40 += 26; /*0x1011cd46*/
if ( !v36 ) /*0x1011cd4a*/
break; /*0x1011cd4a*/
v6 = &byte_109B5DE0[26064 * a1]; /*0x1011cb63*/
}
return result; /*0x1011cd50*/
}
