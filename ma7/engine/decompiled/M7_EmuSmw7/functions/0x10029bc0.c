// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029BC0
// address: 0x10029bc0
// end: 0x10029f60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10029BC0(unsigned int a1)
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

v1 = a1; /*0x10029bc6*/
if ( dword_10769C70 != 1 && dword_10769C70 != 2 ) /*0x10029bd5*/
return -1; /*0x10029bd7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x10029bef*/
return -2; /*0x10029bf1*/
if ( a1 >= 0x80 ) /*0x10029bff*/
{
v1 = a1 - 112; /*0x10029c01*/
LOBYTE(a1) = a1 - 112; /*0x10029c04*/
}
v3 = (unsigned __int8 *)dword_1076A800[v1]; /*0x10029c09*/
if ( v3 == nullptr ) /*0x10029c12*/
return -6; /*0x10029c12*/
v4 = *v3; /*0x10029c1e*/
if ( *v3 > 2u || *v3 == 2 && dword_1076A79C == 0 ) /*0x10029c2e*/
return -6; /*0x10029c2e*/
v33 = (unsigned __int8)byte_1076A7CC; /*0x10029c43*/
byte_1076A7CC = *v3; /*0x10029c47*/
dword_1076A7B8 = (int)&dword_1076A764[7 * v4]; /*0x10029c4c*/
if ( sub_10028F80() < 0 ) /*0x10029c59*/
return -6; /*0x10029c59*/
v5 = sub_1023F4B0(); /*0x10029c5e*/
if ( v5 < 0 ) /*0x10029c65*/
return -6; /*0x10029c14*/
word_1076A7CE = v5 - 0x2000; /*0x10029c6e*/
v6 = v3 + 3; /*0x10029c76*/
LABEL_18:
v7 = sub_1023F4B0(); /*0x10029c80*/
if ( v7 >= 0 ) /*0x10029c89*/
{
word_1076A7D0[v8] = v7 - 0x2000; /*0x10029c94*/
if ( v3[v8 + 19] != 0 ) /*0x10029ca3*/
{
v9 = v3[v8 + 19] - 64; /*0x10029ca5*/
if ( v9 >= 0 ) /*0x10029ca8*/
{
v10 = 1; /*0x10029cb1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x10029caa*/
v10 = -1; /*0x10029cac*/
}
word_1076A7E0[v8] = v10 * ((43688 * v9) >> 15); /*0x10029cc2*/
}
else
{
word_1076A7E0[v8] = 0x8000; /*0x10029ccc*/
}
v11 = v3[v8 + 27]; /*0x10029cd4*/
if ( v11 <= 0x1F ) /*0x10029cdc*/
{
v12 = 0; /*0x10029cde*/
while ( v11 != (unsigned __int8)byte_102D6498[v12] ) /*0x10029ce9*/
{
if ( ++v12 >= 3 ) /*0x10029cef*/
{
byte_1076A7F0[v8] = v11; /*0x10029cf1*/
v6 += 2; /*0x10029cf8*/
if ( v8 + 1 < 8 ) /*0x10029cfe*/
goto LABEL_18; /*0x10029cfe*/
v13 = sub_1023F4B0(); /*0x10029d03*/
if ( v13 >= 0 ) /*0x10029d0a*/
{
if ( v13 == 0x3FFF ) /*0x10029d11*/
{
byte_1076A7FC = 1; /*0x10029d13*/
}
else
{
byte_1076A7FC = 0; /*0x10029d29*/
dword_1076A7F8 = v13; /*0x10029d30*/
}
v28 = (char *)&dword_1076A864 - (char *)v3; /*0x10029d44*/
v29 = (char *)&dword_1076A85C + 1 - (char *)v3; /*0x10029d4f*/
v30 = (char *)&dword_1076A864 + 1 - (char *)v3; /*0x10029d5a*/
v31 = (char *)&dword_1076A85C + 2 - (char *)v3; /*0x10029d65*/
v14 = (char *)&dword_1076A860 + 3 - (char *)v3; /*0x10029d78*/
v15 = (char *)((char *)&dword_1076A85C - (char *)v3); /*0x10029d7a*/
byte_1076A7FD = v3[37] == 0; /*0x10029d7e*/
v16 = v3 + 38; /*0x10029d83*/
v17 = &off_1076A8B4; /*0x10029d86*/
v32 = (char *)&dword_1076A864 + 2 - (char *)v3; /*0x10029d8b*/
for ( i = 2; i != 0; --i ) /*0x10029d8f*/
{
v18 = *v16; /*0x10029d99*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x10029da1*/
v19 = 4 * (v18 >> 6); /*0x10029daf*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x10029dc4*/
v16[v14] = (*v16 & 4) != 0; /*0x10029dcf*/
*v17 = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v19 + 48 * (*v16 & 3)); /*0x10029de7*/
v20 = v16[1]; /*0x10029dec*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x10029df4*/
v21 = 4 * (v20 >> 6); /*0x10029e06*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x10029e1b*/
v16[v28] = (v16[1] & 4) != 0; /*0x10029e27*/
v17[1] = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v21 + 48 * (v16[1] & 3)); /*0x10029e44*/
v22 = v16[2]; /*0x10029e4a*/
v16[v29] = (v22 & 0x20) != 0; /*0x10029e52*/
v23 = 4 * (v22 >> 6); /*0x10029e64*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x10029e79*/
v16[v30] = (v16[2] & 4) != 0; /*0x10029e85*/
v17[2] = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v23 + 48 * (v16[2] & 3)); /*0x10029ea2*/
v24 = v16[3]; /*0x10029ea8*/
v16[v31] = (v24 & 0x20) != 0; /*0x10029eb0*/
v25 = 4 * (v24 >> 6); /*0x10029ec2*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x10029ed7*/
v16[v32] = (v16[3] & 4) != 0; /*0x10029ee3*/
v26 = v16[3]; /*0x10029ee8*/
v16 += 4; /*0x10029eeb*/
v17 += 4; /*0x10029eee*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v25 + 48 * (v26 & 3)); /*0x10029f02*/
}
dword_10769C8C = 0; /*0x10029f16*/
if ( (unsigned int)dword_10769C74 >= 2 ) /*0x10029f20*/
dword_10769C74 = 2; /*0x10029f27*/
if ( dword_10769C70 == 2 && v33 != (unsigned __int8)byte_1076A7CC ) /*0x10029f45*/
sub_10029940(); /*0x10029f47*/
byte_1076A880 = a1; /*0x10029f53*/
return 0; /*0x10029f59*/
}
return -6; /*0x10029d0a*/
}
}
}
}
return -6; /*0x10029bda*/
}
