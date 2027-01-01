// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002C5B0
// address: 0x1002c5b0
// end: 0x1002c94e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002C5B0(unsigned int a1)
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

v1 = a1; /*0x1002c5b6*/
if ( dword_1076A8D8 != 1 && dword_1076A8D8 != 2 ) /*0x1002c5c5*/
return -1; /*0x1002c5c7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1002c5df*/
return -2; /*0x1002c5e1*/
if ( a1 >= 0x80 ) /*0x1002c5ef*/
{
v1 = a1 - 112; /*0x1002c5f1*/
LOBYTE(a1) = a1 - 112; /*0x1002c5f4*/
}
v3 = (unsigned __int8 *)dword_1076B4B8[v1]; /*0x1002c5f9*/
if ( v3 == nullptr ) /*0x1002c602*/
return -6; /*0x1002c602*/
v4 = *v3; /*0x1002c60e*/
if ( *v3 > 2u || *v3 == 2 && dword_1076B454 == 0 ) /*0x1002c61e*/
return -6; /*0x1002c61e*/
v35 = (unsigned __int8)byte_1076B484; /*0x1002c633*/
byte_1076B484 = *v3; /*0x1002c637*/
dword_1076B470 = (int)&dword_1076B41C[7 * v4]; /*0x1002c63c*/
if ( sub_1002B680() < 0 ) /*0x1002c649*/
return -6; /*0x1002c649*/
v5 = sub_1016EC30(); /*0x1002c64e*/
if ( v5 < 0 ) /*0x1002c655*/
return -6; /*0x1002c604*/
word_1076B486 = v5 - 0x2000; /*0x1002c65e*/
v6 = v3 + 3; /*0x1002c666*/
LABEL_18:
v7 = sub_1016EC30(); /*0x1002c670*/
if ( v7 >= 0 ) /*0x1002c679*/
{
word_1076B488[v8] = v7 - 0x2000; /*0x1002c684*/
if ( v3[v8 + 19] != 0 ) /*0x1002c693*/
{
v9 = v3[v8 + 19] - 64; /*0x1002c695*/
if ( v9 >= 0 ) /*0x1002c698*/
{
v10 = 1; /*0x1002c6a1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1002c69a*/
v10 = -1; /*0x1002c69c*/
}
word_1076B498[v8] = v10 * ((43688 * v9) >> 15); /*0x1002c6b2*/
}
else
{
word_1076B498[v8] = 0x8000; /*0x1002c6bc*/
}
v11 = v3[v8 + 27]; /*0x1002c6c4*/
if ( v11 <= 0x1F ) /*0x1002c6cc*/
{
v12 = 0; /*0x1002c6ce*/
while ( v11 != (unsigned __int8)byte_1031B870[v12] ) /*0x1002c6d9*/
{
if ( ++v12 >= 3 ) /*0x1002c6df*/
{
byte_1076B4A8[v8] = v11; /*0x1002c6e1*/
v6 += 2; /*0x1002c6e8*/
if ( v8 + 1 < 8 ) /*0x1002c6ee*/
goto LABEL_18; /*0x1002c6ee*/
v13 = sub_1016EC30(); /*0x1002c6f3*/
if ( v13 >= 0 ) /*0x1002c6fa*/
{
if ( v13 == 0x3FFF ) /*0x1002c701*/
{
byte_1076B4B4 = 1; /*0x1002c703*/
}
else
{
byte_1076B4B4 = 0; /*0x1002c719*/
dword_1076B4B0 = v13; /*0x1002c720*/
}
v31 = (char *)&dword_1076B514 + 1 - (char *)v3; /*0x1002c734*/
v32 = (char *)&dword_1076B51C + 1 - (char *)v3; /*0x1002c73f*/
v33 = (char *)&dword_1076B514 + 2 - (char *)v3; /*0x1002c74a*/
v14 = (char *)&dword_1076B51C - (char *)v3; /*0x1002c75d*/
v15 = (char *)&dword_1076B518 + 3 - (char *)v3; /*0x1002c764*/
v16 = (char *)((char *)&dword_1076B514 - (char *)v3); /*0x1002c766*/
byte_1076B4B5 = v3[37] == 0; /*0x1002c76a*/
v17 = v3 + 38; /*0x1002c76f*/
v18 = &off_1076B56C; /*0x1002c772*/
v30 = (char *)((char *)&dword_1076B51C - (char *)v3); /*0x1002c777*/
v34 = (char *)((char *)&dword_1076B51C + 2 - (char *)v3); /*0x1002c77b*/
v29 = 2; /*0x1002c77f*/
while ( 1 ) /*0x1002c792*/
{
v19 = *v17; /*0x1002c792*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x1002c79b*/
v20 = 4 * (v19 >> 6); /*0x1002c7a6*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x1002c7bb*/
v17[v15] = (*v17 & 4) != 0; /*0x1002c7c6*/
*v18 = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v20 + 48 * (*v17 & 3)); /*0x1002c7de*/
v21 = v17[1]; /*0x1002c7e0*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x1002c7ec*/
v22 = 4 * (v21 >> 6); /*0x1002c7f7*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x1002c80c*/
v17[v14] = (v17[1] & 4) != 0; /*0x1002c818*/
v18[1] = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v22 + 48 * (v17[1] & 3)); /*0x1002c835*/
v23 = v17[2]; /*0x1002c838*/
v17[v31] = (v23 & 0x20) != 0; /*0x1002c844*/
v24 = 4 * (v23 >> 6); /*0x1002c853*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x1002c868*/
v17[v32] = (v17[2] & 4) != 0; /*0x1002c874*/
v18[2] = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v24 + 48 * (v17[2] & 3)); /*0x1002c891*/
v25 = v17[3]; /*0x1002c894*/
v26 = v25; /*0x1002c897*/
v17[v33] = (v25 & 0x20) != 0; /*0x1002c8a0*/
v27 = v17[3]; /*0x1002c8a5*/
v28 = 4 * (v26 >> 6); /*0x1002c8af*/
v17 += 4; /*0x1002c8b2*/
v18 += 4; /*0x1002c8b5*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x1002c8ca*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x1002c8d6*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x1002c8f0*/
if ( --v29 == 0 ) /*0x1002c8f7*/
break; /*0x1002c8f7*/
v14 = (int)v30; /*0x1002c789*/
}
dword_1076A8F4 = 0; /*0x1002c904*/
if ( (unsigned int)dword_1076A8DC >= 2 ) /*0x1002c90e*/
dword_1076A8DC = 2; /*0x1002c915*/
if ( dword_1076A8D8 == 2 && v35 != (unsigned __int8)byte_1076B484 ) /*0x1002c933*/
sub_1002C1D0(); /*0x1002c935*/
byte_1076B538 = a1; /*0x1002c941*/
return 0; /*0x1002c947*/
}
return -6; /*0x1002c6fa*/
}
}
}
}
return -6; /*0x1002c5ca*/
}
