// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EFF0
// address: 0x1016eff0
// end: 0x1016f4fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016EFF0@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v3; // eax
int v4; // eax
int v5; // eax
unsigned int v6; // eax
signed int v7; // eax
int v8; // ebp
signed int v9; // eax
unsigned int v10; // edi
int v11; // ebp
signed int v12; // eax
int v13; // ebp
unsigned int v14; // eax
int v15; // ebp
unsigned int v16; // esi
unsigned int v17; // esi
int v18; // eax
_BYTE *v19; // eax
unsigned __int8 v20; // cl
int v21; // eax
unsigned int v22; // ecx
int v23; // ebp
int v24; // esi
unsigned int v25; // ecx
int v26; // ebp
int v27; // eax
unsigned int v28; // ecx
int v29; // ebp
int v30; // esi
unsigned int v31; // ecx
int v32; // ebp
unsigned int v33; // eax
unsigned int v34; // ecx
int v35; // ebp
unsigned int v36; // esi
unsigned int v37; // ecx
unsigned __int16 v38; // cx
int v39; // [esp+4h] [ebp-10h] BYREF
unsigned int v40; // [esp+8h] [ebp-Ch]
unsigned int v41; // [esp+Ch] [ebp-8h] BYREF
int v42; // [esp+10h] [ebp-4h]

