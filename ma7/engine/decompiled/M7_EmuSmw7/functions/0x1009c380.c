// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009C380
// address: 0x1009c380
// end: 0x1009c720
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009C380(unsigned int a1)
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

v1 = a1; /*0x1009c386*/
if ( dword_10771F48 != 1 && dword_10771F48 != 2 ) /*0x1009c395*/
return -1; /*0x1009c397*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1009c3af*/
return -2; /*0x1009c3b1*/
if ( a1 >= 0x80 ) /*0x1009c3bf*/
{
v1 = a1 - 112; /*0x1009c3c1*/
LOBYTE(a1) = a1 - 112; /*0x1009c3c4*/
}
v3 = (unsigned __int8 *)dword_10772AD8[v1]; /*0x1009c3c9*/
if ( v3 == nullptr ) /*0x1009c3d2*/
return -6; /*0x1009c3d2*/
v4 = *v3; /*0x1009c3de*/
if ( *v3 > 2u || *v3 == 2 && dword_10772A74 == 0 ) /*0x1009c3ee*/
return -6; /*0x1009c3ee*/
v33 = (unsigned __int8)byte_10772AA4; /*0x1009c403*/
byte_10772AA4 = *v3; /*0x1009c407*/
dword_10772A90 = (int)&dword_10772A3C[7 * v4]; /*0x1009c40c*/
if ( sub_1009B740() < 0 ) /*0x1009c419*/
return -6; /*0x1009c419*/
v5 = sub_1023F4B0(); /*0x1009c41e*/
if ( v5 < 0 ) /*0x1009c425*/
return -6; /*0x1009c3d4*/
word_10772AA6 = v5 - 0x2000; /*0x1009c42e*/
v6 = v3 + 3; /*0x1009c436*/
LABEL_18:
v7 = sub_1023F4B0(); /*0x1009c440*/
if ( v7 >= 0 ) /*0x1009c449*/
{
word_10772AA8[v8] = v7 - 0x2000; /*0x1009c454*/
if ( v3[v8 + 19] != 0 ) /*0x1009c463*/
{
v9 = v3[v8 + 19] - 64; /*0x1009c465*/
if ( v9 >= 0 ) /*0x1009c468*/
{
v10 = 1; /*0x1009c471*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1009c46a*/
v10 = -1; /*0x1009c46c*/
}
word_10772AB8[v8] = v10 * ((43688 * v9) >> 15); /*0x1009c482*/
}
else
{
word_10772AB8[v8] = 0x8000; /*0x1009c48c*/
}
v11 = v3[v8 + 27]; /*0x1009c494*/
if ( v11 <= 0x1F ) /*0x1009c49c*/
{
v12 = 0; /*0x1009c49e*/
while ( v11 != (unsigned __int8)byte_103A4660[v12] ) /*0x1009c4a9*/
{
if ( ++v12 >= 3 ) /*0x1009c4af*/
{
byte_10772AC8[v8] = v11; /*0x1009c4b1*/
v6 += 2; /*0x1009c4b8*/
if ( v8 + 1 < 8 ) /*0x1009c4be*/
goto LABEL_18; /*0x1009c4be*/
v13 = sub_1023F4B0(); /*0x1009c4c3*/
if ( v13 >= 0 ) /*0x1009c4ca*/
{
if ( v13 == 0x3FFF ) /*0x1009c4d1*/
{
byte_10772AD4 = 1; /*0x1009c4d3*/
}
else
{
byte_10772AD4 = 0; /*0x1009c4e9*/
dword_10772AD0 = v13; /*0x1009c4f0*/
}
v28 = (char *)&dword_10772B3C - (char *)v3; /*0x1009c504*/
v29 = (char *)&dword_10772B34 + 1 - (char *)v3; /*0x1009c50f*/
v30 = (char *)&dword_10772B3C + 1 - (char *)v3; /*0x1009c51a*/
v31 = (char *)&dword_10772B34 + 2 - (char *)v3; /*0x1009c525*/
v14 = (char *)&dword_10772B38 + 3 - (char *)v3; /*0x1009c538*/
v15 = (char *)((char *)&dword_10772B34 - (char *)v3); /*0x1009c53a*/
byte_10772AD5 = v3[37] == 0; /*0x1009c53e*/
v16 = v3 + 38; /*0x1009c543*/
v17 = &off_10772B8C; /*0x1009c546*/
v32 = (char *)&dword_10772B3C + 2 - (char *)v3; /*0x1009c54b*/
for ( i = 2; i != 0; --i ) /*0x1009c54f*/
{
v18 = *v16; /*0x1009c559*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x1009c561*/
v19 = 4 * (v18 >> 6); /*0x1009c56f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x1009c584*/
v16[v14] = (*v16 & 4) != 0; /*0x1009c58f*/
*v17 = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v19 + 48 * (*v16 & 3)); /*0x1009c5a7*/
v20 = v16[1]; /*0x1009c5ac*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x1009c5b4*/
v21 = 4 * (v20 >> 6); /*0x1009c5c6*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1009c5db*/
v16[v28] = (v16[1] & 4) != 0; /*0x1009c5e7*/
v17[1] = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v21 + 48 * (v16[1] & 3)); /*0x1009c604*/
v22 = v16[2]; /*0x1009c60a*/
v16[v29] = (v22 & 0x20) != 0; /*0x1009c612*/
v23 = 4 * (v22 >> 6); /*0x1009c624*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x1009c639*/
v16[v30] = (v16[2] & 4) != 0; /*0x1009c645*/
v17[2] = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v23 + 48 * (v16[2] & 3)); /*0x1009c662*/
v24 = v16[3]; /*0x1009c668*/
v16[v31] = (v24 & 0x20) != 0; /*0x1009c670*/
v25 = 4 * (v24 >> 6); /*0x1009c682*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x1009c697*/
v16[v32] = (v16[3] & 4) != 0; /*0x1009c6a3*/
v26 = v16[3]; /*0x1009c6a8*/
v16 += 4; /*0x1009c6ab*/
v17 += 4; /*0x1009c6ae*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v25 + 48 * (v26 & 3)); /*0x1009c6c2*/
}
dword_10771F64 = 0; /*0x1009c6d6*/
if ( (unsigned int)dword_10771F4C >= 2 ) /*0x1009c6e0*/
dword_10771F4C = 2; /*0x1009c6e7*/
if ( dword_10771F48 == 2 && v33 != (unsigned __int8)byte_10772AA4 ) /*0x1009c705*/
sub_1009C100(); /*0x1009c707*/
byte_10772B58 = a1; /*0x1009c713*/
return 0; /*0x1009c719*/
}
return -6; /*0x1009c4ca*/
}
}
}
}
return -6; /*0x1009c39a*/
}
