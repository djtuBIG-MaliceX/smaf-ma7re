// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101707E0
// address: 0x101707e0
// end: 0x10170dd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101707E0(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // edi
char *v28; // ebp
unsigned __int8 *v29; // eax
_UNKNOWN **v30; // ecx
unsigned __int8 v31; // bl
int v32; // esi
unsigned __int8 v33; // bl
int v34; // esi
unsigned __int8 v35; // bl
int v36; // esi
unsigned __int8 v37; // bl
int v38; // esi
unsigned __int8 v39; // dl
int j; // [esp+4h] [ebp-1Ch]
int v41; // [esp+8h] [ebp-18h]
int v42; // [esp+Ch] [ebp-14h]
int v43; // [esp+10h] [ebp-10h]
int v44; // [esp+14h] [ebp-Ch]
int v45; // [esp+18h] [ebp-8h]
int v46; // [esp+1Ch] [ebp-4h]

if ( dword_10783E18 != 0 ) /*0x101707ed*/
return -1; /*0x101707f6*/
if ( a1 != 20 ) /*0x10170802*/
return -2; /*0x1017080d*/
dword_10783E20 = 20; /*0x10170816*/
dword_10783E24 = 0; /*0x1017081c*/
dword_10783E28 = 0; /*0x10170822*/
dword_10783E2C = 0; /*0x10170828*/
dword_10783E30 = 1; /*0x1017082e*/
dword_10783E34 = 0; /*0x10170834*/
sub_1016ECB0(); /*0x1017083a*/
dword_1078491C = 134; /*0x10170853*/
dword_10784920 = 2220; /*0x10170859*/
dword_10784938 = 134; /*0x1017085e*/
dword_1078493C = 2220; /*0x10170864*/
byte_107848F8 = 0; /*0x10170869*/
byte_107848F9 = 0; /*0x1017086f*/
byte_107848FA = 0; /*0x10170875*/
word_107848FC = 200; /*0x1017087b*/
dword_10784900 = 0; /*0x10170884*/
word_10784904 = 1200; /*0x1017088a*/
word_10784A78 = 0; /*0x10170893*/
byte_10784A7A = 0; /*0x1017089a*/
byte_10784A7B = 1; /*0x101708a0*/
dword_10784908[0] = (int)"HVTD"; /*0x101708a7*/
word_1078490C = v2; /*0x101708b1*/
dword_10784910 = 8; /*0x101708b8*/
word_10784918 = 3976; /*0x101708be*/
word_1078491A = 22; /*0x101708c7*/
dword_10784914 = 37148; /*0x101708ce*/
dword_10784924 = (int)"HVTD"; /*0x101708d8*/
word_10784928 = v2; /*0x101708e2*/
dword_1078492C = 8; /*0x101708e9*/
word_10784934 = 4979; /*0x101708ef*/
word_10784936 = 22; /*0x101708f8*/
dword_10784930 = 37798; /*0x101708ff*/
dword_10784940 = 0; /*0x10170909*/
word_10784952 = 0; /*0x1017090f*/
dword_10784948 = 0; /*0x10170916*/
dword_10784954 = 0; /*0x1017091c*/
dword_10784958 = 0; /*0x10170922*/
dword_1078494C = 0; /*0x10170928*/
word_10784944 = 0; /*0x1017092e*/
word_10784950 = 0; /*0x10170935*/
dword_1078496C = 0; /*0x1017093c*/
word_10784966 = 0; /*0x10170942*/
word_10784964 = 0; /*0x10170949*/
word_10784962 = 0; /*0x10170950*/
word_10784960 = 0; /*0x10170957*/
word_10784968 = 0; /*0x1017095e*/
dword_1078495C = (int)dword_10784908; /*0x10170965*/
dword_10783E18 = 1; /*0x1017096f*/
dword_10783E1C = 0; /*0x10170975*/
v3 = dword_107849A4; /*0x1017097b*/
v4 = (__int16 *)&unk_105959B8; /*0x10170980*/
do /*0x10170992*/
{
*v3 = (int)v4; /*0x10170985*/
v4 += 23; /*0x10170987*/
++v3; /*0x1017098a*/
}
while ( (int)v4 < (int)word_10595C98 ); /*0x10170992*/
dword_107849E4 = 0; /*0x10170996*/
dword_107849E8 = 0; /*0x1017099b*/
dword_107849EC = 0; /*0x101709a0*/
dword_107849F0 = 0; /*0x101709a5*/
dword_107849F4 = 0; /*0x101709aa*/
dword_107849F8 = 0; /*0x101709af*/
dword_107849FC = 0; /*0x101709b4*/
dword_10784A00 = 0; /*0x101709b9*/
dword_10784A04 = 0; /*0x101709be*/
dword_10784A08 = 0; /*0x101709c3*/
dword_10784A0C = 0; /*0x101709c8*/
dword_10784A10 = 0; /*0x101709cd*/
dword_10784A14 = 0; /*0x101709d2*/
dword_10784A18 = 0; /*0x101709d7*/
dword_10784A1C = 0; /*0x101709dc*/
dword_10784A20 = 0; /*0x101709e1*/
byte_10784A24 = 0; /*0x101709ed*/
if ( dword_10783E18 == 1 || dword_10783E18 == 2 )
{
v5 = (unsigned __int8 *)dword_107849A4[0]; /*0x101709fe*/
if ( dword_107849A4[0] != 0 )
{
v6 = *(_BYTE *)dword_107849A4[0]; /*0x10170a0c*/
if ( *(_BYTE *)dword_107849A4[0] <= 2u && (*(_BYTE *)dword_107849A4[0] != 2 || dword_10784940 != 0) )
{
v7 = (unsigned __int8)byte_10784970; /*0x10170a24*/
byte_10784970 = *(_BYTE *)dword_107849A4[0]; /*0x10170a2b*/
v8 = 7 * v6; /*0x10170a33*/
v9 = &dword_10784908[v8] == nullptr; /*0x10170a36*/
v10 = &dword_10784908[v8]; /*0x10170a36*/
v46 = v7; /*0x10170a3b*/
dword_1078495C = (int)v10; /*0x10170a3f*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x10170a4a*/
if ( v11 != 0 )
{
v12 = dword_10783E20 / (unsigned int)v11; /*0x10170a61*/
if ( v12 == 0 ) /*0x10170a65*/
v12 = 1; /*0x10170a67*/
dword_10783E30 = v12; /*0x10170a69*/
v13 = sub_1016EC30(a1: (unsigned __int8 *)(dword_107849A4[0] + 1)); /*0x10170a71*/
if ( v13 >= 0 )
{
word_10784972 = v13 - 0x2000; /*0x10170a83*/
v14 = 0; /*0x10170a89*/
v15 = v5 + 3; /*0x10170a8b*/
while ( 2 )
{
v16 = *v15; /*0x10170a90*/
v17 = v15[1]; /*0x10170a97*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x10170aad*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_10784974[v14] = v19 - 0x2000; /*0x10170acf*/
if ( v5[v14 + 19] != 0 ) /*0x10170ade*/
{
v20 = v5[v14 + 19] - 64; /*0x10170ae0*/
if ( v20 >= 0 ) /*0x10170ae3*/
{
v21 = 1; /*0x10170aec*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10170ae5*/
v21 = -1; /*0x10170ae7*/
}
word_10784984[v14] = v21 * ((43688 * v20) >> 15); /*0x10170afd*/
}
else
{
word_10784984[v14] = 0x8000; /*0x10170b07*/
}
v22 = v5[v14 + 27]; /*0x10170b11*/
if ( v22 <= 0x1F ) /*0x10170b19*/
{
for ( i = 0; i < 3; ++i ) /*0x10170b1f*/
{
if ( v22 == (unsigned __int8)byte_10596058[i] ) /*0x10170b2a*/
goto LABEL_51; /*0x10170b2a*/
}
byte_10784994[v14++] = v22; /*0x10170b36*/
v15 += 2; /*0x10170b3d*/
if ( v14 < 8 ) /*0x10170b43*/
continue; /*0x10170b43*/
v24 = v5[35]; /*0x10170b49*/
v25 = v5[36]; /*0x10170b50*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x10170b5d*/
{
v26 = v24 | (v25 << 7); /*0x10170b66*/
if ( v26 <= 0x3FFF ) /*0x10170b6d*/
{
if ( v26 < 0 ) /*0x10170b75*/
{
v26 = 0; /*0x10170b7b*/
LABEL_40:
byte_107849A0 = 0; /*0x10170b7d*/
dword_1078499C = v26; /*0x10170b83*/
goto LABEL_41; /*0x10170b83*/
}
if ( v26 != 0x3FFF ) /*0x10170db0*/
goto LABEL_40; /*0x10170db0*/
}
byte_107849A0 = 1; /*0x10170db6*/
LABEL_41:
v41 = (char *)&dword_10784A08 - (char *)v5; /*0x10170b88*/
v42 = (char *)&dword_10784A00 + 1 - (char *)v5; /*0x10170ba0*/
v43 = (char *)&dword_10784A08 + 1 - (char *)v5; /*0x10170bab*/
v44 = (char *)&dword_10784A00 + 2 - (char *)v5; /*0x10170bb6*/
v27 = (char *)&dword_10784A04 + 3 - (char *)v5; /*0x10170bc9*/
v28 = (char *)((char *)&dword_10784A00 - (char *)v5); /*0x10170bcb*/
byte_107849A1 = v5[37] == 0; /*0x10170bcf*/
v29 = v5 + 38; /*0x10170bd4*/
v30 = &off_10784A58; /*0x10170bd7*/
v45 = (char *)&dword_10784A08 + 2 - (char *)v5; /*0x10170bdc*/
for ( j = 2; j != 0; --j ) /*0x10170be0*/
{
v31 = *v29; /*0x10170bea*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x10170bf2*/
v32 = 4 * (v31 >> 6); /*0x10170c00*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x10170c15*/
v29[v27] = (*v29 & 4) != 0; /*0x10170c20*/
*v30 = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v32 + 48 * (*v29 & 3)); /*0x10170c38*/
v33 = v29[1]; /*0x10170c3d*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x10170c45*/
v34 = 4 * (v33 >> 6); /*0x10170c57*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x10170c6c*/
v29[v41] = (v29[1] & 4) != 0; /*0x10170c78*/
v30[1] = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v34 + 48 * (v29[1] & 3)); /*0x10170c95*/
v35 = v29[2]; /*0x10170c9b*/
v29[v42] = (v35 & 0x20) != 0; /*0x10170ca3*/
v36 = 4 * (v35 >> 6); /*0x10170cb5*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x10170cca*/
v29[v43] = (v29[2] & 4) != 0; /*0x10170cd6*/
v30[2] = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v36 + 48 * (v29[2] & 3)); /*0x10170cf3*/
v37 = v29[3]; /*0x10170cf9*/
v29[v44] = (v37 & 0x20) != 0; /*0x10170d01*/
v38 = 4 * (v37 >> 6); /*0x10170d13*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x10170d28*/
v29[v45] = (v29[3] & 4) != 0; /*0x10170d34*/
v39 = v29[3]; /*0x10170d39*/
v29 += 4; /*0x10170d3c*/
v30 += 4; /*0x10170d3f*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v38 + 48 * (v39 & 3)); /*0x10170d53*/
}
dword_10783E34 = 0; /*0x10170d69*/
if ( (unsigned int)dword_10783E1C >= 2 ) /*0x10170d6f*/
dword_10783E1C = 2; /*0x10170d76*/
if ( dword_10783E18 == 2 && v46 != (unsigned __int8)byte_10784970 ) /*0x10170d94*/
sub_1016F5F0(); /*0x10170d96*/
byte_10784A24 = 0; /*0x10170d9e*/
return 0; /*0x10170daa*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_51:
dword_10783E18 = 0; /*0x10170dc2*/
return -1; /*0x101707f2*/
}
