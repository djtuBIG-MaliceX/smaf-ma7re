// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D4930
// address: 0x101d4930
// end: 0x101d4cce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D4930(unsigned int a1)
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

v1 = a1; /*0x101d4936*/
if ( dword_1078B438 != 1 && dword_1078B438 != 2 ) /*0x101d4945*/
return -1; /*0x101d4947*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x101d495f*/
return -2; /*0x101d4961*/
if ( a1 >= 0x80 ) /*0x101d496f*/
{
v1 = a1 - 112; /*0x101d4971*/
LOBYTE(a1) = a1 - 112; /*0x101d4974*/
}
v3 = (unsigned __int8 *)dword_1078C018[v1]; /*0x101d4979*/
if ( v3 == nullptr ) /*0x101d4982*/
return -6; /*0x101d4982*/
v4 = *v3; /*0x101d498e*/
if ( *v3 > 2u || *v3 == 2 && dword_1078BFB4 == 0 ) /*0x101d499e*/
return -6; /*0x101d499e*/
v35 = (unsigned __int8)byte_1078BFE4; /*0x101d49b3*/
byte_1078BFE4 = *v3; /*0x101d49b7*/
dword_1078BFD0 = (int)&dword_1078BF7C[7 * v4]; /*0x101d49bc*/
if ( sub_101D3A00() < 0 ) /*0x101d49c9*/
return -6; /*0x101d49c9*/
v5 = sub_1016EC30(a1: v3 + 1); /*0x101d49ce*/
if ( v5 < 0 ) /*0x101d49d5*/
return -6; /*0x101d4984*/
word_1078BFE6 = v5 - 0x2000; /*0x101d49de*/
v6 = v3 + 3; /*0x101d49e6*/
LABEL_18:
v7 = sub_1016EC30(a1: v6); /*0x101d49f0*/
if ( v7 >= 0 ) /*0x101d49f9*/
{
word_1078BFE8[v8] = v7 - 0x2000; /*0x101d4a04*/
if ( v3[v8 + 19] != 0 ) /*0x101d4a13*/
{
v9 = v3[v8 + 19] - 64; /*0x101d4a15*/
if ( v9 >= 0 ) /*0x101d4a18*/
{
v10 = 1; /*0x101d4a21*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x101d4a1a*/
v10 = -1; /*0x101d4a1c*/
}
word_1078BFF8[v8] = v10 * ((43688 * v9) >> 15); /*0x101d4a32*/
}
else
{
word_1078BFF8[v8] = 0x8000; /*0x101d4a3c*/
}
v11 = v3[v8 + 27]; /*0x101d4a44*/
if ( v11 <= 0x1F ) /*0x101d4a4c*/
{
v12 = 0; /*0x101d4a4e*/
while ( v11 != (unsigned __int8)byte_1064FE08[v12] ) /*0x101d4a59*/
{
if ( ++v12 >= 3 ) /*0x101d4a5f*/
{
byte_1078C008[v8] = v11; /*0x101d4a61*/
v6 += 2; /*0x101d4a68*/
if ( v8 + 1 < 8 ) /*0x101d4a6e*/
goto LABEL_18; /*0x101d4a6e*/
v13 = sub_1016EC30(a1: v3 + 35); /*0x101d4a73*/
if ( v13 >= 0 ) /*0x101d4a7a*/
{
if ( v13 == 0x3FFF ) /*0x101d4a81*/
{
byte_1078C014 = 1; /*0x101d4a83*/
}
else
{
byte_1078C014 = 0; /*0x101d4a99*/
dword_1078C010 = v13; /*0x101d4aa0*/
}
v31 = (char *)&dword_1078C074 + 1 - (char *)v3; /*0x101d4ab4*/
v32 = (char *)&dword_1078C07C + 1 - (char *)v3; /*0x101d4abf*/
v33 = (char *)&dword_1078C074 + 2 - (char *)v3; /*0x101d4aca*/
v14 = (char *)&dword_1078C07C - (char *)v3; /*0x101d4add*/
v15 = (char *)&dword_1078C078 + 3 - (char *)v3; /*0x101d4ae4*/
v16 = (char *)((char *)&dword_1078C074 - (char *)v3); /*0x101d4ae6*/
byte_1078C015 = v3[37] == 0; /*0x101d4aea*/
v17 = v3 + 38; /*0x101d4aef*/
v18 = &off_1078C0CC; /*0x101d4af2*/
v30 = (char *)((char *)&dword_1078C07C - (char *)v3); /*0x101d4af7*/
v34 = (char *)((char *)&dword_1078C07C + 2 - (char *)v3); /*0x101d4afb*/
v29 = 2; /*0x101d4aff*/
while ( 1 ) /*0x101d4b12*/
{
v19 = *v17; /*0x101d4b12*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x101d4b1b*/
v20 = 4 * (v19 >> 6); /*0x101d4b26*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x101d4b3b*/
v17[v15] = (*v17 & 4) != 0; /*0x101d4b46*/
*v18 = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v20 + 48 * (*v17 & 3)); /*0x101d4b5e*/
v21 = v17[1]; /*0x101d4b60*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x101d4b6c*/
v22 = 4 * (v21 >> 6); /*0x101d4b77*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x101d4b8c*/
v17[v14] = (v17[1] & 4) != 0; /*0x101d4b98*/
v18[1] = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v22 + 48 * (v17[1] & 3)); /*0x101d4bb5*/
v23 = v17[2]; /*0x101d4bb8*/
v17[v31] = (v23 & 0x20) != 0; /*0x101d4bc4*/
v24 = 4 * (v23 >> 6); /*0x101d4bd3*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x101d4be8*/
v17[v32] = (v17[2] & 4) != 0; /*0x101d4bf4*/
v18[2] = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v24 + 48 * (v17[2] & 3)); /*0x101d4c11*/
v25 = v17[3]; /*0x101d4c14*/
v26 = v25; /*0x101d4c17*/
v17[v33] = (v25 & 0x20) != 0; /*0x101d4c20*/
v27 = v17[3]; /*0x101d4c25*/
v28 = 4 * (v26 >> 6); /*0x101d4c2f*/
v17 += 4; /*0x101d4c32*/
v18 += 4; /*0x101d4c35*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x101d4c4a*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x101d4c56*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x101d4c70*/
if ( --v29 == 0 ) /*0x101d4c77*/
break; /*0x101d4c77*/
v14 = (int)v30; /*0x101d4b09*/
}
dword_1078B454 = 0; /*0x101d4c84*/
if ( (unsigned int)dword_1078B43C >= 2 ) /*0x101d4c8e*/
dword_1078B43C = 2; /*0x101d4c95*/
if ( dword_1078B438 == 2 && v35 != (unsigned __int8)byte_1078BFE4 ) /*0x101d4cb3*/
sub_101D4550(); /*0x101d4cb5*/
byte_1078C098 = a1; /*0x101d4cc1*/
return 0; /*0x101d4cc7*/
}
return -6; /*0x101d4a7a*/
}
}
}
}
return -6; /*0x101d494a*/
}
