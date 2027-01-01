// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10104770
// address: 0x10104770
// end: 0x10104d58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10104770(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
int v19; // eax
__int16 v20; // dx
unsigned int v21; // eax
int i; // edi
unsigned int v23; // ecx
unsigned int v24; // eax
int v25; // eax
int v26; // edi
char *v27; // ebp
unsigned __int8 *v28; // eax
_UNKNOWN **v29; // ecx
unsigned __int8 v30; // bl
int v31; // esi
unsigned __int8 v32; // bl
int v33; // esi
unsigned __int8 v34; // bl
int v35; // esi
unsigned __int8 v36; // bl
int v37; // esi
unsigned __int8 v38; // dl
int j; // [esp+4h] [ebp-1Ch]
int v40; // [esp+8h] [ebp-18h]
int v41; // [esp+Ch] [ebp-14h]
int v42; // [esp+10h] [ebp-10h]
int v43; // [esp+14h] [ebp-Ch]
int v44; // [esp+18h] [ebp-8h]
int v45; // [esp+1Ch] [ebp-4h]

if ( dword_1077A220 != 0 ) /*0x1010477d*/
return -1; /*0x10104786*/
if ( a1 != 20 ) /*0x10104792*/
return -2; /*0x1010479d*/
dword_1077A228 = 20; /*0x101047a1*/
dword_1077A22C = 0; /*0x101047a7*/
dword_1077A230 = 0; /*0x101047ad*/
dword_1077A234 = 0; /*0x101047b3*/
dword_1077A238 = 1; /*0x101047b9*/
dword_1077A23C = 0; /*0x101047c3*/
sub_10102A80(); /*0x101047c9*/
dword_1077AD48 = 7950; /*0x101047e7*/
dword_1077AD3C = 256356; /*0x101047ed*/
dword_1077AD2C = 7950; /*0x101047f2*/
dword_1077AD20 = 256356; /*0x101047f8*/
byte_1077ACF8 = 0; /*0x101047fd*/
byte_1077ACF9 = 0; /*0x10104803*/
word_1077AD08 = 200; /*0x10104809*/
dword_1077AD0C = 0; /*0x10104812*/
word_1077AD10 = 1200; /*0x10104818*/
word_1077AE84 = 0; /*0x10104821*/
byte_1077AE86 = 0; /*0x10104828*/
byte_1077AE87 = 1; /*0x1010482e*/
dword_1077AD30 = (int)"HVTD"; /*0x10104835*/
word_1077AD34 = v2; /*0x1010483b*/
dword_1077AD38 = 8; /*0x10104842*/
word_1077AD40 = 4861; /*0x10104848*/
word_1077AD42 = v2; /*0x10104851*/
dword_1077AD44 = 124; /*0x10104858*/
dword_1077AD14[0] = (int)"HVTD"; /*0x1010485e*/
word_1077AD18 = v2; /*0x10104864*/
dword_1077AD1C = 8; /*0x1010486b*/
word_1077AD24 = 3923; /*0x10104871*/
word_1077AD26 = v2; /*0x1010487a*/
dword_1077AD28 = 124; /*0x10104881*/
dword_1077AD4C = 0; /*0x10104887*/
word_1077AD5E = 0; /*0x1010488d*/
dword_1077AD54 = 0; /*0x10104894*/
dword_1077AD60 = 0; /*0x1010489a*/
dword_1077AD64 = 0; /*0x101048a0*/
dword_1077AD58 = 0; /*0x101048a6*/
word_1077AD50 = 0; /*0x101048ac*/
word_1077AD5C = 0; /*0x101048b3*/
dword_1077AD78 = 0; /*0x101048ba*/
word_1077AD72 = 0; /*0x101048c0*/
word_1077AD70 = 0; /*0x101048c7*/
word_1077AD6E = 0; /*0x101048ce*/
word_1077AD6C = 0; /*0x101048d5*/
word_1077AD74 = 0; /*0x101048dc*/
dword_1077AD68 = (int)dword_1077AD14; /*0x101048e3*/
dword_1077A220 = 1; /*0x101048ed*/
dword_1077A224 = 0; /*0x101048f7*/
v3 = dword_1077ADB0; /*0x101048fd*/
v4 = (__int16 *)&unk_10470B88; /*0x10104902*/
do /*0x10104914*/
{
*v3 = (int)v4; /*0x10104907*/
v4 += 23; /*0x10104909*/
++v3; /*0x1010490c*/
}
while ( (int)v4 < (int)word_10470E68 ); /*0x10104914*/
dword_1077ADF0 = 0; /*0x10104918*/
dword_1077ADF4 = 0; /*0x1010491d*/
dword_1077ADF8 = 0; /*0x10104922*/
dword_1077ADFC = 0; /*0x10104927*/
dword_1077AE00 = 0; /*0x1010492c*/
dword_1077AE04 = 0; /*0x10104931*/
dword_1077AE08 = 0; /*0x10104936*/
dword_1077AE0C = 0; /*0x1010493b*/
dword_1077AE10 = 0; /*0x10104940*/
dword_1077AE14 = 0; /*0x10104945*/
dword_1077AE18 = 0; /*0x1010494a*/
dword_1077AE1C = 0; /*0x1010494f*/
dword_1077AE20 = 0; /*0x10104954*/
dword_1077AE24 = 0; /*0x10104959*/
dword_1077AE28 = 0; /*0x1010495e*/
dword_1077AE2C = 0; /*0x10104963*/
byte_1077AE30 = 0; /*0x10104970*/
if ( dword_1077A220 == 1 || dword_1077A220 == 2 ) /*0x1010497b*/
{
v5 = (unsigned __int8 *)dword_1077ADB0[0]; /*0x10104981*/
if ( dword_1077ADB0[0] != 0 ) /*0x10104989*/
{
v6 = *(_BYTE *)dword_1077ADB0[0]; /*0x1010498f*/
if ( *(_BYTE *)dword_1077ADB0[0] <= 2u && (*(_BYTE *)dword_1077ADB0[0] != 2 || dword_1077AD4C != 0) ) /*0x101049a1*/
{
v7 = (unsigned __int8)byte_1077AD7C; /*0x101049a7*/
byte_1077AD7C = *(_BYTE *)dword_1077ADB0[0]; /*0x101049ae*/
v8 = 7 * v6; /*0x101049b6*/
v9 = &dword_1077AD14[v8] == nullptr; /*0x101049b9*/
v10 = &dword_1077AD14[v8]; /*0x101049b9*/
v45 = v7; /*0x101049be*/
dword_1077AD68 = (int)v10; /*0x101049c2*/
if ( !v9 ) /*0x101049c7*/
{
v11 = *((_WORD *)v10 + 2); /*0x101049cd*/
if ( v11 != 0 ) /*0x101049d4*/
{
v12 = dword_1077A228 / (unsigned int)v11; /*0x101049e4*/
if ( v12 == 0 ) /*0x101049e8*/
v12 = 1; /*0x101049ea*/
dword_1077A238 = v12; /*0x101049ef*/
v13 = sub_1023F4B0(); /*0x101049f7*/
if ( v13 >= 0 ) /*0x101049fe*/
{
word_1077AD7E = v13 - 0x2000; /*0x10104a09*/
v14 = 0; /*0x10104a0f*/
v15 = v5 + 3; /*0x10104a11*/
while ( 2 ) /*0x10104a14*/
{
v16 = *v15; /*0x10104a14*/
v17 = v15[1]; /*0x10104a1b*/
if ( v16 <= 0x7F && v17 <= 0x7F ) /*0x10104a28*/
{
v18 = v16 | (v17 << 7); /*0x10104a31*/
if ( v18 < 0 ) /*0x10104a33*/
{
LOWORD(v18) = 0; /*0x10104a6a*/
}
else if ( v18 > 0x3FFF ) /*0x10104a3a*/
{
LOWORD(v18) = 0x3FFF; /*0x10104a3c*/
}
word_1077AD80[v14] = v18 - 0x2000; /*0x10104a46*/
if ( v5[v14 + 19] != 0 ) /*0x10104a55*/
{
v19 = v5[v14 + 19] - 64; /*0x10104a57*/
if ( v19 >= 0 ) /*0x10104a5a*/
{
v20 = 1; /*0x10104a6e*/
}
else
{
v19 = 64 - v5[v14 + 19]; /*0x10104a5c*/
v20 = -1; /*0x10104a5e*/
}
word_1077AD90[v14] = v20 * ((43688 * v19) >> 15); /*0x10104a7f*/
}
else
{
word_1077AD90[v14] = 0x8000; /*0x10104a89*/
}
v21 = v5[v14 + 27]; /*0x10104a93*/
if ( v21 <= 0x1F ) /*0x10104a9b*/
{
for ( i = 0; i < 3; ++i ) /*0x10104aa1*/
{
if ( v21 == (unsigned __int8)byte_10471228[i] ) /*0x10104ab9*/
goto LABEL_51; /*0x10104ab9*/
}
byte_1077ADA0[v14++] = v21; /*0x10104ac5*/
v15 += 2; /*0x10104acc*/
if ( v14 < 8 ) /*0x10104ad2*/
continue; /*0x10104ad2*/
v23 = v5[35]; /*0x10104ad8*/
v24 = v5[36]; /*0x10104adf*/
if ( v23 <= 0x7F && v24 <= 0x7F ) /*0x10104aec*/
{
v25 = v23 | (v24 << 7); /*0x10104af5*/
if ( v25 < 0 ) /*0x10104af7*/
{
v25 = 0; /*0x10104b17*/
}
else if ( v25 > 16382 ) /*0x10104afe*/
{
byte_1077ADAC = 1; /*0x10104b07*/
goto LABEL_43; /*0x10104b0e*/
}
byte_1077ADAC = 0; /*0x10104b19*/
dword_1077ADA8 = v25; /*0x10104b1f*/
LABEL_43:
v40 = (char *)&dword_1077AE14 - (char *)v5; /*0x10104b24*/
v41 = (char *)&dword_1077AE0C + 1 - (char *)v5; /*0x10104b3c*/
v42 = (char *)&dword_1077AE14 + 1 - (char *)v5; /*0x10104b47*/
v43 = (char *)&dword_1077AE0C + 2 - (char *)v5; /*0x10104b52*/
v26 = (char *)&dword_1077AE10 + 3 - (char *)v5; /*0x10104b65*/
v27 = (char *)((char *)&dword_1077AE0C - (char *)v5); /*0x10104b67*/
byte_1077ADAD = v5[37] == 0; /*0x10104b6b*/
v28 = v5 + 38; /*0x10104b70*/
v29 = &off_1077AE64; /*0x10104b73*/
v44 = (char *)&dword_1077AE14 + 2 - (char *)v5; /*0x10104b78*/
for ( j = 2; j != 0; --j ) /*0x10104b7c*/
{
v30 = *v28; /*0x10104b86*/
v28[v26 - 8] = (*v28 & 0x20) != 0; /*0x10104b8e*/
v31 = 4 * (v30 >> 6); /*0x10104b9c*/
*(v29 - 8) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v31 + 24 * ((*v28 >> 3) & 3)); /*0x10104bb1*/
v28[v26] = (*v28 & 4) != 0; /*0x10104bbc*/
*v29 = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v31 + 48 * (*v28 & 3)); /*0x10104bd4*/
v32 = v28[1]; /*0x10104bd9*/
v27[(_DWORD)v28] = (v32 & 0x20) != 0; /*0x10104be1*/
v33 = 4 * (v32 >> 6); /*0x10104bf3*/
*(v29 - 7) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v33 + 24 * ((v28[1] >> 3) & 3)); /*0x10104c08*/
v28[v40] = (v28[1] & 4) != 0; /*0x10104c14*/
v29[1] = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v33 + 48 * (v28[1] & 3)); /*0x10104c31*/
v34 = v28[2]; /*0x10104c37*/
v28[v41] = (v34 & 0x20) != 0; /*0x10104c3f*/
v35 = 4 * (v34 >> 6); /*0x10104c51*/
*(v29 - 6) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v35 + 24 * ((v28[2] >> 3) & 3)); /*0x10104c66*/
v28[v42] = (v28[2] & 4) != 0; /*0x10104c72*/
v29[2] = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v35 + 48 * (v28[2] & 3)); /*0x10104c8f*/
v36 = v28[3]; /*0x10104c95*/
v28[v43] = (v36 & 0x20) != 0; /*0x10104c9d*/
v37 = 4 * (v36 >> 6); /*0x10104caf*/
*(v29 - 5) = (_UNKNOWN *)((char *)&unk_10471450 + 24 * v37 + 24 * ((v28[3] >> 3) & 3)); /*0x10104cc4*/
v28[v44] = (v28[3] & 4) != 0; /*0x10104cd0*/
v38 = v28[3]; /*0x10104cd5*/
v28 += 4; /*0x10104cd8*/
v29 += 4; /*0x10104cdb*/
*(v29 - 1) = (_UNKNOWN *)((char *)&unk_104715D0 + 48 * v37 + 48 * (v38 & 3)); /*0x10104cef*/
}
dword_1077A23C = 0; /*0x10104d05*/
if ( (unsigned int)dword_1077A224 >= 2 ) /*0x10104d0b*/
dword_1077A224 = 2; /*0x10104d12*/
if ( dword_1077A220 == 2 && v45 != (unsigned __int8)byte_1077AD7C ) /*0x10104d30*/
sub_10103400(); /*0x10104d32*/
byte_1077AE30 = 0; /*0x10104d3a*/
return 0; /*0x10104d46*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_51:
dword_1077A220 = 0; /*0x10104d47*/
return -1; /*0x10104782*/
}
