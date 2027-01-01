// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107F90
// address: 0x10107f90
// end: 0x1010849e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10107F90@<eax>(unsigned __int8 *a1@<eax>)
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

v41 = 0; /*0x10107f9d*/
if ( dword_1077BB40 != 1 || dword_1077C684 == 0 ) /*0x10107fae*/
return -1; /*0x10107fb7*/
if ( a1 == nullptr ) /*0x10107fba*/
return -2; /*0x10107fc5*/
v3 = *a1; /*0x10107fc6*/
if ( v3 < 0x80 ) /*0x10107fce*/
{
v5 = 100 * (v3 - 12); /*0x10107ff8*/
byte_1077C588 = 1; /*0x10107ffb*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x10107fd3*/
if ( v4 == -60 ) /*0x10107fd9*/
v5 = -32768; /*0x10107fdb*/
else
v5 = 100 * v4; /*0x10107fe9*/
byte_1077C588 = 0; /*0x10107fe0*/
}
v39 = v5; /*0x10108007*/
if ( v5 <= 0x7FFF ) /*0x1010800b*/
{
if ( v5 < -32768 ) /*0x10108019*/
LOWORD(v5) = 0x8000; /*0x1010801b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x1010800d*/
}
word_1077BB68 = v5; /*0x10108020*/
v6 = a1[1]; /*0x10108026*/
if ( v6 > 0x7F ) /*0x1010802d*/
return -3; /*0x10108038*/
byte_1077BB6A = byte_104C9110[v6]; /*0x1010804e*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1077BB60); /*0x10108053*/
if ( v7 < 0 ) /*0x1010805d*/
return -3; /*0x1010806a*/
v8 = v7 + 2; /*0x1010806c*/
byte_1077C589 = dword_1077BB60 != 0; /*0x10108086*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x1010808c*/
if ( v9 >= 0 ) /*0x10108096*/
{
v10 = v41; /*0x1010809c*/
v11 = v9 + v8; /*0x101080a0*/
v42 = v11; /*0x101080a5*/
if ( v41 >= 4 ) /*0x101080a9*/
v10 = 4; /*0x101080ab*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_1077BB64); /*0x101080b8*/
if ( v12 >= 0 ) /*0x101080c2*/
{
v13 = v12 + v11; /*0x101080ca*/
if ( dword_1077BB60 >= (unsigned int)dword_1077BB64 ) /*0x101080d3*/
{
dword_1077C58C = dword_1077BB60 - dword_1077BB64; /*0x101080d7*/
LABEL_27:
v14 = a1[v13]; /*0x101080e7*/
v15 = v13 + 1; /*0x101080eb*/
v40 = v14; /*0x101080ee*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x101080f7*/
{
v16 = 0; /*0x101080f9*/
byte_1077C59C = v14; /*0x101080fd*/
do /*0x1010811c*/
{
byte_1077C59D[v16] = a1[v15 + v16]; /*0x10108113*/
++v16; /*0x10108119*/
}
while ( v16 < v14 ); /*0x1010811c*/
v17 = 0; /*0x1010811e*/
byte_1077C590 = 0; /*0x10108122*/
while ( 1 ) /*0x1010814b*/
{
v18 = sub_10107EA0(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x1010814b*/
if ( v18 < 0 || (unsigned __int8)byte_1077C590 >= 2u ) /*0x1010815e*/
break; /*0x1010815e*/
v19 = (_BYTE *)(*(_DWORD *)dword_1077C684 + v18); /*0x10108168*/
dword_1077C594[(unsigned __int8)byte_1077C590] = (((v19[12] & 0x7F) /*0x1010819f*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_1077C590 + 1; /*0x101081b0*/
v15 += v39; /*0x101081b2*/
v17 += v39; /*0x101081b4*/
if ( (unsigned __int8)++byte_1077C590 >= 2u ) /*0x101081bf*/
{
v15 += v40 - v17; /*0x101081d3*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x101081e0*/
return -3; /*0x101081e0*/
if ( byte_1077C589 != 0 ) /*0x101081ed*/
{
v21 = dword_1077C58C; /*0x101081fb*/
}
else
{
v21 = 8; /*0x101081ef*/
dword_1077C58C = 8; /*0x101081f4*/
}
v22 = a1[v15]; /*0x10108200*/
v23 = v15 + 1; /*0x10108204*/
if ( v22 > 0x7F ) /*0x10108208*/
return -3; /*0x10108208*/
dword_1077BF78[0] = 0; /*0x10108215*/
word_1077BF7C[0] = 0x2000; /*0x1010821b*/
byte_1077BF74 = v22 + 1; /*0x10108224*/
v24 = 1; /*0x1010822a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x10108212*/
{
do /*0x10108231*/
{
v25 = a1[v23]; /*0x10108231*/
v26 = v23 + 1; /*0x10108235*/
if ( v25 > 0x7F ) /*0x10108239*/
return -3; /*0x1010825c*/
dword_1077BF78[2 * v24] = (258 * v25 * v21) >> 15; /*0x1010824b*/
v27 = sub_1016EC30(); /*0x10108255*/
if ( v27 < 0 ) /*0x1010825c*/
return -3; /*0x1010825c*/
word_1077BF7C[4 * v24] = v27; /*0x10108262*/
v21 = dword_1077C58C; /*0x10108271*/
v23 = v26 + 2; /*0x10108276*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_1077BF74 ); /*0x10108231*/
}
v28 = a1[v23]; /*0x1010827e*/
v29 = v23 + 1; /*0x10108282*/
if ( v28 > 0x7F ) /*0x10108286*/
return -3; /*0x10108286*/
*(int *)((char *)dword_1077BB6B + 1) = 0; /*0x10108291*/
word_1077BB70[0] = 0; /*0x10108297*/
dword_1077BB6B[0] = (unsigned __int8)(v28 + 1); /*0x1010829e*/
v30 = 1; /*0x101082a4*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_1077BB6B[0]) != 1 ) /*0x1010828e*/
{
do /*0x101082b0*/
{
v31 = a1[v29]; /*0x101082b0*/
v32 = v29 + 1; /*0x101082b4*/
if ( v31 > 0x7F ) /*0x101082b8*/
return -3; /*0x101082d9*/
*(int *)((char *)&dword_1077BB6B[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x101082ca*/
v33 = a1[v32]; /*0x101082d1*/
v29 = v32 + 1; /*0x101082d5*/
if ( v33 > 0x7F ) /*0x101082d9*/
return -3; /*0x101082d9*/
word_1077BB70[4 * v30] = word_104C9190[v33]; /*0x101082e7*/
v21 = dword_1077C58C; /*0x101082f6*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_1077BB6B[0]) ); /*0x101082b0*/
}
v34 = a1[v29]; /*0x10108300*/
v35 = v29 + 1; /*0x10108304*/
if ( v34 > 0x7F ) /*0x10108308*/
return -3; /*0x10108308*/
v36 = 0; /*0x1010830e*/
byte_1077C380 = v34; /*0x10108312*/
if ( (_BYTE)v34 != 0 ) /*0x10108318*/
{
while ( 1 ) /*0x10108321*/
{
v37 = a1[v35++]; /*0x10108321*/
if ( v37 > 0x7F ) /*0x10108329*/
return -3; /*0x10108329*/
dword_1077C384[v36++] = (258 * v37 * v21) >> 15; /*0x1010833b*/
if ( v36 >= (unsigned __int8)byte_1077C380 ) /*0x1010834c*/
break; /*0x1010834c*/
v21 = dword_1077C58C; /*0x1010831c*/
}
}
if ( v41 + v42 != v35 ) /*0x1010835a*/
return -3; /*0x1010835a*/
word_1077C688 = (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 1) & 0x7F) /*0x1010838a*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0]) & 0x7F) << 7);
word_1077C68A = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 2) & 0x7F) << 7) /*0x101083af*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 4) & 0x7F) << 7) /*0x101083d1*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 4 + 1) & 0x7F);
word_1077C68C = v38; /*0x101083d3*/
word_1077C68E = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 6) & 0x7F) << 7) /*0x101083f5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 6 + 1) & 0x7F);
word_1077C690 = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8) & 0x7F) << 7) /*0x10108416*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8 + 1) & 0x7F);
dword_1077C694 = *(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8 + 2; /*0x10108423*/
dword_1077BB4C = 0; /*0x1010842d*/
dword_1077BB50 = 0; /*0x10108432*/
if ( word_1077C688 != 0 || byte_1077C622 == 0 ) /*0x10108441*/
dword_1077BB54 = 0; /*0x1010844e*/
else
dword_1077BB54 = v38; /*0x10108446*/
word_1077C7A0 = 0; /*0x10108453*/
dword_1077BB44 = 0; /*0x10108459*/
byte_1077C7A3 = 1; /*0x1010846b*/
byte_1077C7A2 = 0; /*0x10108472*/
byte_1077C620 = 0; /*0x10108479*/
byte_1077C621 = 0; /*0x10108480*/
dword_1077BB40 = 2; /*0x10108487*/
byte_1077C622 = byte_1077C590 != 1; /*0x10108491*/
return 0; /*0x10108497*/
}
if ( v17 >= v40 ) /*0x101081c5*/
goto LABEL_40; /*0x101081c5*/
v14 = v40; /*0x10108138*/
}
}
return -3; /*0x1010815e*/
}
if ( byte_1077C589 == 0 ) /*0x101080e5*/
goto LABEL_27; /*0x101080e5*/
}
}
return -3; /*0x10107fb3*/
}
