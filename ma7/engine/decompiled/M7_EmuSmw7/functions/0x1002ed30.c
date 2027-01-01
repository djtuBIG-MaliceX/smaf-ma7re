// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002ED30
// address: 0x1002ed30
// end: 0x1002f0d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002ED30(unsigned int a1)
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

v1 = a1; /*0x1002ed36*/
if ( dword_1076B590 != 1 && dword_1076B590 != 2 ) /*0x1002ed45*/
return -1; /*0x1002ed47*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1002ed5f*/
return -2; /*0x1002ed61*/
if ( a1 >= 0x80 ) /*0x1002ed6f*/
{
v1 = a1 - 112; /*0x1002ed71*/
LOBYTE(a1) = a1 - 112; /*0x1002ed74*/
}
v3 = (unsigned __int8 *)dword_1076C11C[v1]; /*0x1002ed79*/
if ( v3 == nullptr ) /*0x1002ed82*/
return -6; /*0x1002ed82*/
v4 = *v3; /*0x1002ed8e*/
if ( *v3 > 2u || *v3 == 2 && dword_1076C0B8 == 0 ) /*0x1002ed9e*/
return -6; /*0x1002ed9e*/
v33 = (unsigned __int8)byte_1076C0E8; /*0x1002edb3*/
byte_1076C0E8 = *v3; /*0x1002edb7*/
dword_1076C0D4 = (int)&dword_1076C080[7 * v4]; /*0x1002edbc*/
if ( sub_1002E180() < 0 ) /*0x1002edc9*/
return -6; /*0x1002edc9*/
v5 = sub_1016EC30(); /*0x1002edce*/
if ( v5 < 0 ) /*0x1002edd5*/
return -6; /*0x1002ed84*/
word_1076C0EA = v5 - 0x2000; /*0x1002edde*/
v6 = v3 + 3; /*0x1002ede6*/
LABEL_18:
v7 = sub_1016EC30(); /*0x1002edf0*/
if ( v7 >= 0 ) /*0x1002edf9*/
{
word_1076C0EC[v8] = v7 - 0x2000; /*0x1002ee04*/
if ( v3[v8 + 19] != 0 ) /*0x1002ee13*/
{
v9 = v3[v8 + 19] - 64; /*0x1002ee15*/
if ( v9 >= 0 ) /*0x1002ee18*/
{
v10 = 1; /*0x1002ee21*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1002ee1a*/
v10 = -1; /*0x1002ee1c*/
}
word_1076C0FC[v8] = v10 * ((43688 * v9) >> 15); /*0x1002ee32*/
}
else
{
word_1076C0FC[v8] = 0x8000; /*0x1002ee3c*/
}
v11 = v3[v8 + 27]; /*0x1002ee44*/
if ( v11 <= 0x1F ) /*0x1002ee4c*/
{
v12 = 0; /*0x1002ee4e*/
while ( v11 != (unsigned __int8)byte_1032E708[v12] ) /*0x1002ee59*/
{
if ( ++v12 >= 3 ) /*0x1002ee5f*/
{
byte_1076C10C[v8] = v11; /*0x1002ee61*/
v6 += 2; /*0x1002ee68*/
if ( v8 + 1 < 8 ) /*0x1002ee6e*/
goto LABEL_18; /*0x1002ee6e*/
v13 = sub_1016EC30(); /*0x1002ee73*/
if ( v13 >= 0 ) /*0x1002ee7a*/
{
if ( v13 == 0x3FFF ) /*0x1002ee81*/
{
byte_1076C118 = 1; /*0x1002ee83*/
}
else
{
byte_1076C118 = 0; /*0x1002ee99*/
dword_1076C114 = v13; /*0x1002eea0*/
}
v28 = (char *)&dword_1076C180 - (char *)v3; /*0x1002eeb4*/
v29 = (char *)&dword_1076C178 + 1 - (char *)v3; /*0x1002eebf*/
v30 = (char *)&dword_1076C180 + 1 - (char *)v3; /*0x1002eeca*/
v31 = (char *)&dword_1076C178 + 2 - (char *)v3; /*0x1002eed5*/
v14 = (char *)&dword_1076C17C + 3 - (char *)v3; /*0x1002eee8*/
v15 = (char *)((char *)&dword_1076C178 - (char *)v3); /*0x1002eeea*/
byte_1076C119 = v3[37] == 0; /*0x1002eeee*/
v16 = v3 + 38; /*0x1002eef3*/
v17 = &off_1076C1D0; /*0x1002eef6*/
v32 = (char *)&dword_1076C180 + 2 - (char *)v3; /*0x1002eefb*/
for ( i = 2; i != 0; --i ) /*0x1002eeff*/
{
v18 = *v16; /*0x1002ef09*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x1002ef11*/
v19 = 4 * (v18 >> 6); /*0x1002ef1f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x1002ef34*/
v16[v14] = (*v16 & 4) != 0; /*0x1002ef3f*/
*v17 = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v19 + 48 * (*v16 & 3)); /*0x1002ef57*/
v20 = v16[1]; /*0x1002ef5c*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x1002ef64*/
v21 = 4 * (v20 >> 6); /*0x1002ef76*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1002ef8b*/
v16[v28] = (v16[1] & 4) != 0; /*0x1002ef97*/
v17[1] = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v21 + 48 * (v16[1] & 3)); /*0x1002efb4*/
v22 = v16[2]; /*0x1002efba*/
v16[v29] = (v22 & 0x20) != 0; /*0x1002efc2*/
v23 = 4 * (v22 >> 6); /*0x1002efd4*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x1002efe9*/
v16[v30] = (v16[2] & 4) != 0; /*0x1002eff5*/
v17[2] = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v23 + 48 * (v16[2] & 3)); /*0x1002f012*/
v24 = v16[3]; /*0x1002f018*/
v16[v31] = (v24 & 0x20) != 0; /*0x1002f020*/
v25 = 4 * (v24 >> 6); /*0x1002f032*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x1002f047*/
v16[v32] = (v16[3] & 4) != 0; /*0x1002f053*/
v26 = v16[3]; /*0x1002f058*/
v16 += 4; /*0x1002f05b*/
v17 += 4; /*0x1002f05e*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v25 + 48 * (v26 & 3)); /*0x1002f072*/
}
dword_1076B5AC = 0; /*0x1002f086*/
if ( (unsigned int)dword_1076B594 >= 2 ) /*0x1002f090*/
dword_1076B594 = 2; /*0x1002f097*/
if ( dword_1076B590 == 2 && v33 != (unsigned __int8)byte_1076C0E8 ) /*0x1002f0b5*/
sub_1002EB00(); /*0x1002f0b7*/
byte_1076C19C = a1; /*0x1002f0c3*/
return 0; /*0x1002f0c9*/
}
return -6; /*0x1002ee7a*/
}
}
}
}
return -6; /*0x1002ed4a*/
}
