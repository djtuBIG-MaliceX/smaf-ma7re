// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009ED40
// address: 0x1009ed40
// end: 0x1009f0de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009ED40(unsigned int a1)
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

v1 = a1; /*0x1009ed46*/
if ( dword_10772BB0 != 1 && dword_10772BB0 != 2 ) /*0x1009ed55*/
return -1; /*0x1009ed57*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1009ed6f*/
return -2; /*0x1009ed71*/
if ( a1 >= 0x80 ) /*0x1009ed7f*/
{
v1 = a1 - 112; /*0x1009ed81*/
LOBYTE(a1) = a1 - 112; /*0x1009ed84*/
}
v3 = (unsigned __int8 *)dword_10773790[v1]; /*0x1009ed89*/
if ( v3 == nullptr ) /*0x1009ed92*/
return -6; /*0x1009ed92*/
v4 = *v3; /*0x1009ed9e*/
if ( *v3 > 2u || *v3 == 2 && dword_1077372C == 0 ) /*0x1009edae*/
return -6; /*0x1009edae*/
v35 = (unsigned __int8)byte_1077375C; /*0x1009edc3*/
byte_1077375C = *v3; /*0x1009edc7*/
dword_10773748 = (int)&dword_107736F4[7 * v4]; /*0x1009edcc*/
if ( sub_1009DE10() < 0 ) /*0x1009edd9*/
return -6; /*0x1009edd9*/
v5 = sub_1016EC30(); /*0x1009edde*/
if ( v5 < 0 ) /*0x1009ede5*/
return -6; /*0x1009ed94*/
word_1077375E = v5 - 0x2000; /*0x1009edee*/
v6 = v3 + 3; /*0x1009edf6*/
LABEL_18:
v7 = sub_1016EC30(); /*0x1009ee00*/
if ( v7 >= 0 ) /*0x1009ee09*/
{
word_10773760[v8] = v7 - 0x2000; /*0x1009ee14*/
if ( v3[v8 + 19] != 0 ) /*0x1009ee23*/
{
v9 = v3[v8 + 19] - 64; /*0x1009ee25*/
if ( v9 >= 0 ) /*0x1009ee28*/
{
v10 = 1; /*0x1009ee31*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1009ee2a*/
v10 = -1; /*0x1009ee2c*/
}
word_10773770[v8] = v10 * ((43688 * v9) >> 15); /*0x1009ee42*/
}
else
{
word_10773770[v8] = 0x8000; /*0x1009ee4c*/
}
v11 = v3[v8 + 27]; /*0x1009ee54*/
if ( v11 <= 0x1F ) /*0x1009ee5c*/
{
v12 = 0; /*0x1009ee5e*/
while ( v11 != (unsigned __int8)byte_103E9A30[v12] ) /*0x1009ee69*/
{
if ( ++v12 >= 3 ) /*0x1009ee6f*/
{
byte_10773780[v8] = v11; /*0x1009ee71*/
v6 += 2; /*0x1009ee78*/
if ( v8 + 1 < 8 ) /*0x1009ee7e*/
goto LABEL_18; /*0x1009ee7e*/
v13 = sub_1016EC30(); /*0x1009ee83*/
if ( v13 >= 0 ) /*0x1009ee8a*/
{
if ( v13 == 0x3FFF ) /*0x1009ee91*/
{
byte_1077378C = 1; /*0x1009ee93*/
}
else
{
byte_1077378C = 0; /*0x1009eea9*/
dword_10773788 = v13; /*0x1009eeb0*/
}
v31 = (char *)&dword_107737EC + 1 - (char *)v3; /*0x1009eec4*/
v32 = (char *)&dword_107737F4 + 1 - (char *)v3; /*0x1009eecf*/
v33 = (char *)&dword_107737EC + 2 - (char *)v3; /*0x1009eeda*/
v14 = (char *)&dword_107737F4 - (char *)v3; /*0x1009eeed*/
v15 = (char *)&dword_107737F0 + 3 - (char *)v3; /*0x1009eef4*/
v16 = (char *)((char *)&dword_107737EC - (char *)v3); /*0x1009eef6*/
byte_1077378D = v3[37] == 0; /*0x1009eefa*/
v17 = v3 + 38; /*0x1009eeff*/
v18 = &off_10773844; /*0x1009ef02*/
v30 = (char *)((char *)&dword_107737F4 - (char *)v3); /*0x1009ef07*/
v34 = (char *)((char *)&dword_107737F4 + 2 - (char *)v3); /*0x1009ef0b*/
v29 = 2; /*0x1009ef0f*/
while ( 1 ) /*0x1009ef22*/
{
v19 = *v17; /*0x1009ef22*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x1009ef2b*/
v20 = 4 * (v19 >> 6); /*0x1009ef36*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x1009ef4b*/
v17[v15] = (*v17 & 4) != 0; /*0x1009ef56*/
*v18 = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v20 + 48 * (*v17 & 3)); /*0x1009ef6e*/
v21 = v17[1]; /*0x1009ef70*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x1009ef7c*/
v22 = 4 * (v21 >> 6); /*0x1009ef87*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x1009ef9c*/
v17[v14] = (v17[1] & 4) != 0; /*0x1009efa8*/
v18[1] = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v22 + 48 * (v17[1] & 3)); /*0x1009efc5*/
v23 = v17[2]; /*0x1009efc8*/
v17[v31] = (v23 & 0x20) != 0; /*0x1009efd4*/
v24 = 4 * (v23 >> 6); /*0x1009efe3*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x1009eff8*/
v17[v32] = (v17[2] & 4) != 0; /*0x1009f004*/
v18[2] = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v24 + 48 * (v17[2] & 3)); /*0x1009f021*/
v25 = v17[3]; /*0x1009f024*/
v26 = v25; /*0x1009f027*/
v17[v33] = (v25 & 0x20) != 0; /*0x1009f030*/
v27 = v17[3]; /*0x1009f035*/
v28 = 4 * (v26 >> 6); /*0x1009f03f*/
v17 += 4; /*0x1009f042*/
v18 += 4; /*0x1009f045*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x1009f05a*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x1009f066*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x1009f080*/
if ( --v29 == 0 ) /*0x1009f087*/
break; /*0x1009f087*/
v14 = (int)v30; /*0x1009ef19*/
}
dword_10772BCC = 0; /*0x1009f094*/
if ( (unsigned int)dword_10772BB4 >= 2 ) /*0x1009f09e*/
dword_10772BB4 = 2; /*0x1009f0a5*/
if ( dword_10772BB0 == 2 && v35 != (unsigned __int8)byte_1077375C ) /*0x1009f0c3*/
sub_1009E960(); /*0x1009f0c5*/
byte_10773810 = a1; /*0x1009f0d1*/
return 0; /*0x1009f0d7*/
}
return -6; /*0x1009ee8a*/
}
}
}
}
return -6; /*0x1009ed5a*/
}
