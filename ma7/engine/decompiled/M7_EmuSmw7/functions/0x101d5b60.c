// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D5B60
// address: 0x101d5b60
// end: 0x101d614f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D5B60(int a1)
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
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // ebx
int v28; // edi
char *v29; // ebp
unsigned __int8 *v30; // eax
_UNKNOWN **v31; // ecx
unsigned int v32; // esi
int v33; // esi
unsigned __int8 v34; // dl
int v35; // esi
unsigned __int8 v36; // dl
int v37; // esi
unsigned __int8 v38; // dl
unsigned int v39; // esi
unsigned int v40; // edx
int v41; // esi
int v42; // [esp+4h] [ebp-1Ch]
char *v43; // [esp+8h] [ebp-18h]
int v44; // [esp+Ch] [ebp-14h]
int v45; // [esp+10h] [ebp-10h]
int v46; // [esp+14h] [ebp-Ch]
char *v47; // [esp+18h] [ebp-8h]
int v48; // [esp+1Ch] [ebp-4h]

if ( dword_1078B438 != 0 ) /*0x101d5b6d*/
return -1; /*0x101d5b76*/
if ( a1 != 20 ) /*0x101d5b82*/
return -2; /*0x101d5b8d*/
dword_1078B440 = 20; /*0x101d5b96*/
dword_1078B444 = 0; /*0x101d5b9c*/
dword_1078B448 = 0; /*0x101d5ba2*/
dword_1078B44C = 0; /*0x101d5ba8*/
dword_1078B450 = 1; /*0x101d5bae*/
dword_1078B454 = 0; /*0x101d5bb4*/
sub_101D3A40(); /*0x101d5bba*/
dword_1078BF90 = 109; /*0x101d5bd3*/
dword_1078BF94 = 5065; /*0x101d5bd9*/
dword_1078BFAC = 109; /*0x101d5bde*/
dword_1078BFB0 = 5065; /*0x101d5be4*/
byte_1078BF29 = 0; /*0x101d5be9*/
byte_1078BF2A = 0; /*0x101d5bef*/
byte_1078BF28 = 0; /*0x101d5bf5*/
byte_1078BF6C = 0; /*0x101d5bfb*/
word_1078BF70 = 200; /*0x101d5c01*/
dword_1078BF74 = 0; /*0x101d5c0a*/
word_1078BF78 = 1200; /*0x101d5c10*/
word_1078C0EC = 0; /*0x101d5c19*/
byte_1078C0EE = 0; /*0x101d5c20*/
byte_1078C0EF = 1; /*0x101d5c26*/
dword_1078BF7C[0] = (int)"HVTD"; /*0x101d5c2d*/
word_1078BF80 = v2; /*0x101d5c37*/
dword_1078BF84 = 8; /*0x101d5c3e*/
word_1078BF8C = 3769; /*0x101d5c44*/
word_1078BF8E = 17; /*0x101d5c4d*/
dword_1078BF88 = 134993; /*0x101d5c54*/
dword_1078BF98 = (int)"HVTD"; /*0x101d5c5e*/
word_1078BF9C = v2; /*0x101d5c68*/
dword_1078BFA0 = 8; /*0x101d5c6f*/
word_1078BFA8 = 4654; /*0x101d5c75*/
word_1078BFAA = 17; /*0x101d5c7e*/
dword_1078BFA4 = 144041; /*0x101d5c85*/
dword_1078BFB4 = 0; /*0x101d5c8f*/
word_1078BFC6 = 0; /*0x101d5c95*/
dword_1078BFBC = 0; /*0x101d5c9c*/
dword_1078BFC8 = 0; /*0x101d5ca2*/
dword_1078BFCC = 0; /*0x101d5ca8*/
dword_1078BFC0 = 0; /*0x101d5cae*/
word_1078BFB8 = 0; /*0x101d5cb4*/
word_1078BFC4 = 0; /*0x101d5cbb*/
dword_1078BFE0 = 0; /*0x101d5cc2*/
word_1078BFDA = 0; /*0x101d5cc8*/
word_1078BFD8 = 0; /*0x101d5ccf*/
word_1078BFD6 = 0; /*0x101d5cd6*/
word_1078BFD4 = 0; /*0x101d5cdd*/
word_1078BFDC = 0; /*0x101d5ce4*/
dword_1078BFD0 = (int)dword_1078BF7C; /*0x101d5ceb*/
dword_1078B438 = 1; /*0x101d5cf5*/
dword_1078B43C = 0; /*0x101d5cfb*/
v3 = dword_1078C018; /*0x101d5d01*/
v4 = (__int16 *)&unk_1064F768; /*0x101d5d06*/
do /*0x101d5d1d*/
{
*v3 = (int)v4; /*0x101d5d10*/
v4 += 23; /*0x101d5d12*/
++v3; /*0x101d5d15*/
}
while ( (int)v4 < (int)word_1064FA48 ); /*0x101d5d1d*/
dword_1078C058 = 0; /*0x101d5d21*/
dword_1078C05C = 0; /*0x101d5d26*/
dword_1078C060 = 0; /*0x101d5d2b*/
dword_1078C064 = 0; /*0x101d5d30*/
dword_1078C068 = 0; /*0x101d5d35*/
dword_1078C06C = 0; /*0x101d5d3a*/
dword_1078C070 = 0; /*0x101d5d3f*/
dword_1078C074 = 0; /*0x101d5d44*/
dword_1078C078 = 0; /*0x101d5d49*/
dword_1078C07C = 0; /*0x101d5d4e*/
dword_1078C080 = 0; /*0x101d5d53*/
dword_1078C084 = 0; /*0x101d5d58*/
dword_1078C088 = 0; /*0x101d5d5d*/
dword_1078C08C = 0; /*0x101d5d62*/
dword_1078C090 = 0; /*0x101d5d67*/
dword_1078C094 = 0; /*0x101d5d6c*/
byte_1078C098 = 0; /*0x101d5d78*/
if ( dword_1078B438 == 1 || dword_1078B438 == 2 )
{
v5 = (unsigned __int8 *)dword_1078C018[0]; /*0x101d5d89*/
if ( dword_1078C018[0] != 0 )
{
v6 = *(_BYTE *)dword_1078C018[0]; /*0x101d5d97*/
if ( *(_BYTE *)dword_1078C018[0] <= 2u && (*(_BYTE *)dword_1078C018[0] != 2 || dword_1078BFB4 != 0) )
{
v7 = (unsigned __int8)byte_1078BFE4; /*0x101d5daf*/
byte_1078BFE4 = *(_BYTE *)dword_1078C018[0]; /*0x101d5db6*/
v8 = 7 * v6; /*0x101d5dbe*/
v9 = &dword_1078BF7C[v8] == nullptr; /*0x101d5dc1*/
v10 = &dword_1078BF7C[v8]; /*0x101d5dc1*/
v48 = v7; /*0x101d5dc6*/
dword_1078BFD0 = (int)v10; /*0x101d5dca*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x101d5dd5*/
if ( v11 != 0 )
{
v12 = dword_1078B440 / (unsigned int)v11; /*0x101d5dec*/
if ( v12 == 0 ) /*0x101d5df0*/
v12 = 1; /*0x101d5df2*/
dword_1078B450 = v12; /*0x101d5df4*/
v13 = sub_1016EC30(a1: (unsigned __int8 *)(dword_1078C018[0] + 1)); /*0x101d5dfc*/
if ( v13 >= 0 )
{
word_1078BFE6 = v13 - 0x2000; /*0x101d5e0e*/
v14 = 0; /*0x101d5e14*/
v15 = v5 + 3; /*0x101d5e16*/
while ( 2 )
{
v16 = *v15; /*0x101d5e20*/
v17 = v15[1]; /*0x101d5e27*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x101d5e3d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1078BFE8[v14] = v19 - 0x2000; /*0x101d5e5f*/
if ( v5[v14 + 19] != 0 ) /*0x101d5e6e*/
{
v20 = v5[v14 + 19] - 64; /*0x101d5e70*/
if ( v20 >= 0 ) /*0x101d5e73*/
{
v21 = 1; /*0x101d5e7c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x101d5e75*/
v21 = -1; /*0x101d5e77*/
}
word_1078BFF8[v14] = v21 * ((43688 * v20) >> 15); /*0x101d5e8d*/
}
else
{
word_1078BFF8[v14] = 0x8000; /*0x101d5e97*/
}
v22 = v5[v14 + 27]; /*0x101d5ea1*/
if ( v22 <= 0x1F ) /*0x101d5ea9*/
{
for ( i = 0; i < 3; ++i ) /*0x101d5eaf*/
{
if ( v22 == (unsigned __int8)byte_1064FE08[i] ) /*0x101d5eba*/
goto LABEL_52; /*0x101d5eba*/
}
byte_1078C008[v14++] = v22; /*0x101d5ec6*/
v15 += 2; /*0x101d5ecd*/
if ( v14 < 8 ) /*0x101d5ed3*/
continue; /*0x101d5ed3*/
v24 = v5[35]; /*0x101d5ed9*/
v25 = v5[36]; /*0x101d5ee0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x101d5eed*/
{
v26 = v24 | (v25 << 7); /*0x101d5ef6*/
if ( v26 <= 0x3FFF ) /*0x101d5efd*/
{
if ( v26 < 0 ) /*0x101d5f01*/
{
v26 = 0; /*0x101d5f03*/
LABEL_40:
byte_1078C014 = 0; /*0x101d5f05*/
dword_1078C010 = v26; /*0x101d5f0b*/
goto LABEL_41; /*0x101d5f0b*/
}
if ( v26 != 0x3FFF ) /*0x101d5f77*/
goto LABEL_40; /*0x101d5f77*/
}
byte_1078C014 = 1; /*0x101d5f79*/
LABEL_41:
v44 = (char *)&dword_1078C074 + 1 - (char *)v5; /*0x101d5f10*/
v45 = (char *)&dword_1078C07C + 1 - (char *)v5; /*0x101d5f28*/
v46 = (char *)&dword_1078C074 + 2 - (char *)v5; /*0x101d5f33*/
v27 = (char *)&dword_1078C07C - (char *)v5; /*0x101d5f46*/
v28 = (char *)&dword_1078C078 + 3 - (char *)v5; /*0x101d5f4d*/
v29 = (char *)((char *)&dword_1078C074 - (char *)v5); /*0x101d5f4f*/
byte_1078C015 = v5[37] == 0; /*0x101d5f53*/
v30 = v5 + 38; /*0x101d5f58*/
v31 = &off_1078C0CC; /*0x101d5f5b*/
v43 = (char *)((char *)&dword_1078C07C - (char *)v5); /*0x101d5f60*/
v47 = (char *)((char *)&dword_1078C07C + 2 - (char *)v5); /*0x101d5f64*/
v42 = 2; /*0x101d5f68*/
while ( 1 ) /*0x101d5f88*/
{
v32 = *v30; /*0x101d5f88*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x101d5f91*/
v33 = 4 * (v32 >> 6); /*0x101d5f9c*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x101d5fb1*/
v30[v28] = (*v30 & 4) != 0; /*0x101d5fbc*/
*v31 = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v33 + 48 * (*v30 & 3)); /*0x101d5fd4*/
v34 = v30[1]; /*0x101d5fd6*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x101d5fe2*/
v35 = 4 * (v34 >> 6); /*0x101d5fed*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x101d6002*/
v30[v27] = (v30[1] & 4) != 0; /*0x101d600e*/
v31[1] = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v35 + 48 * (v30[1] & 3)); /*0x101d602b*/
v36 = v30[2]; /*0x101d602e*/
v30[v44] = (v36 & 0x20) != 0; /*0x101d603a*/
v37 = 4 * (v36 >> 6); /*0x101d6049*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x101d605e*/
v30[v45] = (v30[2] & 4) != 0; /*0x101d606a*/
v31[2] = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v37 + 48 * (v30[2] & 3)); /*0x101d6087*/
v38 = v30[3]; /*0x101d608a*/
v39 = v38; /*0x101d608d*/
v30[v46] = (v38 & 0x20) != 0; /*0x101d6096*/
v40 = v30[3]; /*0x101d609b*/
v41 = 4 * (v39 >> 6); /*0x101d60a5*/
v30 += 4; /*0x101d60a8*/
v31 += 4; /*0x101d60ab*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_1064F2E8 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x101d60c0*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x101d60cc*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_1064F468 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x101d60e6*/
if ( --v42 == 0 ) /*0x101d60ed*/
break; /*0x101d60ed*/
v27 = (int)v43; /*0x101d5f82*/
}
dword_1078B454 = 0; /*0x101d60fc*/
if ( (unsigned int)dword_1078B43C >= 2 ) /*0x101d6102*/
dword_1078B43C = 2; /*0x101d6109*/
if ( dword_1078B438 == 2 && v48 != (unsigned __int8)byte_1078BFE4 ) /*0x101d6127*/
sub_101D4550(); /*0x101d6129*/
byte_1078C098 = 0; /*0x101d6131*/
return 0; /*0x101d613d*/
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
LABEL_52:
dword_1078B438 = 0; /*0x101d613e*/
return -1; /*0x101d5b72*/
}
