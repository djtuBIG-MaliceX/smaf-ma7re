// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016A550
// address: 0x1016a550
// end: 0x1016a8f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016A550(unsigned int a1)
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

v1 = a1; /*0x1016a556*/
if ( dword_107824F8 != 1 && dword_107824F8 != 2 ) /*0x1016a565*/
return -1; /*0x1016a567*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1016a57f*/
return -2; /*0x1016a581*/
if ( a1 >= 0x80 ) /*0x1016a58f*/
{
v1 = a1 - 112; /*0x1016a591*/
LOBYTE(a1) = a1 - 112; /*0x1016a594*/
}
v3 = (unsigned __int8 *)dword_10783088[v1]; /*0x1016a599*/
if ( v3 == nullptr ) /*0x1016a5a2*/
return -6; /*0x1016a5a2*/
v4 = *v3; /*0x1016a5ae*/
if ( *v3 > 2u || *v3 == 2 && dword_10783024 == 0 ) /*0x1016a5be*/
return -6; /*0x1016a5be*/
v33 = (unsigned __int8)byte_10783054; /*0x1016a5d3*/
byte_10783054 = *v3; /*0x1016a5d7*/
dword_10783040 = (int)&dword_10782FEC[7 * v4]; /*0x1016a5dc*/
if ( sub_10169910() < 0 ) /*0x1016a5e9*/
return -6; /*0x1016a5e9*/
v5 = sub_1023F4B0(); /*0x1016a5ee*/
if ( v5 < 0 ) /*0x1016a5f5*/
return -6; /*0x1016a5a4*/
word_10783056 = v5 - 0x2000; /*0x1016a5fe*/
v6 = v3 + 3; /*0x1016a606*/
LABEL_18:
v7 = sub_1023F4B0(); /*0x1016a610*/
if ( v7 >= 0 ) /*0x1016a619*/
{
word_10783058[v8] = v7 - 0x2000; /*0x1016a624*/
if ( v3[v8 + 19] != 0 ) /*0x1016a633*/
{
v9 = v3[v8 + 19] - 64; /*0x1016a635*/
if ( v9 >= 0 ) /*0x1016a638*/
{
v10 = 1; /*0x1016a641*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1016a63a*/
v10 = -1; /*0x1016a63c*/
}
word_10783068[v8] = v10 * ((43688 * v9) >> 15); /*0x1016a652*/
}
else
{
word_10783068[v8] = 0x8000; /*0x1016a65c*/
}
v11 = v3[v8 + 27]; /*0x1016a664*/
if ( v11 <= 0x1F ) /*0x1016a66c*/
{
v12 = 0; /*0x1016a66e*/
while ( v11 != (unsigned __int8)byte_1053DDF0[v12] ) /*0x1016a679*/
{
if ( ++v12 >= 3 ) /*0x1016a67f*/
{
byte_10783078[v8] = v11; /*0x1016a681*/
v6 += 2; /*0x1016a688*/
if ( v8 + 1 < 8 ) /*0x1016a68e*/
goto LABEL_18; /*0x1016a68e*/
v13 = sub_1023F4B0(); /*0x1016a693*/
if ( v13 >= 0 ) /*0x1016a69a*/
{
if ( v13 == 0x3FFF ) /*0x1016a6a1*/
{
byte_10783084 = 1; /*0x1016a6a3*/
}
else
{
byte_10783084 = 0; /*0x1016a6b9*/
dword_10783080 = v13; /*0x1016a6c0*/
}
v28 = (char *)&dword_107830EC - (char *)v3; /*0x1016a6d4*/
v29 = (char *)&dword_107830E4 + 1 - (char *)v3; /*0x1016a6df*/
v30 = (char *)&dword_107830EC + 1 - (char *)v3; /*0x1016a6ea*/
v31 = (char *)&dword_107830E4 + 2 - (char *)v3; /*0x1016a6f5*/
v14 = (char *)&dword_107830E8 + 3 - (char *)v3; /*0x1016a708*/
v15 = (char *)((char *)&dword_107830E4 - (char *)v3); /*0x1016a70a*/
byte_10783085 = v3[37] == 0; /*0x1016a70e*/
v16 = v3 + 38; /*0x1016a713*/
v17 = &off_1078313C; /*0x1016a716*/
v32 = (char *)&dword_107830EC + 2 - (char *)v3; /*0x1016a71b*/
for ( i = 2; i != 0; --i ) /*0x1016a71f*/
{
v18 = *v16; /*0x1016a729*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x1016a731*/
v19 = 4 * (v18 >> 6); /*0x1016a73f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x1016a754*/
v16[v14] = (*v16 & 4) != 0; /*0x1016a75f*/
*v17 = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v19 + 48 * (*v16 & 3)); /*0x1016a777*/
v20 = v16[1]; /*0x1016a77c*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x1016a784*/
v21 = 4 * (v20 >> 6); /*0x1016a796*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1016a7ab*/
v16[v28] = (v16[1] & 4) != 0; /*0x1016a7b7*/
v17[1] = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v21 + 48 * (v16[1] & 3)); /*0x1016a7d4*/
v22 = v16[2]; /*0x1016a7da*/
v16[v29] = (v22 & 0x20) != 0; /*0x1016a7e2*/
v23 = 4 * (v22 >> 6); /*0x1016a7f4*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x1016a809*/
v16[v30] = (v16[2] & 4) != 0; /*0x1016a815*/
v17[2] = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v23 + 48 * (v16[2] & 3)); /*0x1016a832*/
v24 = v16[3]; /*0x1016a838*/
v16[v31] = (v24 & 0x20) != 0; /*0x1016a840*/
v25 = 4 * (v24 >> 6); /*0x1016a852*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_1053E018 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x1016a867*/
v16[v32] = (v16[3] & 4) != 0; /*0x1016a873*/
v26 = v16[3]; /*0x1016a878*/
v16 += 4; /*0x1016a87b*/
v17 += 4; /*0x1016a87e*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_1053E198 + 48 * v25 + 48 * (v26 & 3)); /*0x1016a892*/
}
dword_10782514 = 0; /*0x1016a8a6*/
if ( (unsigned int)dword_107824FC >= 2 ) /*0x1016a8b0*/
dword_107824FC = 2; /*0x1016a8b7*/
if ( dword_107824F8 == 2 && v33 != (unsigned __int8)byte_10783054 ) /*0x1016a8d5*/
sub_1016A2D0(); /*0x1016a8d7*/
byte_10783108 = a1; /*0x1016a8e3*/
return 0; /*0x1016a8e9*/
}
return -6; /*0x1016a69a*/
}
}
}
}
return -6; /*0x1016a56a*/
}
