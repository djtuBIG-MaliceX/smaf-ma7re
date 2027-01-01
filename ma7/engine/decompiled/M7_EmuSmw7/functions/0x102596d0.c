// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102596D0
// address: 0x102596d0
// end: 0x10259b28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102596D0(int a1, int a2, int a3, int a4, int a5, int a6)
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

v6 = &byte_10A90B20[26064 * a1]; /*0x102596e1*/
v6[962] = *(_BYTE *)a5 & 0x7F; /*0x102596f1*/
v6[963] = *(_BYTE *)(a5 + 5) & 0x7F; /*0x102596fe*/
v37[4] = 0; /*0x1025970f*/
*(_DWORD *)v37 = (unsigned __int8)(16 * a1); /*0x10259717*/
*((_WORD *)v6 + 486) = word_10735F88[*(_BYTE *)(a5 + 4) & 0x7F]; /*0x10259728*/
v7 = word_10736088[(*(unsigned __int16 *)(a5 + 2) >> 4) & 0x3FF]; /*0x1025973c*/
*((_WORD *)v6 + 487) = v7; /*0x10259747*/
v8 = (*((unsigned __int16 *)v6 + 486) * (unsigned int)v7) >> 10; /*0x10259758*/
v9 = v6 + 2; /*0x1025975b*/
v10 = a5 + 10; /*0x1025975e*/
do /*0x10259906*/
{
v11 = *(_BYTE *)(v10 - 2); /*0x10259764*/
v12 = 8 * (*(_BYTE *)(v10 - 1) & 1); /*0x1025976a*/
*v9 = 0; /*0x1025976d*/
v9[1] = -1; /*0x10259770*/
*(v9 - 1) = v11 & 7 | v12; /*0x10259779*/
v9[2] = *(_BYTE *)v10; /*0x1025977e*/
v9[3] = *(_BYTE *)(v10 + 1); /*0x10259784*/
v9[4] = *(_BYTE *)(v10 + 8); /*0x1025978a*/
v9[5] = *(_BYTE *)(v10 + 3) & 0x7F; /*0x10259793*/
v9[6] = *(_BYTE *)(v10 + 4) & 0x7F; /*0x1025979c*/
v9[8] = *(_BYTE *)(v10 + 14); /*0x102597a2*/
v9[9] = *(_BYTE *)(v10 + 5) & 0x7F; /*0x102597ab*/
v9[10] = 1; /*0x102597ae*/
v9[11] = *(_BYTE *)(v10 + 6); /*0x102597b5*/
v13 = *(_BYTE *)(v10 + 7); /*0x102597b8*/
if ( v13 <= 0x18u ) /*0x102597be*/
v9[12] = v13; /*0x102597c6*/
else
v9[12] = 24; /*0x102597c0*/
*((_WORD *)v9 + 9) = word_10734688[128 * (unsigned __int8)v9[12] + ((*(unsigned __int16 *)(v10 + 18) >> 7) & 0x7F)]; /*0x102597e6*/
*((_WORD *)v9 + 11) = word_10735F88[*(_BYTE *)(v10 + 9) & 0x7F]; /*0x102597fa*/
*((_WORD *)v9 + 12) = word_10736088[(*(unsigned __int16 *)(v10 + 20) >> 4) & 0x3FF]; /*0x10259815*/
if ( a3 != 0 ) /*0x1025981f*/
v9[16] = byte_10736908[*(_BYTE *)(v10 + 13) & 0x7F]; /*0x1025982f*/
else
v9[16] = 0; /*0x10259834*/
if ( a4 != 0 ) /*0x1025983e*/
v9[17] = byte_10736908[*(_BYTE *)(v10 + 15) & 0x7F]; /*0x1025984e*/
else
v9[17] = 0; /*0x10259853*/
if ( a3 != 0 || a4 != 0 ) /*0x1025985d*/
v9[15] = byte_10736908[*(_BYTE *)(v10 + 12) & 0x7F]; /*0x10259873*/
else
v9[15] = 124; /*0x1025985f*/
*((_WORD *)v9 + 10) = (v8 * ((*((unsigned __int16 *)v9 + 12) * (unsigned int)*((unsigned __int16 *)v9 + 11)) >> 10)) >> 10; /*0x1025988a*/
v14 = *(_BYTE *)(v10 + 16); /*0x1025988e*/
v9[14] = v14; /*0x10259894*/
if ( v14 == 2 || v14 == 0 && (unsigned __int8)v9[2] < 0x80u ) /*0x102598a1*/
{
v15 = *(_DWORD *)&v37[1]; /*0x102598b3*/
v16 = (v37[1] + v37[0]) | 0x40; /*0x102598b9*/
}
else
{
v15 = *(_DWORD *)&v37[1]; /*0x102598a7*/
v16 = v37[1] + v37[0]; /*0x102598ab*/
}
v9[13] = v16; /*0x102598bc*/
if ( v6[968] == 0 ) /*0x102598c7*/
{
switch ( *(_BYTE *)(v10 + 17) ) /*0x102598d5*/
{
case 2: /*0x102598d5*/
*(v9 - 2) = 64; /*0x102598dc*/
break; /*0x102598e0*/
case 3: /*0x102598d5*/
*(v9 - 2) = 80; /*0x102598e2*/
break; /*0x102598e6*/
case 4: /*0x102598d5*/
*(v9 - 2) = 96; /*0x102598e8*/
break; /*0x102598ec*/
case 5: /*0x102598d5*/
*(v9 - 2) = 112; /*0x102598ee*/
break; /*0x102598f2*/
default:
*(v9 - 2) = 0; /*0x102598f4*/
break; /*0x102598f4*/
}
}
v10 += 26; /*0x102598f9*/
v9 += 30; /*0x102598fc*/
*(_DWORD *)&v37[1] = v15 + 1; /*0x10259902*/
}
while ( (unsigned int)(v15 + 1) < 0x20 ); /*0x10259906*/
v40 = (unsigned __int8 *)(a5 + 12); /*0x10259917*/
v17 = 0; /*0x1025991b*/
result = 0; /*0x10259922*/
v19 = -13 - (_DWORD)v6; /*0x10259924*/
v38 = 0; /*0x10259926*/
v20 = v6 + 13; /*0x1025992a*/
for ( i = -13 - (_DWORD)v6; ; v19 = i ) /*0x1025992d*/
{
if ( a2 >= 0 ) /*0x10259946*/
{
*(_BYTE *)(result + a6) = 0x80; /*0x10259948*/
++result; /*0x1025994c*/
}
*(_BYTE *)(result + a6) = -117; /*0x10259951*/
*(_BYTE *)(result + a6 + 1) = v17 + v37[0]; /*0x10259957*/
v21 = (unsigned __int8)byte_10734538[(unsigned __int8)v6[962]] /*0x102599a5*/
+ (unsigned __int8)byte_10734538[(unsigned __int8)v6[963]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v20[v19 + 7 + (_DWORD)v6]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v20[v19 + 9 + (_DWORD)v6]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v20[v19 + 11 + (_DWORD)v6]];
v22 = result + 2; /*0x102599a7*/
if ( v21 > 0xC0 ) /*0x102599ae*/
v21 = 192; /*0x102599b0*/
v23 = byte_107345B8[v21]; /*0x102599b5*/
*(_BYTE *)(v22 + a6) = v23 & 0x7C; /*0x102599c4*/
*(_BYTE *)(v22 + a6 + 1) = v40[12] & 0x7C | 1; /*0x102599d0*/
v24 = v22 + 2; /*0x102599df*/
*(_BYTE *)(v24 + a6) = *v20 | (16 * *(v20 - 1)); /*0x102599e0*/
v25 = v24 + 1; /*0x102599e6*/
if ( *v40 > 4u ) /*0x102599ea*/
*v40 = 0; /*0x102599ec*/
*(_BYTE *)(v25 + a6) = byte_1073467C[*v40]; /*0x102599fa*/
v26 = (*(unsigned __int16 *)(v20 + 7) * (unsigned int)*(unsigned __int16 *)(v20 + 9)) >> 10; /*0x10259a08*/
v27 = v25 + 1; /*0x10259a0b*/
if ( v26 > 0x3FFF ) /*0x10259a12*/
v26 = 0x3FFF; /*0x10259a14*/
*(_BYTE *)(v27 + a6) = (v26 >> 7) & 0x7F; /*0x10259a24*/
*(_BYTE *)(v27 + a6 + 1) = v26 & 0x7F; /*0x10259a27*/
v28 = v27 + 2; /*0x10259a31*/
*(_BYTE *)(v28 + a6) = byte_10736888[v40[8] & 0x7F] & 0x7E; /*0x10259a3e*/
v29 = v28 + 1; /*0x10259a46*/
v30 = byte_10736888[v40[9] & 0x7F]; /*0x10259a58*/
if ( byte_10A90B20[26064 * a1 + 968] == 0 ) /*0x10259a5e*/
{
*(_BYTE *)(v29 + a6) = v30 & 0x7F; /*0x10259a67*/
++v29; /*0x10259a6d*/
v30 = a1 | *(v20 - 13); /*0x10259a6e*/
}
*(_BYTE *)(v29 + a6) = v30 | 0x80; /*0x10259a73*/
v31 = v29 + 1; /*0x10259a7a*/
if ( a3 != 0 ) /*0x10259a81*/
{
if ( a2 >= 0 ) /*0x10259a85*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x10259a87*/
++v31; /*0x10259a8b*/
}
*(_BYTE *)(v31 + a6) = -107; /*0x10259a8c*/
v32 = v31 + 1; /*0x10259a96*/
*(_BYTE *)(v32 + a6) = v20[5] & 0x7C | 0x80; /*0x10259a9a*/
v31 = v32 + 1; /*0x10259a9d*/
}
if ( a4 != 0 ) /*0x10259aa4*/
{
if ( a2 >= 0 ) /*0x10259aa8*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x10259aaa*/
++v31; /*0x10259aae*/
}
*(_BYTE *)(v31 + a6) = -106; /*0x10259aaf*/
v33 = v31 + 1; /*0x10259ab9*/
*(_BYTE *)(v33 + a6) = v20[6] & 0x7C | 0x80; /*0x10259abd*/
v31 = v33 + 1; /*0x10259ac0*/
}
if ( a3 != 0 || a4 != 0 ) /*0x10259acb*/
{
if ( a2 >= 0 ) /*0x10259acf*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x10259ad1*/
++v31; /*0x10259ad5*/
}
*(_BYTE *)(v31 + a6) = -105; /*0x10259ad6*/
v34 = v31 + 1; /*0x10259ae0*/
*(_BYTE *)(v34 + a6) = v20[4] & 0x7C | 0x80; /*0x10259ae4*/
v31 = v34 + 1; /*0x10259ae7*/
}
if ( a2 >= 0 ) /*0x10259aea*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x10259aec*/
++v31; /*0x10259af0*/
}
*(_BYTE *)(v31 + a6) = -116; /*0x10259afb*/
v35 = v31 + 1; /*0x10259aff*/
*(_BYTE *)(v35 + a6) = v23 & 0x7C | 0x81; /*0x10259b00*/
result = v35 + 1; /*0x10259b07*/
v17 = v38 + 1; /*0x10259b08*/
v20 += 30; /*0x10259b0c*/
v36 = (unsigned int)++v38 < 0x10; /*0x10259b0f*/
v40 += 26; /*0x10259b16*/
if ( !v36 ) /*0x10259b1a*/
break; /*0x10259b1a*/
v6 = &byte_10A90B20[26064 * a1]; /*0x10259933*/
}
return result; /*0x10259b20*/
}
