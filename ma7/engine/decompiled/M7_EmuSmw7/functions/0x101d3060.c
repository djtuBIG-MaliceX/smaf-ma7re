// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3060
// address: 0x101d3060
// end: 0x101d3648
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D3060(int a1)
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

if ( dword_1078A7D0 != 0 ) /*0x101d306d*/
return -1; /*0x101d3076*/
if ( a1 != 20 ) /*0x101d3082*/
return -2; /*0x101d308d*/
dword_1078A7D8 = 20; /*0x101d3091*/
dword_1078A7DC = 0; /*0x101d3097*/
dword_1078A7E0 = 0; /*0x101d309d*/
dword_1078A7E4 = 0; /*0x101d30a3*/
dword_1078A7E8 = 1; /*0x101d30a9*/
dword_1078A7EC = 0; /*0x101d30b3*/
sub_101D1370(); /*0x101d30b9*/
dword_1078B2F8 = 7950; /*0x101d30d7*/
dword_1078B2EC = 256356; /*0x101d30dd*/
dword_1078B2DC = 7950; /*0x101d30e2*/
dword_1078B2D0 = 256356; /*0x101d30e8*/
byte_1078B2A8 = 0; /*0x101d30ed*/
byte_1078B2A9 = 0; /*0x101d30f3*/
word_1078B2B8 = 200; /*0x101d30f9*/
dword_1078B2BC = 0; /*0x101d3102*/
word_1078B2C0 = 1200; /*0x101d3108*/
word_1078B434 = 0; /*0x101d3111*/
byte_1078B436 = 0; /*0x101d3118*/
byte_1078B437 = 1; /*0x101d311e*/
dword_1078B2E0 = (int)"HVTD"; /*0x101d3125*/
word_1078B2E4 = v2; /*0x101d312b*/
dword_1078B2E8 = 8; /*0x101d3132*/
word_1078B2F0 = 4861; /*0x101d3138*/
word_1078B2F2 = v2; /*0x101d3141*/
dword_1078B2F4 = 124; /*0x101d3148*/
dword_1078B2C4[0] = (int)"HVTD"; /*0x101d314e*/
word_1078B2C8 = v2; /*0x101d3154*/
dword_1078B2CC = 8; /*0x101d315b*/
word_1078B2D4 = 3923; /*0x101d3161*/
word_1078B2D6 = v2; /*0x101d316a*/
dword_1078B2D8 = 124; /*0x101d3171*/
dword_1078B2FC = 0; /*0x101d3177*/
word_1078B30E = 0; /*0x101d317d*/
dword_1078B304 = 0; /*0x101d3184*/
dword_1078B310 = 0; /*0x101d318a*/
dword_1078B314 = 0; /*0x101d3190*/
dword_1078B308 = 0; /*0x101d3196*/
word_1078B300 = 0; /*0x101d319c*/
word_1078B30C = 0; /*0x101d31a3*/
dword_1078B328 = 0; /*0x101d31aa*/
word_1078B322 = 0; /*0x101d31b0*/
word_1078B320 = 0; /*0x101d31b7*/
word_1078B31E = 0; /*0x101d31be*/
word_1078B31C = 0; /*0x101d31c5*/
word_1078B324 = 0; /*0x101d31cc*/
dword_1078B318 = (int)dword_1078B2C4; /*0x101d31d3*/
dword_1078A7D0 = 1; /*0x101d31dd*/
dword_1078A7D4 = 0; /*0x101d31e7*/
v3 = dword_1078B360; /*0x101d31ed*/
v4 = (__int16 *)&unk_1060A398; /*0x101d31f2*/
do /*0x101d3204*/
{
*v3 = (int)v4; /*0x101d31f7*/
v4 += 23; /*0x101d31f9*/
++v3; /*0x101d31fc*/
}
while ( (int)v4 < (int)word_1060A678 ); /*0x101d3204*/
dword_1078B3A0 = 0; /*0x101d3208*/
dword_1078B3A4 = 0; /*0x101d320d*/
dword_1078B3A8 = 0; /*0x101d3212*/
dword_1078B3AC = 0; /*0x101d3217*/
dword_1078B3B0 = 0; /*0x101d321c*/
dword_1078B3B4 = 0; /*0x101d3221*/
dword_1078B3B8 = 0; /*0x101d3226*/
dword_1078B3BC = 0; /*0x101d322b*/
dword_1078B3C0 = 0; /*0x101d3230*/
dword_1078B3C4 = 0; /*0x101d3235*/
dword_1078B3C8 = 0; /*0x101d323a*/
dword_1078B3CC = 0; /*0x101d323f*/
dword_1078B3D0 = 0; /*0x101d3244*/
dword_1078B3D4 = 0; /*0x101d3249*/
dword_1078B3D8 = 0; /*0x101d324e*/
dword_1078B3DC = 0; /*0x101d3253*/
byte_1078B3E0 = 0; /*0x101d3260*/
if ( dword_1078A7D0 == 1 || dword_1078A7D0 == 2 ) /*0x101d326b*/
{
v5 = (unsigned __int8 *)dword_1078B360[0]; /*0x101d3271*/
if ( dword_1078B360[0] != 0 ) /*0x101d3279*/
{
v6 = *(_BYTE *)dword_1078B360[0]; /*0x101d327f*/
if ( *(_BYTE *)dword_1078B360[0] <= 2u && (*(_BYTE *)dword_1078B360[0] != 2 || dword_1078B2FC != 0) ) /*0x101d3291*/
{
v7 = (unsigned __int8)byte_1078B32C; /*0x101d3297*/
byte_1078B32C = *(_BYTE *)dword_1078B360[0]; /*0x101d329e*/
v8 = 7 * v6; /*0x101d32a6*/
v9 = &dword_1078B2C4[v8] == nullptr; /*0x101d32a9*/
v10 = &dword_1078B2C4[v8]; /*0x101d32a9*/
v45 = v7; /*0x101d32ae*/
dword_1078B318 = (int)v10; /*0x101d32b2*/
if ( !v9 ) /*0x101d32b7*/
{
v11 = *((_WORD *)v10 + 2); /*0x101d32bd*/
if ( v11 != 0 ) /*0x101d32c4*/
{
v12 = dword_1078A7D8 / (unsigned int)v11; /*0x101d32d4*/
if ( v12 == 0 ) /*0x101d32d8*/
v12 = 1; /*0x101d32da*/
dword_1078A7E8 = v12; /*0x101d32df*/
v13 = sub_1023F4B0(); /*0x101d32e7*/
if ( v13 >= 0 ) /*0x101d32ee*/
{
word_1078B32E = v13 - 0x2000; /*0x101d32f9*/
v14 = 0; /*0x101d32ff*/
v15 = v5 + 3; /*0x101d3301*/
while ( 2 ) /*0x101d3304*/
{
v16 = *v15; /*0x101d3304*/
v17 = v15[1]; /*0x101d330b*/
if ( v16 <= 0x7F && v17 <= 0x7F ) /*0x101d3318*/
{
v18 = v16 | (v17 << 7); /*0x101d3321*/
if ( v18 < 0 ) /*0x101d3323*/
{
LOWORD(v18) = 0; /*0x101d335a*/
}
else if ( v18 > 0x3FFF ) /*0x101d332a*/
{
LOWORD(v18) = 0x3FFF; /*0x101d332c*/
}
word_1078B330[v14] = v18 - 0x2000; /*0x101d3336*/
if ( v5[v14 + 19] != 0 ) /*0x101d3345*/
{
v19 = v5[v14 + 19] - 64; /*0x101d3347*/
if ( v19 >= 0 ) /*0x101d334a*/
{
v20 = 1; /*0x101d335e*/
}
else
{
v19 = 64 - v5[v14 + 19]; /*0x101d334c*/
v20 = -1; /*0x101d334e*/
}
word_1078B340[v14] = v20 * ((43688 * v19) >> 15); /*0x101d336f*/
}
else
{
word_1078B340[v14] = 0x8000; /*0x101d3379*/
}
v21 = v5[v14 + 27]; /*0x101d3383*/
if ( v21 <= 0x1F ) /*0x101d338b*/
{
for ( i = 0; i < 3; ++i ) /*0x101d3391*/
{
if ( v21 == (unsigned __int8)byte_1060AA38[i] ) /*0x101d33a9*/
goto LABEL_51; /*0x101d33a9*/
}
byte_1078B350[v14++] = v21; /*0x101d33b5*/
v15 += 2; /*0x101d33bc*/
if ( v14 < 8 ) /*0x101d33c2*/
continue; /*0x101d33c2*/
v23 = v5[35]; /*0x101d33c8*/
v24 = v5[36]; /*0x101d33cf*/
if ( v23 <= 0x7F && v24 <= 0x7F ) /*0x101d33dc*/
{
v25 = v23 | (v24 << 7); /*0x101d33e5*/
if ( v25 < 0 ) /*0x101d33e7*/
{
v25 = 0; /*0x101d3407*/
}
else if ( v25 > 16382 ) /*0x101d33ee*/
{
byte_1078B35C = 1; /*0x101d33f7*/
goto LABEL_43; /*0x101d33fe*/
}
byte_1078B35C = 0; /*0x101d3409*/
dword_1078B358 = v25; /*0x101d340f*/
LABEL_43:
v40 = (char *)&dword_1078B3C4 - (char *)v5; /*0x101d3414*/
v41 = (char *)&dword_1078B3BC + 1 - (char *)v5; /*0x101d342c*/
v42 = (char *)&dword_1078B3C4 + 1 - (char *)v5; /*0x101d3437*/
v43 = (char *)&dword_1078B3BC + 2 - (char *)v5; /*0x101d3442*/
v26 = (char *)&dword_1078B3C0 + 3 - (char *)v5; /*0x101d3455*/
v27 = (char *)((char *)&dword_1078B3BC - (char *)v5); /*0x101d3457*/
byte_1078B35D = v5[37] == 0; /*0x101d345b*/
v28 = v5 + 38; /*0x101d3460*/
v29 = &off_1078B414; /*0x101d3463*/
v44 = (char *)&dword_1078B3C4 + 2 - (char *)v5; /*0x101d3468*/
for ( j = 2; j != 0; --j ) /*0x101d346c*/
{
v30 = *v28; /*0x101d3476*/
v28[v26 - 8] = (*v28 & 0x20) != 0; /*0x101d347e*/
v31 = 4 * (v30 >> 6); /*0x101d348c*/
*(v29 - 8) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v31 + 24 * ((*v28 >> 3) & 3)); /*0x101d34a1*/
v28[v26] = (*v28 & 4) != 0; /*0x101d34ac*/
*v29 = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v31 + 48 * (*v28 & 3)); /*0x101d34c4*/
v32 = v28[1]; /*0x101d34c9*/
v27[(_DWORD)v28] = (v32 & 0x20) != 0; /*0x101d34d1*/
v33 = 4 * (v32 >> 6); /*0x101d34e3*/
*(v29 - 7) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v33 + 24 * ((v28[1] >> 3) & 3)); /*0x101d34f8*/
v28[v40] = (v28[1] & 4) != 0; /*0x101d3504*/
v29[1] = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v33 + 48 * (v28[1] & 3)); /*0x101d3521*/
v34 = v28[2]; /*0x101d3527*/
v28[v41] = (v34 & 0x20) != 0; /*0x101d352f*/
v35 = 4 * (v34 >> 6); /*0x101d3541*/
*(v29 - 6) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v35 + 24 * ((v28[2] >> 3) & 3)); /*0x101d3556*/
v28[v42] = (v28[2] & 4) != 0; /*0x101d3562*/
v29[2] = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v35 + 48 * (v28[2] & 3)); /*0x101d357f*/
v36 = v28[3]; /*0x101d3585*/
v28[v43] = (v36 & 0x20) != 0; /*0x101d358d*/
v37 = 4 * (v36 >> 6); /*0x101d359f*/
*(v29 - 5) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v37 + 24 * ((v28[3] >> 3) & 3)); /*0x101d35b4*/
v28[v44] = (v28[3] & 4) != 0; /*0x101d35c0*/
v38 = v28[3]; /*0x101d35c5*/
v28 += 4; /*0x101d35c8*/
v29 += 4; /*0x101d35cb*/
*(v29 - 1) = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v37 + 48 * (v38 & 3)); /*0x101d35df*/
}
dword_1078A7EC = 0; /*0x101d35f5*/
if ( (unsigned int)dword_1078A7D4 >= 2 ) /*0x101d35fb*/
dword_1078A7D4 = 2; /*0x101d3602*/
if ( dword_1078A7D0 == 2 && v45 != (unsigned __int8)byte_1078B32C ) /*0x101d3620*/
sub_101D1CF0(); /*0x101d3622*/
byte_1078B3E0 = 0; /*0x101d362a*/
return 0; /*0x101d3636*/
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
dword_1078A7D0 = 0; /*0x101d3637*/
return -1; /*0x101d3072*/
}
