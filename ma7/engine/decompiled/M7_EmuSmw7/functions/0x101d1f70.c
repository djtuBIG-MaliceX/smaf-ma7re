// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D1F70
// address: 0x101d1f70
// end: 0x101d2310
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D1F70(unsigned int a1)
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

v1 = a1; /*0x101d1f76*/
if ( dword_1078A7D0 != 1 && dword_1078A7D0 != 2 ) /*0x101d1f85*/
return -1; /*0x101d1f87*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x101d1f9f*/
return -2; /*0x101d1fa1*/
if ( a1 >= 0x80 ) /*0x101d1faf*/
{
v1 = a1 - 112; /*0x101d1fb1*/
LOBYTE(a1) = a1 - 112; /*0x101d1fb4*/
}
v3 = (unsigned __int8 *)dword_1078B360[v1]; /*0x101d1fb9*/
if ( v3 == nullptr ) /*0x101d1fc2*/
return -6; /*0x101d1fc2*/
v4 = *v3; /*0x101d1fce*/
if ( *v3 > 2u || *v3 == 2 && dword_1078B2FC == 0 ) /*0x101d1fde*/
return -6; /*0x101d1fde*/
v33 = (unsigned __int8)byte_1078B32C; /*0x101d1ff3*/
byte_1078B32C = *v3; /*0x101d1ff7*/
dword_1078B318 = (int)&dword_1078B2C4[7 * v4]; /*0x101d1ffc*/
if ( sub_101D1330() < 0 ) /*0x101d2009*/
return -6; /*0x101d2009*/
v5 = sub_1023F4B0(); /*0x101d200e*/
if ( v5 < 0 ) /*0x101d2015*/
return -6; /*0x101d1fc4*/
word_1078B32E = v5 - 0x2000; /*0x101d201e*/
v6 = v3 + 3; /*0x101d2026*/
LABEL_18:
v7 = sub_1023F4B0(); /*0x101d2030*/
if ( v7 >= 0 ) /*0x101d2039*/
{
word_1078B330[v8] = v7 - 0x2000; /*0x101d2044*/
if ( v3[v8 + 19] != 0 ) /*0x101d2053*/
{
v9 = v3[v8 + 19] - 64; /*0x101d2055*/
if ( v9 >= 0 ) /*0x101d2058*/
{
v10 = 1; /*0x101d2061*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x101d205a*/
v10 = -1; /*0x101d205c*/
}
word_1078B340[v8] = v10 * ((43688 * v9) >> 15); /*0x101d2072*/
}
else
{
word_1078B340[v8] = 0x8000; /*0x101d207c*/
}
v11 = v3[v8 + 27]; /*0x101d2084*/
if ( v11 <= 0x1F ) /*0x101d208c*/
{
v12 = 0; /*0x101d208e*/
while ( v11 != (unsigned __int8)byte_1060AA38[v12] ) /*0x101d2099*/
{
if ( ++v12 >= 3 ) /*0x101d209f*/
{
byte_1078B350[v8] = v11; /*0x101d20a1*/
v6 += 2; /*0x101d20a8*/
if ( v8 + 1 < 8 ) /*0x101d20ae*/
goto LABEL_18; /*0x101d20ae*/
v13 = sub_1023F4B0(); /*0x101d20b3*/
if ( v13 >= 0 ) /*0x101d20ba*/
{
if ( v13 == 0x3FFF ) /*0x101d20c1*/
{
byte_1078B35C = 1; /*0x101d20c3*/
}
else
{
byte_1078B35C = 0; /*0x101d20d9*/
dword_1078B358 = v13; /*0x101d20e0*/
}
v28 = (char *)&dword_1078B3C4 - (char *)v3; /*0x101d20f4*/
v29 = (char *)&dword_1078B3BC + 1 - (char *)v3; /*0x101d20ff*/
v30 = (char *)&dword_1078B3C4 + 1 - (char *)v3; /*0x101d210a*/
v31 = (char *)&dword_1078B3BC + 2 - (char *)v3; /*0x101d2115*/
v14 = (char *)&dword_1078B3C0 + 3 - (char *)v3; /*0x101d2128*/
v15 = (char *)((char *)&dword_1078B3BC - (char *)v3); /*0x101d212a*/
byte_1078B35D = v3[37] == 0; /*0x101d212e*/
v16 = v3 + 38; /*0x101d2133*/
v17 = &off_1078B414; /*0x101d2136*/
v32 = (char *)&dword_1078B3C4 + 2 - (char *)v3; /*0x101d213b*/
for ( i = 2; i != 0; --i ) /*0x101d213f*/
{
v18 = *v16; /*0x101d2149*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x101d2151*/
v19 = 4 * (v18 >> 6); /*0x101d215f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x101d2174*/
v16[v14] = (*v16 & 4) != 0; /*0x101d217f*/
*v17 = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v19 + 48 * (*v16 & 3)); /*0x101d2197*/
v20 = v16[1]; /*0x101d219c*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x101d21a4*/
v21 = 4 * (v20 >> 6); /*0x101d21b6*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x101d21cb*/
v16[v28] = (v16[1] & 4) != 0; /*0x101d21d7*/
v17[1] = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v21 + 48 * (v16[1] & 3)); /*0x101d21f4*/
v22 = v16[2]; /*0x101d21fa*/
v16[v29] = (v22 & 0x20) != 0; /*0x101d2202*/
v23 = 4 * (v22 >> 6); /*0x101d2214*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x101d2229*/
v16[v30] = (v16[2] & 4) != 0; /*0x101d2235*/
v17[2] = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v23 + 48 * (v16[2] & 3)); /*0x101d2252*/
v24 = v16[3]; /*0x101d2258*/
v16[v31] = (v24 & 0x20) != 0; /*0x101d2260*/
v25 = 4 * (v24 >> 6); /*0x101d2272*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_1060AC60 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x101d2287*/
v16[v32] = (v16[3] & 4) != 0; /*0x101d2293*/
v26 = v16[3]; /*0x101d2298*/
v16 += 4; /*0x101d229b*/
v17 += 4; /*0x101d229e*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_1060ADE0 + 48 * v25 + 48 * (v26 & 3)); /*0x101d22b2*/
}
dword_1078A7EC = 0; /*0x101d22c6*/
if ( (unsigned int)dword_1078A7D4 >= 2 ) /*0x101d22d0*/
dword_1078A7D4 = 2; /*0x101d22d7*/
if ( dword_1078A7D0 == 2 && v33 != (unsigned __int8)byte_1078B32C ) /*0x101d22f5*/
sub_101D1CF0(); /*0x101d22f7*/
byte_1078B3E0 = a1; /*0x101d2303*/
return 0; /*0x101d2309*/
}
return -6; /*0x101d20ba*/
}
}
}
}
return -6; /*0x101d1f8a*/
}
