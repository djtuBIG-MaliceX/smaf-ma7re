// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016F820
// address: 0x1016f820
// end: 0x1016fbc0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016F820(unsigned int a1)
{
unsigned int v1; // eax
unsigned __int8 *v3; // esi
unsigned __int8 v4; // al
int v5; // eax
unsigned __int8 *v6; // edi
int v7; // eax
int v8; // edx
int v9; // eax
__int16 v10; // cx
unsigned int v11; // ecx
int v12; // eax
int v13; // eax
int v14; // edi
char *v15; // ebp
unsigned __int8 *v16; // eax
_UNKNOWN **v17; // ecx
unsigned __int8 v18; // bl
int v19; // esi
unsigned __int8 v20; // bl
int v21; // esi
unsigned __int8 v22; // bl
int v23; // esi
unsigned __int8 v24; // bl
int v25; // esi
unsigned __int8 v26; // dl
int i; // [esp+0h] [ebp-1Ch]
int v28; // [esp+4h] [ebp-18h]
int v29; // [esp+8h] [ebp-14h]
int v30; // [esp+Ch] [ebp-10h]
int v31; // [esp+10h] [ebp-Ch]
int v32; // [esp+14h] [ebp-8h]
int v33; // [esp+18h] [ebp-4h]

v1 = a1; /*0x1016f826*/
if ( dword_10783E18 != 1 && dword_10783E18 != 2 ) /*0x1016f835*/
return -1; /*0x1016f837*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1016f84f*/
return -2; /*0x1016f851*/
if ( a1 >= 0x80 ) /*0x1016f85f*/
{
v1 = a1 - 112; /*0x1016f861*/
LOBYTE(a1) = a1 - 112; /*0x1016f864*/
}
v3 = (unsigned __int8 *)dword_107849A4[v1]; /*0x1016f869*/
if ( v3 == nullptr ) /*0x1016f872*/
return -6; /*0x1016f872*/
v4 = *v3; /*0x1016f87e*/
if ( *v3 > 2u || *v3 == 2 && dword_10784940 == 0 ) /*0x1016f88e*/
return -6; /*0x1016f88e*/
v33 = (unsigned __int8)byte_10784970; /*0x1016f8a3*/
byte_10784970 = *v3; /*0x1016f8a7*/
dword_1078495C = (int)&dword_10784908[7 * v4]; /*0x1016f8ac*/
if ( sub_1016EC70() < 0 ) /*0x1016f8b9*/
return -6; /*0x1016f8b9*/
v5 = sub_1016EC30(a1: v3 + 1); /*0x1016f8be*/
if ( v5 < 0 ) /*0x1016f8c5*/
return -6; /*0x1016f874*/
word_10784972 = v5 - 0x2000; /*0x1016f8ce*/
v6 = v3 + 3; /*0x1016f8d6*/
LABEL_18:
v7 = sub_1016EC30(a1: v6); /*0x1016f8e0*/
if ( v7 >= 0 ) /*0x1016f8e9*/
{
word_10784974[v8] = v7 - 0x2000; /*0x1016f8f4*/
if ( v3[v8 + 19] != 0 ) /*0x1016f903*/
{
v9 = v3[v8 + 19] - 64; /*0x1016f905*/
if ( v9 >= 0 ) /*0x1016f908*/
{
v10 = 1; /*0x1016f911*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1016f90a*/
v10 = -1; /*0x1016f90c*/
}
word_10784984[v8] = v10 * ((43688 * v9) >> 15); /*0x1016f922*/
}
else
{
word_10784984[v8] = 0x8000; /*0x1016f92c*/
}
v11 = v3[v8 + 27]; /*0x1016f934*/
if ( v11 <= 0x1F ) /*0x1016f93c*/
{
v12 = 0; /*0x1016f93e*/
while ( v11 != (unsigned __int8)byte_10596058[v12] ) /*0x1016f949*/
{
if ( ++v12 >= 3 ) /*0x1016f94f*/
{
byte_10784994[v8] = v11; /*0x1016f951*/
v6 += 2; /*0x1016f958*/
if ( v8 + 1 < 8 ) /*0x1016f95e*/
goto LABEL_18; /*0x1016f95e*/
v13 = sub_1016EC30(a1: v3 + 35); /*0x1016f963*/
if ( v13 >= 0 ) /*0x1016f96a*/
{
if ( v13 == 0x3FFF ) /*0x1016f971*/
{
byte_107849A0 = 1; /*0x1016f973*/
}
else
{
byte_107849A0 = 0; /*0x1016f989*/
dword_1078499C = v13; /*0x1016f990*/
}
v28 = (char *)&dword_10784A08 - (char *)v3; /*0x1016f9a4*/
v29 = (char *)&dword_10784A00 + 1 - (char *)v3; /*0x1016f9af*/
v30 = (char *)&dword_10784A08 + 1 - (char *)v3; /*0x1016f9ba*/
v31 = (char *)&dword_10784A00 + 2 - (char *)v3; /*0x1016f9c5*/
v14 = (char *)&dword_10784A04 + 3 - (char *)v3; /*0x1016f9d8*/
v15 = (char *)((char *)&dword_10784A00 - (char *)v3); /*0x1016f9da*/
byte_107849A1 = v3[37] == 0; /*0x1016f9de*/
v16 = v3 + 38; /*0x1016f9e3*/
v17 = &off_10784A58; /*0x1016f9e6*/
v32 = (char *)&dword_10784A08 + 2 - (char *)v3; /*0x1016f9eb*/
for ( i = 2; i != 0; --i ) /*0x1016f9ef*/
{
v18 = *v16; /*0x1016f9f9*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x1016fa01*/
v19 = 4 * (v18 >> 6); /*0x1016fa0f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x1016fa24*/
v16[v14] = (*v16 & 4) != 0; /*0x1016fa2f*/
*v17 = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v19 + 48 * (*v16 & 3)); /*0x1016fa47*/
v20 = v16[1]; /*0x1016fa4c*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x1016fa54*/
v21 = 4 * (v20 >> 6); /*0x1016fa66*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1016fa7b*/
v16[v28] = (v16[1] & 4) != 0; /*0x1016fa87*/
v17[1] = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v21 + 48 * (v16[1] & 3)); /*0x1016faa4*/
v22 = v16[2]; /*0x1016faaa*/
v16[v29] = (v22 & 0x20) != 0; /*0x1016fab2*/
v23 = 4 * (v22 >> 6); /*0x1016fac4*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x1016fad9*/
v16[v30] = (v16[2] & 4) != 0; /*0x1016fae5*/
v17[2] = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v23 + 48 * (v16[2] & 3)); /*0x1016fb02*/
v24 = v16[3]; /*0x1016fb08*/
v16[v31] = (v24 & 0x20) != 0; /*0x1016fb10*/
v25 = 4 * (v24 >> 6); /*0x1016fb22*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_10596388 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x1016fb37*/
v16[v32] = (v16[3] & 4) != 0; /*0x1016fb43*/
v26 = v16[3]; /*0x1016fb48*/
v16 += 4; /*0x1016fb4b*/
v17 += 4; /*0x1016fb4e*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_10596508 + 48 * v25 + 48 * (v26 & 3)); /*0x1016fb62*/
}
dword_10783E34 = 0; /*0x1016fb76*/
if ( (unsigned int)dword_10783E1C >= 2 ) /*0x1016fb80*/
dword_10783E1C = 2; /*0x1016fb87*/
if ( dword_10783E18 == 2 && v33 != (unsigned __int8)byte_10784970 ) /*0x1016fba5*/
sub_1016F5F0(); /*0x1016fba7*/
byte_10784A24 = a1; /*0x1016fbb3*/
return 0; /*0x1016fbb9*/
}
return -6; /*0x1016f96a*/
}
}
}
}
return -6; /*0x1016f83a*/
}
