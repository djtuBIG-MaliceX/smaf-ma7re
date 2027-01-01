// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10106040
// address: 0x10106040
// end: 0x101063de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10106040(unsigned int a1)
{
unsigned int v1; // eax
unsigned __int8 *v3; // esi
unsigned __int8 v4; // al
int v5; // eax
_BYTE *v6; // edi
int v7; // eax
int v8; // edx
int v9; // eax
__int16 v10; // cx
unsigned int v11; // ecx
int v12; // eax
int v13; // eax
int v14; // ebx
int v15; // edi
char *v16; // ebp
unsigned __int8 *v17; // eax
_UNKNOWN **v18; // ecx
unsigned int v19; // esi
int v20; // esi
unsigned __int8 v21; // dl
int v22; // esi
unsigned __int8 v23; // dl
int v24; // esi
unsigned __int8 v25; // dl
unsigned int v26; // esi
unsigned int v27; // edx
int v28; // esi
int v29; // [esp+0h] [ebp-1Ch]
char *v30; // [esp+4h] [ebp-18h]
int v31; // [esp+8h] [ebp-14h]
int v32; // [esp+Ch] [ebp-10h]
int v33; // [esp+10h] [ebp-Ch]
char *v34; // [esp+14h] [ebp-8h]
int v35; // [esp+18h] [ebp-4h]

v1 = a1; /*0x10106046*/
if ( dword_1077AE88 != 1 && dword_1077AE88 != 2 ) /*0x10106055*/
return -1; /*0x10106057*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1010606f*/
return -2; /*0x10106071*/
if ( a1 >= 0x80 ) /*0x1010607f*/
{
v1 = a1 - 112; /*0x10106081*/
LOBYTE(a1) = a1 - 112; /*0x10106084*/
}
v3 = (unsigned __int8 *)dword_1077BA68[v1]; /*0x10106089*/
if ( v3 == nullptr ) /*0x10106092*/
return -6; /*0x10106092*/
v4 = *v3; /*0x1010609e*/
if ( *v3 > 2u || *v3 == 2 && dword_1077BA04 == 0 ) /*0x101060ae*/
return -6; /*0x101060ae*/
v35 = (unsigned __int8)byte_1077BA34; /*0x101060c3*/
byte_1077BA34 = *v3; /*0x101060c7*/
dword_1077BA20 = (int)&dword_1077B9CC[7 * v4]; /*0x101060cc*/
if ( sub_10105110() < 0 ) /*0x101060d9*/
return -6; /*0x101060d9*/
v5 = sub_1016EC30(); /*0x101060de*/
if ( v5 < 0 ) /*0x101060e5*/
return -6; /*0x10106094*/
word_1077BA36 = v5 - 0x2000; /*0x101060ee*/
v6 = v3 + 3; /*0x101060f6*/
LABEL_18:
v7 = sub_1016EC30(); /*0x10106100*/
if ( v7 >= 0 ) /*0x10106109*/
{
word_1077BA38[v8] = v7 - 0x2000; /*0x10106114*/
if ( v3[v8 + 19] != 0 ) /*0x10106123*/
{
v9 = v3[v8 + 19] - 64; /*0x10106125*/
if ( v9 >= 0 ) /*0x10106128*/
{
v10 = 1; /*0x10106131*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1010612a*/
v10 = -1; /*0x1010612c*/
}
word_1077BA48[v8] = v10 * ((43688 * v9) >> 15); /*0x10106142*/
}
else
{
word_1077BA48[v8] = 0x8000; /*0x1010614c*/
}
v11 = v3[v8 + 27]; /*0x10106154*/
if ( v11 <= 0x1F ) /*0x1010615c*/
{
v12 = 0; /*0x1010615e*/
while ( v11 != (unsigned __int8)byte_104B65F8[v12] ) /*0x10106169*/
{
if ( ++v12 >= 3 ) /*0x1010616f*/
{
byte_1077BA58[v8] = v11; /*0x10106171*/
v6 += 2; /*0x10106178*/
if ( v8 + 1 < 8 ) /*0x1010617e*/
goto LABEL_18; /*0x1010617e*/
v13 = sub_1016EC30(); /*0x10106183*/
if ( v13 >= 0 ) /*0x1010618a*/
{
if ( v13 == 0x3FFF ) /*0x10106191*/
{
byte_1077BA64 = 1; /*0x10106193*/
}
else
{
byte_1077BA64 = 0; /*0x101061a9*/
dword_1077BA60 = v13; /*0x101061b0*/
}
v31 = (char *)&dword_1077BAC4 + 1 - (char *)v3; /*0x101061c4*/
v32 = (char *)&dword_1077BACC + 1 - (char *)v3; /*0x101061cf*/
v33 = (char *)&dword_1077BAC4 + 2 - (char *)v3; /*0x101061da*/
v14 = (char *)&dword_1077BACC - (char *)v3; /*0x101061ed*/
v15 = (char *)&dword_1077BAC8 + 3 - (char *)v3; /*0x101061f4*/
v16 = (char *)((char *)&dword_1077BAC4 - (char *)v3); /*0x101061f6*/
byte_1077BA65 = v3[37] == 0; /*0x101061fa*/
v17 = v3 + 38; /*0x101061ff*/
v18 = &off_1077BB1C; /*0x10106202*/
v30 = (char *)((char *)&dword_1077BACC - (char *)v3); /*0x10106207*/
v34 = (char *)((char *)&dword_1077BACC + 2 - (char *)v3); /*0x1010620b*/
v29 = 2; /*0x1010620f*/
while ( 1 ) /*0x10106222*/
{
v19 = *v17; /*0x10106222*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x1010622b*/
v20 = 4 * (v19 >> 6); /*0x10106236*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x1010624b*/
v17[v15] = (*v17 & 4) != 0; /*0x10106256*/
*v18 = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v20 + 48 * (*v17 & 3)); /*0x1010626e*/
v21 = v17[1]; /*0x10106270*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x1010627c*/
v22 = 4 * (v21 >> 6); /*0x10106287*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x1010629c*/
v17[v14] = (v17[1] & 4) != 0; /*0x101062a8*/
v18[1] = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v22 + 48 * (v17[1] & 3)); /*0x101062c5*/
v23 = v17[2]; /*0x101062c8*/
v17[v31] = (v23 & 0x20) != 0; /*0x101062d4*/
v24 = 4 * (v23 >> 6); /*0x101062e3*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x101062f8*/
v17[v32] = (v17[2] & 4) != 0; /*0x10106304*/
v18[2] = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v24 + 48 * (v17[2] & 3)); /*0x10106321*/
v25 = v17[3]; /*0x10106324*/
v26 = v25; /*0x10106327*/
v17[v33] = (v25 & 0x20) != 0; /*0x10106330*/
v27 = v17[3]; /*0x10106335*/
v28 = 4 * (v26 >> 6); /*0x1010633f*/
v17 += 4; /*0x10106342*/
v18 += 4; /*0x10106345*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x1010635a*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x10106366*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x10106380*/
if ( --v29 == 0 ) /*0x10106387*/
break; /*0x10106387*/
v14 = (int)v30; /*0x10106219*/
}
dword_1077AEA4 = 0; /*0x10106394*/
if ( (unsigned int)dword_1077AE8C >= 2 ) /*0x1010639e*/
dword_1077AE8C = 2; /*0x101063a5*/
if ( dword_1077AE88 == 2 && v35 != (unsigned __int8)byte_1077BA34 ) /*0x101063c3*/
sub_10105C60(); /*0x101063c5*/
byte_1077BAE8 = a1; /*0x101063d1*/
return 0; /*0x101063d7*/
}
return -6; /*0x1010618a*/
}
}
}
}
return -6; /*0x1010605a*/
}
