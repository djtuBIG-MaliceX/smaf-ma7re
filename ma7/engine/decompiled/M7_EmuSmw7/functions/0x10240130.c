// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10240130
// address: 0x10240130
// end: 0x102404d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10240130(unsigned int a1)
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

v1 = a1; /*0x10240136*/
if ( dword_10792AA0 != 1 && dword_10792AA0 != 2 ) /*0x10240145*/
return -1; /*0x10240147*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x1024015f*/
return -2; /*0x10240161*/
if ( a1 >= 0x80 ) /*0x1024016f*/
{
v1 = a1 - 112; /*0x10240171*/
LOBYTE(a1) = a1 - 112; /*0x10240174*/
}
v3 = (unsigned __int8 *)dword_10793630[v1]; /*0x10240179*/
if ( v3 == nullptr ) /*0x10240182*/
return -6; /*0x10240182*/
v4 = *v3; /*0x1024018e*/
if ( *v3 > 2u || *v3 == 2 && dword_107935CC == 0 ) /*0x1024019e*/
return -6; /*0x1024019e*/
v33 = (unsigned __int8)byte_107935FC; /*0x102401b3*/
byte_107935FC = *v3; /*0x102401b7*/
dword_107935E8 = (int)&dword_10793594[7 * v4]; /*0x102401bc*/
if ( sub_1023F4F0() < 0 ) /*0x102401c9*/
return -6; /*0x102401c9*/
v5 = sub_1023F4B0(a1: v3 + 1); /*0x102401ce*/
if ( v5 < 0 ) /*0x102401d5*/
return -6; /*0x10240184*/
word_107935FE = v5 - 0x2000; /*0x102401de*/
v6 = v3 + 3; /*0x102401e6*/
LABEL_18:
v7 = sub_1023F4B0(a1: v6); /*0x102401f0*/
if ( v7 >= 0 ) /*0x102401f9*/
{
word_10793600[v8] = v7 - 0x2000; /*0x10240204*/
if ( v3[v8 + 19] != 0 ) /*0x10240213*/
{
v9 = v3[v8 + 19] - 64; /*0x10240215*/
if ( v9 >= 0 ) /*0x10240218*/
{
v10 = 1; /*0x10240221*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1024021a*/
v10 = -1; /*0x1024021c*/
}
word_10793610[v8] = v10 * ((43688 * v9) >> 15); /*0x10240232*/
}
else
{
word_10793610[v8] = 0x8000; /*0x1024023c*/
}
v11 = v3[v8 + 27]; /*0x10240244*/
if ( v11 <= 0x1F ) /*0x1024024c*/
{
v12 = 0; /*0x1024024e*/
while ( v11 != (unsigned __int8)byte_106D89F0[v12] ) /*0x10240259*/
{
if ( ++v12 >= 3 ) /*0x1024025f*/
{
byte_10793620[v8] = v11; /*0x10240261*/
v6 += 2; /*0x10240268*/
if ( v8 + 1 < 8 ) /*0x1024026e*/
goto LABEL_18; /*0x1024026e*/
v13 = sub_1023F4B0(a1: v3 + 35); /*0x10240273*/
if ( v13 >= 0 ) /*0x1024027a*/
{
if ( v13 == 0x3FFF ) /*0x10240281*/
{
byte_1079362C = 1; /*0x10240283*/
}
else
{
byte_1079362C = 0; /*0x10240299*/
dword_10793628 = v13; /*0x102402a0*/
}
v28 = (char *)&dword_10793694 - (char *)v3; /*0x102402b4*/
v29 = (char *)&dword_1079368C + 1 - (char *)v3; /*0x102402bf*/
v30 = (char *)&dword_10793694 + 1 - (char *)v3; /*0x102402ca*/
v31 = (char *)&dword_1079368C + 2 - (char *)v3; /*0x102402d5*/
v14 = (char *)&dword_10793690 + 3 - (char *)v3; /*0x102402e8*/
v15 = (char *)((char *)&dword_1079368C - (char *)v3); /*0x102402ea*/
byte_1079362D = v3[37] == 0; /*0x102402ee*/
v16 = v3 + 38; /*0x102402f3*/
v17 = &off_107936E4; /*0x102402f6*/
v32 = (char *)&dword_10793694 + 2 - (char *)v3; /*0x102402fb*/
for ( i = 2; i != 0; --i ) /*0x102402ff*/
{
v18 = *v16; /*0x10240309*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x10240311*/
v19 = 4 * (v18 >> 6); /*0x1024031f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_106D8C18 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x10240334*/
v16[v14] = (*v16 & 4) != 0; /*0x1024033f*/
*v17 = (_UNKNOWN *)((char *)&unk_106D8D98 + 48 * v19 + 48 * (*v16 & 3)); /*0x10240357*/
v20 = v16[1]; /*0x1024035c*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x10240364*/
v21 = 4 * (v20 >> 6); /*0x10240376*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_106D8C18 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1024038b*/
v16[v28] = (v16[1] & 4) != 0; /*0x10240397*/
v17[1] = (_UNKNOWN *)((char *)&unk_106D8D98 + 48 * v21 + 48 * (v16[1] & 3)); /*0x102403b4*/
v22 = v16[2]; /*0x102403ba*/
v16[v29] = (v22 & 0x20) != 0; /*0x102403c2*/
v23 = 4 * (v22 >> 6); /*0x102403d4*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_106D8C18 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x102403e9*/
v16[v30] = (v16[2] & 4) != 0; /*0x102403f5*/
v17[2] = (_UNKNOWN *)((char *)&unk_106D8D98 + 48 * v23 + 48 * (v16[2] & 3)); /*0x10240412*/
v24 = v16[3]; /*0x10240418*/
v16[v31] = (v24 & 0x20) != 0; /*0x10240420*/
v25 = 4 * (v24 >> 6); /*0x10240432*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_106D8C18 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x10240447*/
v16[v32] = (v16[3] & 4) != 0; /*0x10240453*/
v26 = v16[3]; /*0x10240458*/
v16 += 4; /*0x1024045b*/
v17 += 4; /*0x1024045e*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_106D8D98 + 48 * v25 + 48 * (v26 & 3)); /*0x10240472*/
}
dword_10792ABC = 0; /*0x10240486*/
if ( (unsigned int)dword_10792AA4 >= 2 ) /*0x10240490*/
dword_10792AA4 = 2; /*0x10240497*/
if ( dword_10792AA0 == 2 && v33 != (unsigned __int8)byte_107935FC ) /*0x102404b5*/
sub_1023FEB0(); /*0x102404b7*/
byte_107936B0 = a1; /*0x102404c3*/
return 0; /*0x102404c9*/
}
return -6; /*0x1024027a*/
}
}
}
}
return -6; /*0x1024014a*/
}
