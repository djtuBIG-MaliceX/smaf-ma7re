// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3D80
// address: 0x101d3d80
// end: 0x101d4459
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D3D80(unsigned __int8 *a1)
{
unsigned int v2; // eax
int v3; // eax
int v4; // eax
unsigned int v5; // eax
signed int v6; // eax
int v7; // ebp
signed int v8; // eax
unsigned int v9; // edi
int v10; // ebp
signed int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
int v17; // eax
_DWORD *v18; // esi
unsigned int v19; // edi
int v20; // eax
int v21; // ecx
char v22; // bl
int v23; // eax
unsigned int v24; // ebx
char *v25; // esi
int v26; // eax
int v27; // eax
_BYTE *v28; // eax
int v29; // edx
char v30; // cl
int v31; // eax
int v32; // edx
unsigned __int8 *v33; // edx
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // edi
unsigned int v37; // eax
int v38; // ebp
int v39; // eax
unsigned int v40; // eax
int v41; // ebp
unsigned int v42; // edi
unsigned int v43; // eax
int v44; // ebp
unsigned int v45; // eax
unsigned int v46; // eax
int v47; // ebp
unsigned int v48; // edi
unsigned int v49; // eax
unsigned __int16 v50; // cx
int v51; // [esp+8h] [ebp-1Ch] BYREF
unsigned int v52; // [esp+Ch] [ebp-18h] BYREF
int v53; // [esp+10h] [ebp-14h]
unsigned int v54; // [esp+14h] [ebp-10h]
int v55; // [esp+18h] [ebp-Ch]
int v56; // [esp+1Ch] [ebp-8h]
int v57; // [esp+20h] [ebp-4h]

v52 = 0; /*0x101d3d97*/
v53 = 1; /*0x101d3d9b*/
if ( dword_1078B438 != 1 || dword_1078BFD0 == 0 ) /*0x101d3da7*/
return -1; /*0x101d3db1*/
if ( a1 == nullptr ) /*0x101d3db4*/
return -2; /*0x101d3dc0*/
dword_1078BE8C = 0; /*0x101d3dc1*/
dword_1078BE94 = 0; /*0x101d3dc7*/
dword_1078BE9C = 0; /*0x101d3dcd*/
v2 = *a1; /*0x101d3dd3*/
if ( v2 < 0x80 ) /*0x101d3ddb*/
{
v4 = 100 * (v2 - 12); /*0x101d3e05*/
byte_1078BE80 = 1; /*0x101d3e08*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x101d3de0*/
if ( v3 == -60 ) /*0x101d3de6*/
v4 = -32768; /*0x101d3de8*/
else
v4 = 100 * v3; /*0x101d3df6*/
byte_1078BE80 = 0; /*0x101d3ded*/
}
v51 = v4; /*0x101d3e13*/
if ( v4 <= 0x7FFF ) /*0x101d3e17*/
{
if ( v4 < -32768 ) /*0x101d3e25*/
LOWORD(v4) = 0x8000; /*0x101d3e27*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x101d3e19*/
}
word_1078B460 = v4; /*0x101d3e2c*/
v5 = a1[1]; /*0x101d3e32*/
if ( v5 > 0x7F ) /*0x101d3e39*/
return -3; /*0x101d3e45*/
byte_1078B462 = byte_1064FA88[v5]; /*0x101d3e5b*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1078B458); /*0x101d3e60*/
if ( v6 < 0 ) /*0x101d3e6a*/
return -3; /*0x101d3e6a*/
v7 = v6 + 2; /*0x101d3e70*/
byte_1078BE81 = dword_1078B458 != 0; /*0x101d3e85*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x101d3e8b*/
if ( v8 < 0 ) /*0x101d3e95*/
return -3; /*0x101d3e95*/
v9 = v52; /*0x101d3e9b*/
v10 = v8 + v7; /*0x101d3e9f*/
v57 = v10; /*0x101d3ea4*/
if ( v52 >= 4 ) /*0x101d3ea8*/
v9 = 4; /*0x101d3eaa*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_1078B45C); /*0x101d3eb7*/
if ( v11 < 0 ) /*0x101d3ec1*/
return -3; /*0x101d3ec1*/
v12 = v11 + v10; /*0x101d3ecd*/
if ( dword_1078B458 < (unsigned int)dword_1078B45C ) /*0x101d3ed6*/
{
if ( byte_1078BE81 != 0 ) /*0x101d3ee8*/
return -3; /*0x101d3ee8*/
dword_1078BE84 = 8; /*0x101d3eee*/
}
else
{
dword_1078BE84 = dword_1078B458 - dword_1078B45C; /*0x101d3eda*/
}
v13 = a1[v12]; /*0x101d3ef8*/
v14 = v12 + 1; /*0x101d3efc*/
v54 = v13; /*0x101d3eff*/
if ( v13 == 0 ) /*0x101d3f03*/
return -3; /*0x101d3f03*/
if ( v13 > 0x7F ) /*0x101d3f0c*/
return -3; /*0x101d3f0c*/
v15 = 0; /*0x101d3f12*/
byte_1078BEA4[0] = v13; /*0x101d3f16*/
do /*0x101d3f2c*/
{
byte_1078BEA5[v15] = a1[v14 + v15]; /*0x101d3f23*/
++v15; /*0x101d3f29*/
}
while ( v15 < v13 ); /*0x101d3f2c*/
v16 = v13 + v14; /*0x101d3f33*/
byte_1078BE88 = 0; /*0x101d3f3b*/
v17 = sub_101D3C90(a1: byte_1078BEA5, a2: v13, a3: (unsigned int *)&v51); /*0x101d3f42*/
v55 = v17; /*0x101d3f4c*/
if ( v17 < 0 ) /*0x101d3f50*/
return -3; /*0x101d3f50*/
v18 = (_DWORD *)dword_1078BFD0; /*0x101d3f56*/
v19 = v51; /*0x101d3f6b*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v17 + 13) & 0x7F) /*0x101d3f99*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1078BE84; /*0x101d3f9b*/
++byte_1078BE88; /*0x101d3fa3*/
dword_1078BE8C = v20; /*0x101d3fa9*/
dword_1078BE90 = dword_1078BE84; /*0x101d3fae*/
v22 = *(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v20 + 1); /*0x101d3fb6*/
v56 = *(_DWORD *)dword_1078BFD0; /*0x101d3fba*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x101d3fd2*/
{
v23 = sub_101D3C90(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x101d3fe8*/
if ( v23 < 0 ) /*0x101d3ff2*/
return -3; /*0x101d3ff2*/
v18 = (_DWORD *)dword_1078BFD0; /*0x101d3ff8*/
v19 = 1; /*0x101d4037*/
v21 = dword_1078BE84; /*0x101d4039*/
dword_1078BE8C = (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v23 + 13) & 0x7F) /*0x101d403f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x101d4045*/
if ( v54 > v19 ) /*0x101d404b*/
{
if ( v19 != 0 ) /*0x101d4053*/
{
v25 = &byte_1078BEA4[v19]; /*0x101d4061*/
if ( byte_1078BEA4[v19] == 50 ) /*0x101d4067*/
{
*v25 = 69; /*0x101d4069*/
v53 = 0; /*0x101d406c*/
}
v26 = sub_101D3C90(a1: &byte_1078BEA4[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x101d4081*/
if ( v26 < 0 ) /*0x101d408b*/
return -3; /*0x101d408b*/
if ( v53 == 0 ) /*0x101d4097*/
*v25 = 50; /*0x101d4099*/
v18 = (_DWORD *)dword_1078BFD0; /*0x101d40a1*/
if ( v51 <= 1 ) /*0x101d40a7*/
{
v21 = dword_1078BE84; /*0x101d4112*/
}
else
{
dword_1078BE90 = (unsigned int)dword_1078BE90 >> 1; /*0x101d40b1*/
v24 = v54; /*0x101d40e4*/
dword_1078BE94 = (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v26 + 13) & 0x7F) /*0x101d40ed*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1078BE84; /*0x101d40f3*/
dword_1078BE98 = dword_1078BE84 - dword_1078BE90; /*0x101d4101*/
++byte_1078BE88; /*0x101d4106*/
v19 = v19 + v51 - 1; /*0x101d410c*/
}
}
if ( v24 > v19 ) /*0x101d411a*/
{
v27 = sub_101D3C90(a1: &byte_1078BEA5[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x101d412a*/
if ( v27 < 0 ) /*0x101d4134*/
return -3; /*0x101d4134*/
v18 = (_DWORD *)dword_1078BFD0; /*0x101d413a*/
v28 = (_BYTE *)(*(_DWORD *)dword_1078BFD0 + v27); /*0x101d4142*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x101d4157*/
v30 = v28[12]; /*0x101d415b*/
v31 = v28[13] & 0x7F; /*0x101d4165*/
dword_1078BEA0 = 0; /*0x101d4168*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x101d4175*/
v21 = dword_1078BE84; /*0x101d4177*/
dword_1078BE9C = v31 + (v32 << 7); /*0x101d4189*/
++byte_1078BE88; /*0x101d418f*/
}
}
v33 = a1; /*0x101d4194*/
v34 = a1[v16]; /*0x101d4198*/
v35 = v16 + 1; /*0x101d419c*/
if ( v34 > 0x7F ) /*0x101d41a0*/
return -3; /*0x101d41a0*/
dword_1078B870[0] = 0; /*0x101d41aa*/
word_1078B874[0] = 0x2000; /*0x101d41b4*/
byte_1078B86C = v34 + 1; /*0x101d41bd*/
v36 = 1; /*0x101d41c2*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x101d41a8*/
{
while ( 1 ) /*0x101d41d0*/
{
v37 = v33[v35]; /*0x101d41d0*/
v38 = v35 + 1; /*0x101d41d4*/
if ( v37 > 0x7F ) /*0x101d41d8*/
return -3; /*0x101d41fb*/
dword_1078B870[2 * v36] = (258 * v37 * v21) >> 15; /*0x101d41ed*/
v39 = sub_1016EC30(a1: &v33[v38]); /*0x101d41f4*/
if ( v39 < 0 ) /*0x101d41fb*/
return -3; /*0x101d41fb*/
word_1078B874[4 * v36] = v39; /*0x101d4201*/
v35 = v38 + 2; /*0x101d4210*/
++v36; /*0x101d4213*/
v21 = dword_1078BE84; /*0x101d4216*/
if ( v36 >= (unsigned __int8)byte_1078B86C ) /*0x101d421c*/
{
v18 = (_DWORD *)dword_1078BFD0; /*0x101d421e*/
break; /*0x101d421e*/
}
}
}
v40 = v33[v35]; /*0x101d4224*/
v41 = v35 + 1; /*0x101d4228*/
if ( v40 > 0x7F ) /*0x101d422c*/
return -3; /*0x101d422c*/
*(int *)((char *)dword_1078B463 + 1) = 0; /*0x101d4238*/
word_1078B468[0] = 0; /*0x101d423e*/
dword_1078B463[0] = (unsigned __int8)(v40 + 1); /*0x101d4245*/
v42 = 1; /*0x101d424a*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_1078B463[0]) != 1 ) /*0x101d4236*/
{
while ( 1 ) /*0x101d4251*/
{
v43 = v33[v41]; /*0x101d4251*/
v44 = v41 + 1; /*0x101d4255*/
if ( v43 > 0x7F ) /*0x101d4259*/
return -3; /*0x101d427a*/
*(int *)((char *)&dword_1078B463[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x101d426b*/
v45 = v33[v44]; /*0x101d4272*/
v41 = v44 + 1; /*0x101d4276*/
if ( v45 > 0x7F ) /*0x101d427a*/
return -3; /*0x101d427a*/
word_1078B468[4 * v42++] = word_1064FB08[v45]; /*0x101d4288*/
v21 = dword_1078BE84; /*0x101d429a*/
if ( v42 >= LOBYTE(dword_1078B463[0]) ) /*0x101d42a0*/
{
v18 = (_DWORD *)dword_1078BFD0; /*0x101d42a2*/
break; /*0x101d42a2*/
}
}
}
v46 = v33[v41]; /*0x101d42a8*/
v47 = v41 + 1; /*0x101d42ac*/
if ( v46 > 0x7F ) /*0x101d42b0*/
return -3; /*0x101d42b0*/
v48 = 0; /*0x101d42b6*/
byte_1078BC78 = v46; /*0x101d42ba*/
if ( (_BYTE)v46 != 0 ) /*0x101d42bf*/
{
while ( 1 ) /*0x101d42d0*/
{
v49 = v33[v47++]; /*0x101d42d0*/
if ( v49 > 0x7F ) /*0x101d42d8*/
return -3; /*0x101d42d8*/
dword_1078BC7C[v48++] = (258 * v49 * v21) >> 15; /*0x101d42ea*/
if ( v48 >= (unsigned __int8)byte_1078BC78 ) /*0x101d42fb*/
{
v18 = (_DWORD *)dword_1078BFD0; /*0x101d42fd*/
break; /*0x101d42fd*/
}
v21 = dword_1078BE84; /*0x101d42c3*/
}
}
if ( v52 + v57 != v47 ) /*0x101d430f*/
return -3; /*0x101d444f*/
word_1078BFD4 = ((*(_BYTE *)(dword_1078BE8C + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_1078BE8C + *v18 + 1) & 0x7F); /*0x101d4339*/
word_1078BFD6 = (*(_BYTE *)(*v18 + dword_1078BE8C + 2 + 1) & 0x7F) /*0x101d435d*/
+ ((*(_BYTE *)(*v18 + dword_1078BE8C + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_1078BE8C + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_1078BE8C + 4) & 0x7F) << 7); /*0x101d4380*/
word_1078BFD8 = v50; /*0x101d4382*/
word_1078BFDA = (*(_BYTE *)(*v18 + dword_1078BE8C + 6 + 1) & 0x7F) /*0x101d43a5*/
+ ((*(_BYTE *)(*v18 + dword_1078BE8C + 6) & 0x7F) << 7);
word_1078BFDC = (*(_BYTE *)(*v18 + dword_1078BE8C + 8 + 1) & 0x7F) /*0x101d43c6*/
+ ((*(_BYTE *)(*v18 + dword_1078BE8C + 8) & 0x7F) << 7);
dword_1078BFE0 = *v18 + dword_1078BE8C + 8 + 2; /*0x101d43d3*/
dword_1078B444 = 0; /*0x101d43dd*/
dword_1078B448 = 0; /*0x101d43e2*/
byte_1078BF28 = 0; /*0x101d43e7*/
byte_1078BF29 = 0; /*0x101d43ec*/
byte_1078BF2A = 0; /*0x101d43f1*/
word_1078C0EC = 0; /*0x101d43f6*/
byte_1078C0EF = 1; /*0x101d43fc*/
byte_1078C0EE = 0; /*0x101d4403*/
if ( word_1078BFD4 != 0 || byte_1078BF6C == 0 ) /*0x101d4410*/
dword_1078B44C = 0; /*0x101d441d*/
else
dword_1078B44C = v50; /*0x101d4415*/
dword_1078B43C = 0; /*0x101d4430*/
byte_1078BF6C = dword_1078BE9C != 0; /*0x101d4435*/
dword_1078B438 = 2; /*0x101d443b*/
return 0; /*0x101d3da9*/
}
