// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016CF10
// address: 0x1016cf10
// end: 0x1016d2ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016CF10(unsigned int a1)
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

v1 = a1; /*0x1016cf16*/
if ( dword_10783160 != 1 && dword_10783160 != 2 ) /*0x1016cf25*/
return -1; /*0x1016cf27*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1016cf3f*/
return -2; /*0x1016cf41*/
if ( a1 >= 0x80 ) /*0x1016cf4f*/
{
v1 = a1 - 112; /*0x1016cf51*/
LOBYTE(a1) = a1 - 112; /*0x1016cf54*/
}
v3 = (unsigned __int8 *)dword_10783D40[v1]; /*0x1016cf59*/
if ( v3 == nullptr ) /*0x1016cf62*/
return -6; /*0x1016cf62*/
v4 = *v3; /*0x1016cf6e*/
if ( *v3 > 2u || *v3 == 2 && dword_10783CDC == 0 ) /*0x1016cf7e*/
return -6; /*0x1016cf7e*/
v35 = (unsigned __int8)byte_10783D0C; /*0x1016cf93*/
byte_10783D0C = *v3; /*0x1016cf97*/
dword_10783CF8 = (int)&dword_10783CA4[7 * v4]; /*0x1016cf9c*/
if ( sub_1016BFE0() < 0 ) /*0x1016cfa9*/
return -6; /*0x1016cfa9*/
v5 = sub_1016EC30(); /*0x1016cfae*/
if ( v5 < 0 ) /*0x1016cfb5*/
return -6; /*0x1016cf64*/
word_10783D0E = v5 - 0x2000; /*0x1016cfbe*/
v6 = v3 + 3; /*0x1016cfc6*/
LABEL_18:
v7 = sub_1016EC30(); /*0x1016cfd0*/
if ( v7 >= 0 ) /*0x1016cfd9*/
{
word_10783D10[v8] = v7 - 0x2000; /*0x1016cfe4*/
if ( v3[v8 + 19] != 0 ) /*0x1016cff3*/
{
v9 = v3[v8 + 19] - 64; /*0x1016cff5*/
if ( v9 >= 0 ) /*0x1016cff8*/
{
v10 = 1; /*0x1016d001*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1016cffa*/
v10 = -1; /*0x1016cffc*/
}
word_10783D20[v8] = v10 * ((43688 * v9) >> 15); /*0x1016d012*/
}
else
{
word_10783D20[v8] = 0x8000; /*0x1016d01c*/
}
v11 = v3[v8 + 27]; /*0x1016d024*/
if ( v11 <= 0x1F ) /*0x1016d02c*/
{
v12 = 0; /*0x1016d02e*/
while ( v11 != (unsigned __int8)byte_105831C0[v12] ) /*0x1016d039*/
{
if ( ++v12 >= 3 ) /*0x1016d03f*/
{
byte_10783D30[v8] = v11; /*0x1016d041*/
v6 += 2; /*0x1016d048*/
if ( v8 + 1 < 8 ) /*0x1016d04e*/
goto LABEL_18; /*0x1016d04e*/
v13 = sub_1016EC30(); /*0x1016d053*/
if ( v13 >= 0 ) /*0x1016d05a*/
{
if ( v13 == 0x3FFF ) /*0x1016d061*/
{
byte_10783D3C = 1; /*0x1016d063*/
}
else
{
byte_10783D3C = 0; /*0x1016d079*/
dword_10783D38 = v13; /*0x1016d080*/
}
v31 = (char *)&dword_10783D9C + 1 - (char *)v3; /*0x1016d094*/
v32 = (char *)&dword_10783DA4 + 1 - (char *)v3; /*0x1016d09f*/
v33 = (char *)&dword_10783D9C + 2 - (char *)v3; /*0x1016d0aa*/
v14 = (char *)&dword_10783DA4 - (char *)v3; /*0x1016d0bd*/
v15 = (char *)&dword_10783DA0 + 3 - (char *)v3; /*0x1016d0c4*/
v16 = (char *)((char *)&dword_10783D9C - (char *)v3); /*0x1016d0c6*/
byte_10783D3D = v3[37] == 0; /*0x1016d0ca*/
v17 = v3 + 38; /*0x1016d0cf*/
v18 = &off_10783DF4; /*0x1016d0d2*/
v30 = (char *)((char *)&dword_10783DA4 - (char *)v3); /*0x1016d0d7*/
v34 = (char *)((char *)&dword_10783DA4 + 2 - (char *)v3); /*0x1016d0db*/
v29 = 2; /*0x1016d0df*/
while ( 1 ) /*0x1016d0f2*/
{
v19 = *v17; /*0x1016d0f2*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x1016d0fb*/
v20 = 4 * (v19 >> 6); /*0x1016d106*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x1016d11b*/
v17[v15] = (*v17 & 4) != 0; /*0x1016d126*/
*v18 = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v20 + 48 * (*v17 & 3)); /*0x1016d13e*/
v21 = v17[1]; /*0x1016d140*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x1016d14c*/
v22 = 4 * (v21 >> 6); /*0x1016d157*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x1016d16c*/
v17[v14] = (v17[1] & 4) != 0; /*0x1016d178*/
v18[1] = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v22 + 48 * (v17[1] & 3)); /*0x1016d195*/
v23 = v17[2]; /*0x1016d198*/
v17[v31] = (v23 & 0x20) != 0; /*0x1016d1a4*/
v24 = 4 * (v23 >> 6); /*0x1016d1b3*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x1016d1c8*/
v17[v32] = (v17[2] & 4) != 0; /*0x1016d1d4*/
v18[2] = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v24 + 48 * (v17[2] & 3)); /*0x1016d1f1*/
v25 = v17[3]; /*0x1016d1f4*/
v26 = v25; /*0x1016d1f7*/
v17[v33] = (v25 & 0x20) != 0; /*0x1016d200*/
v27 = v17[3]; /*0x1016d205*/
v28 = 4 * (v26 >> 6); /*0x1016d20f*/
v17 += 4; /*0x1016d212*/
v18 += 4; /*0x1016d215*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x1016d22a*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x1016d236*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x1016d250*/
if ( --v29 == 0 ) /*0x1016d257*/
break; /*0x1016d257*/
v14 = (int)v30; /*0x1016d0e9*/
}
dword_1078317C = 0; /*0x1016d264*/
if ( (unsigned int)dword_10783164 >= 2 ) /*0x1016d26e*/
dword_10783164 = 2; /*0x1016d275*/
if ( dword_10783160 == 2 && v35 != (unsigned __int8)byte_10783D0C ) /*0x1016d293*/
sub_1016CB30(); /*0x1016d295*/
byte_10783DC0 = a1; /*0x1016d2a1*/
return 0; /*0x1016d2a7*/
}
return -6; /*0x1016d05a*/
}
}
}
}
return -6; /*0x1016cf2a*/
}
