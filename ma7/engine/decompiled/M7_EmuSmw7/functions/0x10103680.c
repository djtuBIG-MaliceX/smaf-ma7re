// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10103680
// address: 0x10103680
// end: 0x10103a20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10103680(unsigned int a1)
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

v1 = a1; /*0x10103686*/
if ( dword_1077A220 != 1 && dword_1077A220 != 2 ) /*0x10103695*/
return -1; /*0x10103697*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x101036af*/
return -2; /*0x101036b1*/
if ( a1 >= 0x80 ) /*0x101036bf*/
{
v1 = a1 - 112; /*0x101036c1*/
LOBYTE(a1) = a1 - 112; /*0x101036c4*/
}
v3 = (unsigned __int8 *)dword_1077ADB0[v1]; /*0x101036c9*/
if ( v3 == nullptr ) /*0x101036d2*/
return -6; /*0x101036d2*/
v4 = *v3; /*0x101036de*/
if ( *v3 > 2u || *v3 == 2 && dword_1077AD4C == 0 ) /*0x101036ee*/
return -6; /*0x101036ee*/
v33 = (unsigned __int8)byte_1077AD7C; /*0x10103703*/
byte_1077AD7C = *v3; /*0x10103707*/
dword_1077AD68 = (int)&dword_1077AD14[7 * v4]; /*0x1010370c*/
if ( sub_10102A40() < 0 ) /*0x10103719*/
return -6; /*0x10103719*/
v5 = sub_1023F4B0(); /*0x1010371e*/
if ( v5 < 0 ) /*0x10103725*/
return -6; /*0x101036d4*/
word_1077AD7E = v5 - 0x2000; /*0x1010372e*/
v6 = v3 + 3; /*0x10103736*/
LABEL_18:
v7 = sub_1023F4B0(); /*0x10103740*/
if ( v7 >= 0 ) /*0x10103749*/
{
word_1077AD80[v8] = v7 - 0x2000; /*0x10103754*/
if ( v3[v8 + 19] != 0 ) /*0x10103763*/
{
v9 = v3[v8 + 19] - 64; /*0x10103765*/
if ( v9 >= 0 ) /*0x10103768*/
{
v10 = 1; /*0x10103771*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x1010376a*/
v10 = -1; /*0x1010376c*/
}
word_1077AD90[v8] = v10 * ((43688 * v9) >> 15); /*0x10103782*/
}
else
{
word_1077AD90[v8] = 0x8000; /*0x1010378c*/
}
v11 = v3[v8 + 27]; /*0x10103794*/
if ( v11 <= 0x1F ) /*0x1010379c*/
{
v12 = 0; /*0x1010379e*/
while ( v11 != (unsigned __int8)byte_10471228[v12] ) /*0x101037a9*/
{
if ( ++v12 >= 3 ) /*0x101037af*/
{
byte_1077ADA0[v8] = v11; /*0x101037b1*/
v6 += 2; /*0x101037b8*/
if ( v8 + 1 < 8 ) /*0x101037be*/
goto LABEL_18; /*0x101037be*/
v13 = sub_1023F4B0(); /*0x101037c3*/
if ( v13 >= 0 ) /*0x101037ca*/
{
if ( v13 == 0x3FFF ) /*0x101037d1*/
{
byte_1077ADAC = 1; /*0x101037d3*/
}
else
{
byte_1077ADAC = 0; /*0x101037e9*/
dword_1077ADA8 = v13; /*0x101037f0*/
}
v28 = (char *)&dword_1077AE14 - (char *)v3; /*0x10103804*/
v29 = (char *)&dword_1077AE0C + 1 - (char *)v3; /*0x1010380f*/
v30 = (char *)&dword_1077AE14 + 1 - (char *)v3; /*0x1010381a*/
v31 = (char *)&dword_1077AE0C + 2 - (char *)v3; /*0x10103825*/
v14 = (char *)&dword_1077AE10 + 3 - (char *)v3; /*0x10103838*/
v15 = (char *)((char *)&dword_1077AE0C - (char *)v3); /*0x1010383a*/
byte_1077ADAD = v3[37] == 0; /*0x1010383e*/
v16 = v3 + 38; /*0x10103843*/
v17 = &off_1077AE64; /*0x10103846*/
v32 = (char *)&dword_1077AE14 + 2 - (char *)v3; /*0x1010384b*/
for ( i = 2; i != 0; --i ) /*0x1010384f*/
{
v18 = *v16; /*0x10103859*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x10103861*/
v19 = 4 * (v18 >> 6); /*0x1010386f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x10103884*/
v16[v14] = (*v16 & 4) != 0; /*0x1010388f*/
*v17 = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v19 + 48 * (*v16 & 3)); /*0x101038a7*/
v20 = v16[1]; /*0x101038ac*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x101038b4*/
v21 = 4 * (v20 >> 6); /*0x101038c6*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x101038db*/
v16[v28] = (v16[1] & 4) != 0; /*0x101038e7*/
v17[1] = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v21 + 48 * (v16[1] & 3)); /*0x10103904*/
v22 = v16[2]; /*0x1010390a*/
v16[v29] = (v22 & 0x20) != 0; /*0x10103912*/
v23 = 4 * (v22 >> 6); /*0x10103924*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x10103939*/
v16[v30] = (v16[2] & 4) != 0; /*0x10103945*/
v17[2] = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v23 + 48 * (v16[2] & 3)); /*0x10103962*/
v24 = v16[3]; /*0x10103968*/
v16[v31] = (v24 & 0x20) != 0; /*0x10103970*/
v25 = 4 * (v24 >> 6); /*0x10103982*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x10103997*/
v16[v32] = (v16[3] & 4) != 0; /*0x101039a3*/
v26 = v16[3]; /*0x101039a8*/
v16 += 4; /*0x101039ab*/
v17 += 4; /*0x101039ae*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v25 + 48 * (v26 & 3)); /*0x101039c2*/
}
dword_1077A23C = 0; /*0x101039d6*/
if ( (unsigned int)dword_1077A224 >= 2 ) /*0x101039e0*/
dword_1077A224 = 2; /*0x101039e7*/
if ( dword_1077A220 == 2 && v33 != (unsigned __int8)byte_1077AD7C ) /*0x10103a05*/
sub_10103400(); /*0x10103a07*/
byte_1077AE30 = a1; /*0x10103a13*/
return 0; /*0x10103a19*/
}
return -6; /*0x101037ca*/
}
}
}
}
return -6; /*0x1010369a*/
}
