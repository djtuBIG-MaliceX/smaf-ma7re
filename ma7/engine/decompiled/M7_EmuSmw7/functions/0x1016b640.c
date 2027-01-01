// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016B640
// address: 0x1016b640
// end: 0x1016bc28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016B640(int a1)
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
int v19; // eax
__int16 v20; // dx
unsigned int v21; // eax
int i; // edi
unsigned int v23; // ecx
unsigned int v24; // eax
int v25; // eax
int v26; // edi
char *v27; // ebp
unsigned __int8 *v28; // eax
_UNKNOWN **v29; // ecx
unsigned __int8 v30; // bl
int v31; // esi
unsigned __int8 v32; // bl
int v33; // esi
unsigned __int8 v34; // bl
int v35; // esi
unsigned __int8 v36; // bl
int v37; // esi
unsigned __int8 v38; // dl
int j; // [esp+4h] [ebp-1Ch]
int v40; // [esp+8h] [ebp-18h]
int v41; // [esp+Ch] [ebp-14h]
int v42; // [esp+10h] [ebp-10h]
int v43; // [esp+14h] [ebp-Ch]
int v44; // [esp+18h] [ebp-8h]
int v45; // [esp+1Ch] [ebp-4h]

if ( dword_107824F8 != 0 ) /*0x1016b64d*/
return -1; /*0x1016b656*/
if ( a1 != 20 ) /*0x1016b662*/
return -2; /*0x1016b66d*/
dword_10782500 = 20; /*0x1016b671*/
dword_10782504 = 0; /*0x1016b677*/
dword_10782508 = 0; /*0x1016b67d*/
dword_1078250C = 0; /*0x1016b683*/
dword_10782510 = 1; /*0x1016b689*/
dword_10782514 = 0; /*0x1016b693*/
sub_10169950(); /*0x1016b699*/
dword_10783020 = 7950; /*0x1016b6b7*/
dword_10783014 = 256356; /*0x1016b6bd*/
dword_10783004 = 7950; /*0x1016b6c2*/
dword_10782FF8 = 256356; /*0x1016b6c8*/
byte_10782FD0 = 0; /*0x1016b6cd*/
byte_10782FD1 = 0; /*0x1016b6d3*/
word_10782FE0 = 200; /*0x1016b6d9*/
dword_10782FE4 = 0; /*0x1016b6e2*/
word_10782FE8 = 1200; /*0x1016b6e8*/
word_1078315C = 0; /*0x1016b6f1*/
byte_1078315E = 0; /*0x1016b6f8*/
byte_1078315F = 1; /*0x1016b6fe*/
dword_10783008 = (int)"HVTD"; /*0x1016b705*/
word_1078300C = v2; /*0x1016b70b*/
dword_10783010 = 8; /*0x1016b712*/
word_10783018 = 4861; /*0x1016b718*/
word_1078301A = v2; /*0x1016b721*/
dword_1078301C = 124; /*0x1016b728*/
dword_10782FEC[0] = (int)"HVTD"; /*0x1016b72e*/
word_10782FF0 = v2; /*0x1016b734*/
dword_10782FF4 = 8; /*0x1016b73b*/
word_10782FFC = 3923; /*0x1016b741*/
word_10782FFE = v2; /*0x1016b74a*/
dword_10783000 = 124; /*0x1016b751*/
dword_10783024 = 0; /*0x1016b757*/
word_10783036 = 0; /*0x1016b75d*/
dword_1078302C = 0; /*0x1016b764*/
dword_10783038 = 0; /*0x1016b76a*/
dword_1078303C = 0; /*0x1016b770*/
dword_10783030 = 0; /*0x1016b776*/
word_10783028 = 0; /*0x1016b77c*/
word_10783034 = 0; /*0x1016b783*/
dword_10783050 = 0; /*0x1016b78a*/
word_1078304A = 0; /*0x1016b790*/
word_10783048 = 0; /*0x1016b797*/
word_10783046 = 0; /*0x1016b79e*/
word_10783044 = 0; /*0x1016b7a5*/
word_1078304C = 0; /*0x1016b7ac*/
dword_10783040 = (int)dword_10782FEC; /*0x1016b7b3*/
dword_107824F8 = 1; /*0x1016b7bd*/
dword_107824FC = 0; /*0x1016b7c7*/
v3 = dword_10783088; /*0x1016b7cd*/
v4 = (__int16 *)&unk_1053D750; /*0x1016b7d2*/
do /*0x1016b7e4*/
{
*v3 = (int)v4; /*0x1016b7d7*/
v4 += 23; /*0x1016b7d9*/
++v3; /*0x1016b7dc*/
}
while ( (int)v4 < (int)word_1053DA30 ); /*0x1016b7e4*/
dword_107830C8 = 0; /*0x1016b7e8*/
dword_107830CC = 0; /*0x1016b7ed*/
dword_107830D0 = 0; /*0x1016b7f2*/
dword_107830D4 = 0; /*0x1016b7f7*/
dword_107830D8 = 0; /*0x1016b7fc*/
dword_107830DC = 0; /*0x1016b801*/
dword_107830E0 = 0; /*0x1016b806*/
dword_107830E4 = 0; /*0x1016b80b*/
dword_107830E8 = 0; /*0x1016b810*/
dword_107830EC = 0; /*0x1016b815*/
dword_107830F0 = 0; /*0x1016b81a*/
dword_107830F4 = 0; /*0x1016b81f*/
dword_107830F8 = 0; /*0x1016b824*/
dword_107830FC = 0; /*0x1016b829*/
dword_10783100 = 0; /*0x1016b82e*/
dword_10783104 = 0; /*0x1016b833*/
byte_10783108 = 0; /*0x1016b840*/
if ( dword_107824F8 == 1 || dword_107824F8 == 2 ) /*0x1016b84b*/
{
v5 = (unsigned __int8 *)dword_10783088[0]; /*0x1016b851*/
if ( dword_10783088[0] != 0 ) /*0x1016b859*/
{
v6 = *(_BYTE *)dword_10783088[0]; /*0x1016b85f*/
if ( *(_BYTE *)dword_10783088[0] <= 2u && (*(_BYTE *)dword_10783088[0] != 2 || dword_10783024 != 0) ) /*0x1016b871*/
{
v7 = (unsigned __int8)byte_10783054; /*0x1016b877*/
byte_10783054 = *(_BYTE *)dword_10783088[0]; /*0x1016b87e*/
v8 = 7 * v6; /*0x1016b886*/
v9 = &dword_10782FEC[v8] == nullptr; /*0x1016b889*/
v10 = &dword_10782FEC[v8]; /*0x1016b889*/
v45 = v7; /*0x1016b88e*/
dword_10783040 = (int)v10; /*0x1016b892*/
if ( !v9 ) /*0x1016b897*/
{
v11 = *((_WORD *)v10 + 2); /*0x1016b89d*/
if ( v11 != 0 ) /*0x1016b8a4*/
{
v12 = dword_10782500 / (unsigned int)v11; /*0x1016b8b4*/
if ( v12 == 0 ) /*0x1016b8b8*/
v12 = 1; /*0x1016b8ba*/
dword_10782510 = v12; /*0x1016b8bf*/
v13 = sub_1023F4B0(); /*0x1016b8c7*/
if ( v13 >= 0 ) /*0x1016b8ce*/
{
word_10783056 = v13 - 0x2000; /*0x1016b8d9*/
v14 = 0; /*0x1016b8df*/
v15 = v5 + 3; /*0x1016b8e1*/
while ( 2 ) /*0x1016b8e4*/
{
v16 = *v15; /*0x1016b8e4*/
v17 = v15[1]; /*0x1016b8eb*/
if ( v16 <= 0x7F && v17 <= 0x7F ) /*0x1016b8f8*/
{
v18 = v16 | (v17 << 7); /*0x1016b901*/
if ( v18 < 0 ) /*0x1016b903*/
{
LOWORD(v18) = 0; /*0x1016b93a*/
}
else if ( v18 > 0x3FFF ) /*0x1016b90a*/
{
LOWORD(v18) = 0x3FFF; /*0x1016b90c*/
}
word_10783058[v14] = v18 - 0x2000; /*0x1016b916*/
if ( v5[v14 + 19] != 0 ) /*0x1016b925*/
{
v19 = v5[v14 + 19] - 64; /*0x1016b927*/
if ( v19 >= 0 ) /*0x1016b92a*/
{
v20 = 1; /*0x1016b93e*/
}
else
{
v19 = 64 - v5[v14 + 19]; /*0x1016b92c*/
v20 = -1; /*0x1016b92e*/
}
word_10783068[v14] = v20 * ((43688 * v19) >> 15); /*0x1016b94f*/
}
else
{
word_10783068[v14] = 0x8000; /*0x1016b959*/
}
v21 = v5[v14 + 27]; /*0x1016b963*/
if ( v21 <= 0x1F ) /*0x1016b96b*/
{
for ( i = 0; i < 3; ++i ) /*0x1016b971*/
{
if ( v21 == (unsigned __int8)byte_1053DDF0[i] ) /*0x1016b989*/
goto LABEL_51; /*0x1016b989*/
}
byte_10783078[v14++] = v21; /*0x1016b995*/
v15 += 2; /*0x1016b99c*/
if ( v14 < 8 ) /*0x1016b9a2*/
continue; /*0x1016b9a2*/
v23 = v5[35]; /*0x1016b9a8*/
v24 = v5[36]; /*0x1016b9af*/
if ( v23 <= 0x7F && v24 <= 0x7F ) /*0x1016b9bc*/
{
v25 = v23 | (v24 << 7); /*0x1016b9c5*/
if ( v25 < 0 ) /*0x1016b9c7*/
{
v25 = 0; /*0x1016b9e7*/
}
else if ( v25 > 16382 ) /*0x1016b9ce*/
{
byte_10783084 = 1; /*0x1016b9d7*/
goto LABEL_43; /*0x1016b9de*/
}
byte_10783084 = 0; /*0x1016b9e9*/
dword_10783080 = v25; /*0x1016b9ef*/
LABEL_43:
v40 = (char *)&dword_107830EC - (char *)v5; /*0x1016b9f4*/
v41 = (char *)&dword_107830E4 + 1 - (char *)v5; /*0x1016ba0c*/
v42 = (char *)&dword_107830EC + 1 - (char *)v5; /*0x1016ba17*/
v43 = (char *)&dword_107830E4 + 2 - (char *)v5; /*0x1016ba22*/
v26 = (char *)&dword_107830E8 + 3 - (char *)v5; /*0x1016ba35*/
v27 = (char *)((char *)&dword_107830E4 - (char *)v5); /*0x1016ba37*/
byte_10783085 = v5[37] == 0; /*0x1016ba3b*/
v28 = v5 + 38; /*0x1016ba40*/
v29 = &off_1078313C; /*0x1016ba43*/
v44 = (char *)&dword_107830EC + 2 - (char *)v5; /*0x1016ba48*/
for ( j = 2; j != 0; --j ) /*0x1016ba4c*/
{
v30 = *v28; /*0x1016ba56*/
v28[v26 - 8] = (*v28 & 0x20) != 0; /*0x1016ba5e*/
v31 = 4 * (v30 >> 6); /*0x1016ba6c*/
*(v29 - 8) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v31 + 24 * ((*v28 >> 3) & 3)); /*0x1016ba81*/
v28[v26] = (*v28 & 4) != 0; /*0x1016ba8c*/
*v29 = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v31 + 48 * (*v28 & 3)); /*0x1016baa4*/
v32 = v28[1]; /*0x1016baa9*/
v27[(_DWORD)v28] = (v32 & 0x20) != 0; /*0x1016bab1*/
v33 = 4 * (v32 >> 6); /*0x1016bac3*/
*(v29 - 7) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v33 + 24 * ((v28[1] >> 3) & 3)); /*0x1016bad8*/
v28[v40] = (v28[1] & 4) != 0; /*0x1016bae4*/
v29[1] = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v33 + 48 * (v28[1] & 3)); /*0x1016bb01*/
v34 = v28[2]; /*0x1016bb07*/
v28[v41] = (v34 & 0x20) != 0; /*0x1016bb0f*/
v35 = 4 * (v34 >> 6); /*0x1016bb21*/
*(v29 - 6) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v35 + 24 * ((v28[2] >> 3) & 3)); /*0x1016bb36*/
v28[v42] = (v28[2] & 4) != 0; /*0x1016bb42*/
v29[2] = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v35 + 48 * (v28[2] & 3)); /*0x1016bb5f*/
v36 = v28[3]; /*0x1016bb65*/
v28[v43] = (v36 & 0x20) != 0; /*0x1016bb6d*/
v37 = 4 * (v36 >> 6); /*0x1016bb7f*/
*(v29 - 5) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v37 + 24 * ((v28[3] >> 3) & 3)); /*0x1016bb94*/
v28[v44] = (v28[3] & 4) != 0; /*0x1016bba0*/
v38 = v28[3]; /*0x1016bba5*/
v28 += 4; /*0x1016bba8*/
v29 += 4; /*0x1016bbab*/
*(v29 - 1) = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v37 + 48 * (v38 & 3)); /*0x1016bbbf*/
}
dword_10782514 = 0; /*0x1016bbd5*/
if ( (unsigned int)dword_107824FC >= 2 ) /*0x1016bbdb*/
dword_107824FC = 2; /*0x1016bbe2*/
if ( dword_107824F8 == 2 && v45 != (unsigned __int8)byte_10783054 ) /*0x1016bc00*/
sub_1016A2D0(); /*0x1016bc02*/
byte_10783108 = 0; /*0x1016bc0a*/
return 0; /*0x1016bc16*/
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
dword_107824F8 = 0; /*0x1016bc17*/
return -1; /*0x1016b652*/
}
