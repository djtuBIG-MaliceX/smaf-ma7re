// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101087C0
// address: 0x101087c0
// end: 0x10108b60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101087C0(unsigned int a1)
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

v1 = a1; /*0x101087c6*/
if ( dword_1077BB40 != 1 && dword_1077BB40 != 2 ) /*0x101087d5*/
return -1; /*0x101087d7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x101087ef*/
return -2; /*0x101087f1*/
if ( a1 >= 0x80 ) /*0x101087ff*/
{
v1 = a1 - 112; /*0x10108801*/
LOBYTE(a1) = a1 - 112; /*0x10108804*/
}
v3 = (unsigned __int8 *)dword_1077C6CC[v1]; /*0x10108809*/
if ( v3 == nullptr ) /*0x10108812*/
return -6; /*0x10108812*/
v4 = *v3; /*0x1010881e*/
if ( *v3 > 2u || *v3 == 2 && dword_1077C668 == 0 ) /*0x1010882e*/
return -6; /*0x1010882e*/
v33 = (unsigned __int8)byte_1077C698; /*0x10108843*/
byte_1077C698 = *v3; /*0x10108847*/
dword_1077C684 = (int)&dword_1077C630[7 * v4]; /*0x1010884c*/
if ( sub_10107C10() < 0 ) /*0x10108859*/
return -6; /*0x10108859*/
v5 = sub_1016EC30(); /*0x1010885e*/
if ( v5 < 0 ) /*0x10108865*/
return -6; /*0x10108814*/
word_1077C69A = v5 - 0x2000; /*0x1010886e*/
v6 = v3 + 3; /*0x10108876*/
LABEL_18:
v7 = sub_1016EC30(); /*0x10108880*/
if ( v7 >= 0 ) /*0x10108889*/
{
word_1077C69C[v8] = v7 - 0x2000; /*0x10108894*/
if ( v3[v8 + 19] != 0 ) /*0x101088a3*/
{
v9 = v3[v8 + 19] - 64; /*0x101088a5*/
if ( v9 >= 0 ) /*0x101088a8*/
{
v10 = 1; /*0x101088b1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x101088aa*/
v10 = -1; /*0x101088ac*/
}
word_1077C6AC[v8] = v10 * ((43688 * v9) >> 15); /*0x101088c2*/
}
else
{
word_1077C6AC[v8] = 0x8000; /*0x101088cc*/
}
v11 = v3[v8 + 27]; /*0x101088d4*/
if ( v11 <= 0x1F ) /*0x101088dc*/
{
v12 = 0; /*0x101088de*/
while ( v11 != (unsigned __int8)byte_104C9490[v12] ) /*0x101088e9*/
{
if ( ++v12 >= 3 ) /*0x101088ef*/
{
byte_1077C6BC[v8] = v11; /*0x101088f1*/
v6 += 2; /*0x101088f8*/
if ( v8 + 1 < 8 ) /*0x101088fe*/
goto LABEL_18; /*0x101088fe*/
v13 = sub_1016EC30(); /*0x10108903*/
if ( v13 >= 0 ) /*0x1010890a*/
{
if ( v13 == 0x3FFF ) /*0x10108911*/
{
byte_1077C6C8 = 1; /*0x10108913*/
}
else
{
byte_1077C6C8 = 0; /*0x10108929*/
dword_1077C6C4 = v13; /*0x10108930*/
}
v28 = (char *)&dword_1077C730 - (char *)v3; /*0x10108944*/
v29 = (char *)&dword_1077C728 + 1 - (char *)v3; /*0x1010894f*/
v30 = (char *)&dword_1077C730 + 1 - (char *)v3; /*0x1010895a*/
v31 = (char *)&dword_1077C728 + 2 - (char *)v3; /*0x10108965*/
v14 = (char *)&dword_1077C72C + 3 - (char *)v3; /*0x10108978*/
v15 = (char *)((char *)&dword_1077C728 - (char *)v3); /*0x1010897a*/
byte_1077C6C9 = v3[37] == 0; /*0x1010897e*/
v16 = v3 + 38; /*0x10108983*/
v17 = &off_1077C780; /*0x10108986*/
v32 = (char *)&dword_1077C730 + 2 - (char *)v3; /*0x1010898b*/
for ( i = 2; i != 0; --i ) /*0x1010898f*/
{
v18 = *v16; /*0x10108999*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x101089a1*/
v19 = 4 * (v18 >> 6); /*0x101089af*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x101089c4*/
v16[v14] = (*v16 & 4) != 0; /*0x101089cf*/
*v17 = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v19 + 48 * (*v16 & 3)); /*0x101089e7*/
v20 = v16[1]; /*0x101089ec*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x101089f4*/
v21 = 4 * (v20 >> 6); /*0x10108a06*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x10108a1b*/
v16[v28] = (v16[1] & 4) != 0; /*0x10108a27*/
v17[1] = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v21 + 48 * (v16[1] & 3)); /*0x10108a44*/
v22 = v16[2]; /*0x10108a4a*/
v16[v29] = (v22 & 0x20) != 0; /*0x10108a52*/
v23 = 4 * (v22 >> 6); /*0x10108a64*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x10108a79*/
v16[v30] = (v16[2] & 4) != 0; /*0x10108a85*/
v17[2] = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v23 + 48 * (v16[2] & 3)); /*0x10108aa2*/
v24 = v16[3]; /*0x10108aa8*/
v16[v31] = (v24 & 0x20) != 0; /*0x10108ab0*/
v25 = 4 * (v24 >> 6); /*0x10108ac2*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x10108ad7*/
v16[v32] = (v16[3] & 4) != 0; /*0x10108ae3*/
v26 = v16[3]; /*0x10108ae8*/
v16 += 4; /*0x10108aeb*/
v17 += 4; /*0x10108aee*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v25 + 48 * (v26 & 3)); /*0x10108b02*/
}
dword_1077BB5C = 0; /*0x10108b16*/
if ( (unsigned int)dword_1077BB44 >= 2 ) /*0x10108b20*/
dword_1077BB44 = 2; /*0x10108b27*/
if ( dword_1077BB40 == 2 && v33 != (unsigned __int8)byte_1077C698 ) /*0x10108b45*/
sub_10108590(); /*0x10108b47*/
byte_1077C74C = a1; /*0x10108b53*/
return 0; /*0x10108b59*/
}
return -6; /*0x1010890a*/
}
}
}
}
return -6; /*0x101087da*/
}
