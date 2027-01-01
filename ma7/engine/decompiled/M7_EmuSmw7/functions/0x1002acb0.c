// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002ACB0
// address: 0x1002acb0
// end: 0x1002b298
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002ACB0(int a1)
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

if ( dword_10769C70 != 0 ) /*0x1002acbd*/
return -1; /*0x1002acc6*/
if ( a1 != 20 ) /*0x1002acd2*/
return -2; /*0x1002acdd*/
dword_10769C78 = 20; /*0x1002ace1*/
dword_10769C7C = 0; /*0x1002ace7*/
dword_10769C80 = 0; /*0x1002aced*/
dword_10769C84 = 0; /*0x1002acf3*/
dword_10769C88 = 1; /*0x1002acf9*/
dword_10769C8C = 0; /*0x1002ad03*/
sub_10028FC0(); /*0x1002ad09*/
dword_1076A798 = 7950; /*0x1002ad27*/
dword_1076A78C = 256356; /*0x1002ad2d*/
dword_1076A77C = 7950; /*0x1002ad32*/
dword_1076A770 = 256356; /*0x1002ad38*/
byte_1076A748 = 0; /*0x1002ad3d*/
byte_1076A749 = 0; /*0x1002ad43*/
word_1076A758 = 200; /*0x1002ad49*/
dword_1076A75C = 0; /*0x1002ad52*/
word_1076A760 = 1200; /*0x1002ad58*/
word_1076A8D4 = 0; /*0x1002ad61*/
byte_1076A8D6 = 0; /*0x1002ad68*/
byte_1076A8D7 = 1; /*0x1002ad6e*/
dword_1076A780 = (int)"HVTD"; /*0x1002ad75*/
word_1076A784 = v2; /*0x1002ad7b*/
dword_1076A788 = 8; /*0x1002ad82*/
word_1076A790 = 4861; /*0x1002ad88*/
word_1076A792 = v2; /*0x1002ad91*/
dword_1076A794 = 124; /*0x1002ad98*/
dword_1076A764[0] = (int)"HVTD"; /*0x1002ad9e*/
word_1076A768 = v2; /*0x1002ada4*/
dword_1076A76C = 8; /*0x1002adab*/
word_1076A774 = 3923; /*0x1002adb1*/
word_1076A776 = v2; /*0x1002adba*/
dword_1076A778 = 124; /*0x1002adc1*/
dword_1076A79C = 0; /*0x1002adc7*/
word_1076A7AE = 0; /*0x1002adcd*/
dword_1076A7A4 = 0; /*0x1002add4*/
dword_1076A7B0 = 0; /*0x1002adda*/
dword_1076A7B4 = 0; /*0x1002ade0*/
dword_1076A7A8 = 0; /*0x1002ade6*/
word_1076A7A0 = 0; /*0x1002adec*/
word_1076A7AC = 0; /*0x1002adf3*/
dword_1076A7C8 = 0; /*0x1002adfa*/
word_1076A7C2 = 0; /*0x1002ae00*/
word_1076A7C0 = 0; /*0x1002ae07*/
word_1076A7BE = 0; /*0x1002ae0e*/
word_1076A7BC = 0; /*0x1002ae15*/
word_1076A7C4 = 0; /*0x1002ae1c*/
dword_1076A7B8 = (int)dword_1076A764; /*0x1002ae23*/
dword_10769C70 = 1; /*0x1002ae2d*/
dword_10769C74 = 0; /*0x1002ae37*/
v3 = dword_1076A800; /*0x1002ae3d*/
v4 = (__int16 *)&unk_102D5DF8; /*0x1002ae42*/
do /*0x1002ae54*/
{
*v3 = (int)v4; /*0x1002ae47*/
v4 += 23; /*0x1002ae49*/
++v3; /*0x1002ae4c*/
}
while ( (int)v4 < (int)word_102D60D8 ); /*0x1002ae54*/
dword_1076A840 = 0; /*0x1002ae58*/
dword_1076A844 = 0; /*0x1002ae5d*/
dword_1076A848 = 0; /*0x1002ae62*/
dword_1076A84C = 0; /*0x1002ae67*/
dword_1076A850 = 0; /*0x1002ae6c*/
dword_1076A854 = 0; /*0x1002ae71*/
dword_1076A858 = 0; /*0x1002ae76*/
dword_1076A85C = 0; /*0x1002ae7b*/
dword_1076A860 = 0; /*0x1002ae80*/
dword_1076A864 = 0; /*0x1002ae85*/
dword_1076A868 = 0; /*0x1002ae8a*/
dword_1076A86C = 0; /*0x1002ae8f*/
dword_1076A870 = 0; /*0x1002ae94*/
dword_1076A874 = 0; /*0x1002ae99*/
dword_1076A878 = 0; /*0x1002ae9e*/
dword_1076A87C = 0; /*0x1002aea3*/
byte_1076A880 = 0; /*0x1002aeb0*/
if ( dword_10769C70 == 1 || dword_10769C70 == 2 ) /*0x1002aebb*/
{
v5 = (unsigned __int8 *)dword_1076A800[0]; /*0x1002aec1*/
if ( dword_1076A800[0] != 0 ) /*0x1002aec9*/
{
v6 = *(_BYTE *)dword_1076A800[0]; /*0x1002aecf*/
if ( *(_BYTE *)dword_1076A800[0] <= 2u && (*(_BYTE *)dword_1076A800[0] != 2 || dword_1076A79C != 0) ) /*0x1002aee1*/
{
v7 = (unsigned __int8)byte_1076A7CC; /*0x1002aee7*/
byte_1076A7CC = *(_BYTE *)dword_1076A800[0]; /*0x1002aeee*/
v8 = 7 * v6; /*0x1002aef6*/
v9 = &dword_1076A764[v8] == nullptr; /*0x1002aef9*/
v10 = &dword_1076A764[v8]; /*0x1002aef9*/
v45 = v7; /*0x1002aefe*/
dword_1076A7B8 = (int)v10; /*0x1002af02*/
if ( !v9 ) /*0x1002af07*/
{
v11 = *((_WORD *)v10 + 2); /*0x1002af0d*/
if ( v11 != 0 ) /*0x1002af14*/
{
v12 = dword_10769C78 / (unsigned int)v11; /*0x1002af24*/
if ( v12 == 0 ) /*0x1002af28*/
v12 = 1; /*0x1002af2a*/
dword_10769C88 = v12; /*0x1002af2f*/
v13 = sub_1023F4B0(); /*0x1002af37*/
if ( v13 >= 0 ) /*0x1002af3e*/
{
word_1076A7CE = v13 - 0x2000; /*0x1002af49*/
v14 = 0; /*0x1002af4f*/
v15 = v5 + 3; /*0x1002af51*/
while ( 2 ) /*0x1002af54*/
{
v16 = *v15; /*0x1002af54*/
v17 = v15[1]; /*0x1002af5b*/
if ( v16 <= 0x7F && v17 <= 0x7F ) /*0x1002af68*/
{
v18 = v16 | (v17 << 7); /*0x1002af71*/
if ( v18 < 0 ) /*0x1002af73*/
{
LOWORD(v18) = 0; /*0x1002afaa*/
}
else if ( v18 > 0x3FFF ) /*0x1002af7a*/
{
LOWORD(v18) = 0x3FFF; /*0x1002af7c*/
}
word_1076A7D0[v14] = v18 - 0x2000; /*0x1002af86*/
if ( v5[v14 + 19] != 0 ) /*0x1002af95*/
{
v19 = v5[v14 + 19] - 64; /*0x1002af97*/
if ( v19 >= 0 ) /*0x1002af9a*/
{
v20 = 1; /*0x1002afae*/
}
else
{
v19 = 64 - v5[v14 + 19]; /*0x1002af9c*/
v20 = -1; /*0x1002af9e*/
}
word_1076A7E0[v14] = v20 * ((43688 * v19) >> 15); /*0x1002afbf*/
}
else
{
word_1076A7E0[v14] = 0x8000; /*0x1002afc9*/
}
v21 = v5[v14 + 27]; /*0x1002afd3*/
if ( v21 <= 0x1F ) /*0x1002afdb*/
{
for ( i = 0; i < 3; ++i ) /*0x1002afe1*/
{
if ( v21 == (unsigned __int8)byte_102D6498[i] ) /*0x1002aff9*/
goto LABEL_51; /*0x1002aff9*/
}
byte_1076A7F0[v14++] = v21; /*0x1002b005*/
v15 += 2; /*0x1002b00c*/
if ( v14 < 8 ) /*0x1002b012*/
continue; /*0x1002b012*/
v23 = v5[35]; /*0x1002b018*/
v24 = v5[36]; /*0x1002b01f*/
if ( v23 <= 0x7F && v24 <= 0x7F ) /*0x1002b02c*/
{
v25 = v23 | (v24 << 7); /*0x1002b035*/
if ( v25 < 0 ) /*0x1002b037*/
{
v25 = 0; /*0x1002b057*/
}
else if ( v25 > 16382 ) /*0x1002b03e*/
{
byte_1076A7FC = 1; /*0x1002b047*/
goto LABEL_43; /*0x1002b04e*/
}
byte_1076A7FC = 0; /*0x1002b059*/
dword_1076A7F8 = v25; /*0x1002b05f*/
LABEL_43:
v40 = (char *)&dword_1076A864 - (char *)v5; /*0x1002b064*/
v41 = (char *)&dword_1076A85C + 1 - (char *)v5; /*0x1002b07c*/
v42 = (char *)&dword_1076A864 + 1 - (char *)v5; /*0x1002b087*/
v43 = (char *)&dword_1076A85C + 2 - (char *)v5; /*0x1002b092*/
v26 = (char *)&dword_1076A860 + 3 - (char *)v5; /*0x1002b0a5*/
v27 = (char *)((char *)&dword_1076A85C - (char *)v5); /*0x1002b0a7*/
byte_1076A7FD = v5[37] == 0; /*0x1002b0ab*/
v28 = v5 + 38; /*0x1002b0b0*/
v29 = &off_1076A8B4; /*0x1002b0b3*/
v44 = (char *)&dword_1076A864 + 2 - (char *)v5; /*0x1002b0b8*/
for ( j = 2; j != 0; --j ) /*0x1002b0bc*/
{
v30 = *v28; /*0x1002b0c6*/
v28[v26 - 8] = (*v28 & 0x20) != 0; /*0x1002b0ce*/
v31 = 4 * (v30 >> 6); /*0x1002b0dc*/
*(v29 - 8) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v31 + 24 * ((*v28 >> 3) & 3)); /*0x1002b0f1*/
v28[v26] = (*v28 & 4) != 0; /*0x1002b0fc*/
*v29 = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v31 + 48 * (*v28 & 3)); /*0x1002b114*/
v32 = v28[1]; /*0x1002b119*/
v27[(_DWORD)v28] = (v32 & 0x20) != 0; /*0x1002b121*/
v33 = 4 * (v32 >> 6); /*0x1002b133*/
*(v29 - 7) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v33 + 24 * ((v28[1] >> 3) & 3)); /*0x1002b148*/
v28[v40] = (v28[1] & 4) != 0; /*0x1002b154*/
v29[1] = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v33 + 48 * (v28[1] & 3)); /*0x1002b171*/
v34 = v28[2]; /*0x1002b177*/
v28[v41] = (v34 & 0x20) != 0; /*0x1002b17f*/
v35 = 4 * (v34 >> 6); /*0x1002b191*/
*(v29 - 6) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v35 + 24 * ((v28[2] >> 3) & 3)); /*0x1002b1a6*/
v28[v42] = (v28[2] & 4) != 0; /*0x1002b1b2*/
v29[2] = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v35 + 48 * (v28[2] & 3)); /*0x1002b1cf*/
v36 = v28[3]; /*0x1002b1d5*/
v28[v43] = (v36 & 0x20) != 0; /*0x1002b1dd*/
v37 = 4 * (v36 >> 6); /*0x1002b1ef*/
*(v29 - 5) = (_UNKNOWN *)((char *)&unk_102D66C0 + 24 * v37 + 24 * ((v28[3] >> 3) & 3)); /*0x1002b204*/
v28[v44] = (v28[3] & 4) != 0; /*0x1002b210*/
v38 = v28[3]; /*0x1002b215*/
v28 += 4; /*0x1002b218*/
v29 += 4; /*0x1002b21b*/
*(v29 - 1) = (_UNKNOWN *)((char *)&unk_102D6840 + 48 * v37 + 48 * (v38 & 3)); /*0x1002b22f*/
}
dword_10769C8C = 0; /*0x1002b245*/
if ( (unsigned int)dword_10769C74 >= 2 ) /*0x1002b24b*/
dword_10769C74 = 2; /*0x1002b252*/
if ( dword_10769C70 == 2 && v45 != (unsigned __int8)byte_1076A7CC ) /*0x1002b270*/
sub_10029940(); /*0x1002b272*/
byte_1076A880 = 0; /*0x1002b27a*/
return 0; /*0x1002b286*/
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
dword_10769C70 = 0; /*0x1002b287*/
return -1; /*0x1002acc2*/
}