v41 = 0; /*0x1016effd*/
if ( dword_10783E18 != 1 || dword_1078495C == 0 ) /*0x1016f00e*/
return -1; /*0x1016f017*/
if ( a1 == nullptr ) /*0x1016f01a*/
return -2; /*0x1016f025*/
v3 = *a1; /*0x1016f026*/
if ( v3 < 0x80 ) /*0x1016f02e*/
{
v5 = 100 * (v3 - 12); /*0x1016f058*/
byte_10784860 = 1; /*0x1016f05b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x1016f033*/
if ( v4 == -60 ) /*0x1016f039*/
v5 = -32768; /*0x1016f03b*/
else
v5 = 100 * v4; /*0x1016f049*/
byte_10784860 = 0; /*0x1016f040*/
}
v39 = v5; /*0x1016f067*/
if ( v5 <= 0x7FFF ) /*0x1016f06b*/
{
if ( v5 < -32768 ) /*0x1016f079*/
LOWORD(v5) = 0x8000; /*0x1016f07b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x1016f06d*/
}
word_10783E40 = v5; /*0x1016f080*/
v6 = a1[1]; /*0x1016f086*/
if ( v6 > 0x7F ) /*0x1016f08d*/
return -3; /*0x1016f098*/
byte_10783E42 = byte_10595CD8[v6]; /*0x1016f0ae*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10783E38); /*0x1016f0b3*/
if ( v7 < 0 ) /*0x1016f0bd*/
return -3; /*0x1016f0ca*/
v8 = v7 + 2; /*0x1016f0cc*/
byte_10784861 = dword_10783E38 != 0; /*0x1016f0e6*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x1016f0ec*/
if ( v9 >= 0 ) /*0x1016f0f6*/
{
v10 = v41; /*0x1016f0fc*/
v11 = v9 + v8; /*0x1016f100*/
v42 = v11; /*0x1016f105*/
if ( v41 >= 4 ) /*0x1016f109*/
v10 = 4; /*0x1016f10b*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_10783E3C); /*0x1016f118*/
if ( v12 >= 0 ) /*0x1016f122*/
{
v13 = v12 + v11; /*0x1016f12a*/
if ( dword_10783E38 >= (unsigned int)dword_10783E3C ) /*0x1016f133*/
{
dword_10784864 = dword_10783E38 - dword_10783E3C; /*0x1016f137*/
LABEL_27:
v14 = a1[v13]; /*0x1016f147*/
v15 = v13 + 1; /*0x1016f14b*/
v40 = v14; /*0x1016f14e*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x1016f157*/
{
v16 = 0; /*0x1016f159*/
byte_10784874 = v14; /*0x1016f15d*/
do /*0x1016f17c*/
{
byte_10784875[v16] = a1[v15 + v16]; /*0x1016f173*/
++v16; /*0x1016f179*/
}
while ( v16 < v14 ); /*0x1016f17c*/
v17 = 0; /*0x1016f17e*/
byte_10784868 = 0; /*0x1016f182*/
while ( 1 ) /*0x1016f1ab*/
{
v18 = sub_1016EF00(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x1016f1ab*/
if ( v18 < 0 || (unsigned __int8)byte_10784868 >= 2u ) /*0x1016f1be*/
break; /*0x1016f1be*/
v19 = (_BYTE *)(*(_DWORD *)dword_1078495C + v18); /*0x1016f1c8*/
dword_1078486C[(unsigned __int8)byte_10784868] = (((v19[12] & 0x7F) /*0x1016f1ff*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_10784868 + 1; /*0x1016f210*/
v15 += v39; /*0x1016f212*/
v17 += v39; /*0x1016f214*/
if ( (unsigned __int8)++byte_10784868 >= 2u ) /*0x1016f21f*/
{
v15 += v40 - v17; /*0x1016f233*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x1016f240*/
return -3; /*0x1016f240*/
if ( byte_10784861 != 0 ) /*0x1016f24d*/
{
v21 = dword_10784864; /*0x1016f25b*/
}
else
{
v21 = 8; /*0x1016f24f*/
dword_10784864 = 8; /*0x1016f254*/
}
v22 = a1[v15]; /*0x1016f260*/
v23 = v15 + 1; /*0x1016f264*/
if ( v22 > 0x7F ) /*0x1016f268*/
return -3; /*0x1016f268*/
dword_10784250[0] = 0; /*0x1016f275*/
word_10784254[0] = 0x2000; /*0x1016f27b*/
byte_1078424C = v22 + 1; /*0x1016f284*/
v24 = 1; /*0x1016f28a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x1016f272*/
{
do /*0x1016f291*/
{
v25 = a1[v23]; /*0x1016f291*/
v26 = v23 + 1; /*0x1016f295*/
if ( v25 > 0x7F ) /*0x1016f299*/
return -3; /*0x1016f2bc*/
dword_10784250[2 * v24] = (258 * v25 * v21) >> 15; /*0x1016f2ab*/
v27 = sub_1016EC30(a1: &a1[v26]); /*0x1016f2b5*/
if ( v27 < 0 ) /*0x1016f2bc*/
return -3; /*0x1016f2bc*/
word_10784254[4 * v24] = v27; /*0x1016f2c2*/
v21 = dword_10784864; /*0x1016f2d1*/
v23 = v26 + 2; /*0x1016f2d6*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_1078424C ); /*0x1016f291*/
}
v28 = a1[v23]; /*0x1016f2de*/
v29 = v23 + 1; /*0x1016f2e2*/
if ( v28 > 0x7F ) /*0x1016f2e6*/
return -3; /*0x1016f2e6*/
*(int *)((char *)dword_10783E43 + 1) = 0; /*0x1016f2f1*/
word_10783E48[0] = 0; /*0x1016f2f7*/
dword_10783E43[0] = (unsigned __int8)(v28 + 1); /*0x1016f2fe*/
v30 = 1; /*0x1016f304*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_10783E43[0]) != 1 ) /*0x1016f2ee*/
{
do /*0x1016f310*/
{
v31 = a1[v29]; /*0x1016f310*/
v32 = v29 + 1; /*0x1016f314*/
if ( v31 > 0x7F ) /*0x1016f318*/
return -3; /*0x1016f339*/
*(int *)((char *)&dword_10783E43[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x1016f32a*/
v33 = a1[v32]; /*0x1016f331*/
v29 = v32 + 1; /*0x1016f335*/
if ( v33 > 0x7F ) /*0x1016f339*/
return -3; /*0x1016f339*/
word_10783E48[4 * v30] = word_10595D58[v33]; /*0x1016f347*/
v21 = dword_10784864; /*0x1016f356*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_10783E43[0]) ); /*0x1016f310*/
}
v34 = a1[v29]; /*0x1016f360*/
v35 = v29 + 1; /*0x1016f364*/
if ( v34 > 0x7F ) /*0x1016f368*/
return -3; /*0x1016f368*/
v36 = 0; /*0x1016f36e*/
byte_10784658 = v34; /*0x1016f372*/
if ( (_BYTE)v34 != 0 ) /*0x1016f378*/
{
while ( 1 ) /*0x1016f381*/
{
v37 = a1[v35++]; /*0x1016f381*/
if ( v37 > 0x7F ) /*0x1016f389*/
return -3; /*0x1016f389*/
dword_1078465C[v36++] = (258 * v37 * v21) >> 15; /*0x1016f39b*/
if ( v36 >= (unsigned __int8)byte_10784658 ) /*0x1016f3ac*/
break; /*0x1016f3ac*/
v21 = dword_10784864; /*0x1016f37c*/
}
}
if ( v41 + v42 != v35 ) /*0x1016f3ba*/
return -3; /*0x1016f3ba*/
word_10784960 = (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 1) & 0x7F) /*0x1016f3ea*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0]) & 0x7F) << 7);
word_10784962 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 2) & 0x7F) << 7) /*0x1016f40f*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 4) & 0x7F) << 7) /*0x1016f431*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 4 + 1) & 0x7F);
word_10784964 = v38; /*0x1016f433*/
word_10784966 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 6) & 0x7F) << 7) /*0x1016f455*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 6 + 1) & 0x7F);
word_10784968 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 8) & 0x7F) << 7) /*0x1016f476*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 8 + 1) & 0x7F);
dword_1078496C = *(_DWORD *)dword_1078495C + dword_1078486C[0] + 8 + 2; /*0x1016f483*/
dword_10783E24 = 0; /*0x1016f48d*/
dword_10783E28 = 0; /*0x1016f492*/
if ( word_10784960 != 0 || byte_107848FA == 0 ) /*0x1016f4a1*/
dword_10783E2C = 0; /*0x1016f4ae*/
else
dword_10783E2C = v38; /*0x1016f4a6*/
word_10784A78 = 0; /*0x1016f4b3*/
dword_10783E1C = 0; /*0x1016f4b9*/
byte_10784A7B = 1; /*0x1016f4cb*/
byte_10784A7A = 0; /*0x1016f4d2*/
byte_107848F8 = 0; /*0x1016f4d9*/
byte_107848F9 = 0; /*0x1016f4e0*/
dword_10783E18 = 2; /*0x1016f4e7*/
byte_107848FA = byte_10784868 != 1; /*0x1016f4f1*/
return 0; /*0x1016f4f7*/
}
if ( v17 >= v40 ) /*0x1016f225*/
goto LABEL_40; /*0x1016f225*/
v14 = v40; /*0x1016f198*/
}
}
return -3; /*0x1016f1be*/
}
if ( byte_10784861 == 0 ) /*0x1016f145*/
goto LABEL_27; /*0x1016f145*/
}
}
return -3; /*0x1016f013*/
}
