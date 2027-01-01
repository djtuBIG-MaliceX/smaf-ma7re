// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10105490
// address: 0x10105490
// end: 0x10105b69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10105490(unsigned __int8 *a1)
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

v52 = 0; /*0x101054a7*/
v53 = 1; /*0x101054ab*/
if ( dword_1077AE88 != 1 || dword_1077BA20 == 0 ) /*0x101054b7*/
return -1; /*0x101054c1*/
if ( a1 == nullptr ) /*0x101054c4*/
return -2; /*0x101054d0*/
dword_1077B8DC = 0; /*0x101054d1*/
dword_1077B8E4 = 0; /*0x101054d7*/
dword_1077B8EC = 0; /*0x101054dd*/
v2 = *a1; /*0x101054e3*/
if ( v2 < 0x80 ) /*0x101054eb*/
{
v4 = 100 * (v2 - 12); /*0x10105515*/
byte_1077B8D0 = 1; /*0x10105518*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x101054f0*/
if ( v3 == -60 ) /*0x101054f6*/
v4 = -32768; /*0x101054f8*/
else
v4 = 100 * v3; /*0x10105506*/
byte_1077B8D0 = 0; /*0x101054fd*/
}
v51 = v4; /*0x10105523*/
if ( v4 <= 0x7FFF ) /*0x10105527*/
{
if ( v4 < -32768 ) /*0x10105535*/
LOWORD(v4) = 0x8000; /*0x10105537*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x10105529*/
}
word_1077AEB0 = v4; /*0x1010553c*/
v5 = a1[1]; /*0x10105542*/
if ( v5 > 0x7F ) /*0x10105549*/
return -3; /*0x10105555*/
byte_1077AEB2 = byte_104B6278[v5]; /*0x1010556b*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1077AEA8); /*0x10105570*/
if ( v6 < 0 ) /*0x1010557a*/
return -3; /*0x1010557a*/
v7 = v6 + 2; /*0x10105580*/
byte_1077B8D1 = dword_1077AEA8 != 0; /*0x10105595*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x1010559b*/
if ( v8 < 0 ) /*0x101055a5*/
return -3; /*0x101055a5*/
v9 = v52; /*0x101055ab*/
v10 = v8 + v7; /*0x101055af*/
v57 = v10; /*0x101055b4*/
if ( v52 >= 4 ) /*0x101055b8*/
v9 = 4; /*0x101055ba*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_1077AEAC); /*0x101055c7*/
if ( v11 < 0 ) /*0x101055d1*/
return -3; /*0x101055d1*/
v12 = v11 + v10; /*0x101055dd*/
if ( dword_1077AEA8 < (unsigned int)dword_1077AEAC ) /*0x101055e6*/
{
if ( byte_1077B8D1 != 0 ) /*0x101055f8*/
return -3; /*0x101055f8*/
dword_1077B8D4 = 8; /*0x101055fe*/
}
else
{
dword_1077B8D4 = dword_1077AEA8 - dword_1077AEAC; /*0x101055ea*/
}
v13 = a1[v12]; /*0x10105608*/
v14 = v12 + 1; /*0x1010560c*/
v54 = v13; /*0x1010560f*/
if ( v13 == 0 ) /*0x10105613*/
return -3; /*0x10105613*/
if ( v13 > 0x7F ) /*0x1010561c*/
return -3; /*0x1010561c*/
v15 = 0; /*0x10105622*/
byte_1077B8F4[0] = v13; /*0x10105626*/
do /*0x1010563c*/
{
byte_1077B8F5[v15] = a1[v14 + v15]; /*0x10105633*/
++v15; /*0x10105639*/
}
while ( v15 < v13 ); /*0x1010563c*/
v16 = v13 + v14; /*0x10105643*/
byte_1077B8D8 = 0; /*0x1010564b*/
v17 = sub_101053A0(a1: byte_1077B8F5, a2: v13, a3: (unsigned int *)&v51); /*0x10105652*/
v55 = v17; /*0x1010565c*/
if ( v17 < 0 ) /*0x10105660*/
return -3; /*0x10105660*/
v18 = (_DWORD *)dword_1077BA20; /*0x10105666*/
v19 = v51; /*0x1010567b*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v17 + 13) & 0x7F) /*0x101056a9*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1077B8D4; /*0x101056ab*/
++byte_1077B8D8; /*0x101056b3*/
dword_1077B8DC = v20; /*0x101056b9*/
dword_1077B8E0 = dword_1077B8D4; /*0x101056be*/
v22 = *(_BYTE *)(*(_DWORD *)dword_1077BA20 + v20 + 1); /*0x101056c6*/
v56 = *(_DWORD *)dword_1077BA20; /*0x101056ca*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x101056e2*/
{
v23 = sub_101053A0(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x101056f8*/
if ( v23 < 0 ) /*0x10105702*/
return -3; /*0x10105702*/
v18 = (_DWORD *)dword_1077BA20; /*0x10105708*/
v19 = 1; /*0x10105747*/
v21 = dword_1077B8D4; /*0x10105749*/
dword_1077B8DC = (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v23 + 13) & 0x7F) /*0x1010574f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x10105755*/
if ( v54 > v19 ) /*0x1010575b*/
{
if ( v19 != 0 ) /*0x10105763*/
{
v25 = &byte_1077B8F4[v19]; /*0x10105771*/
if ( byte_1077B8F4[v19] == 50 ) /*0x10105777*/
{
*v25 = 69; /*0x10105779*/
v53 = 0; /*0x1010577c*/
}
v26 = sub_101053A0(a1: &byte_1077B8F4[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x10105791*/
if ( v26 < 0 ) /*0x1010579b*/
return -3; /*0x1010579b*/
if ( v53 == 0 ) /*0x101057a7*/
*v25 = 50; /*0x101057a9*/
v18 = (_DWORD *)dword_1077BA20; /*0x101057b1*/
if ( v51 <= 1 ) /*0x101057b7*/
{
v21 = dword_1077B8D4; /*0x10105822*/
}
else
{
dword_1077B8E0 = (unsigned int)dword_1077B8E0 >> 1; /*0x101057c1*/
v24 = v54; /*0x101057f4*/
dword_1077B8E4 = (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v26 + 13) & 0x7F) /*0x101057fd*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1077B8D4; /*0x10105803*/
dword_1077B8E8 = dword_1077B8D4 - dword_1077B8E0; /*0x10105811*/
++byte_1077B8D8; /*0x10105816*/
v19 = v19 + v51 - 1; /*0x1010581c*/
}
}
if ( v24 > v19 ) /*0x1010582a*/
{
v27 = sub_101053A0(a1: &byte_1077B8F5[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x1010583a*/
if ( v27 < 0 ) /*0x10105844*/
return -3; /*0x10105844*/
v18 = (_DWORD *)dword_1077BA20; /*0x1010584a*/
v28 = (_BYTE *)(*(_DWORD *)dword_1077BA20 + v27); /*0x10105852*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x10105867*/
v30 = v28[12]; /*0x1010586b*/
v31 = v28[13] & 0x7F; /*0x10105875*/
dword_1077B8F0 = 0; /*0x10105878*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x10105885*/
v21 = dword_1077B8D4; /*0x10105887*/
dword_1077B8EC = v31 + (v32 << 7); /*0x10105899*/
++byte_1077B8D8; /*0x1010589f*/
}
}
v33 = a1; /*0x101058a4*/
v34 = a1[v16]; /*0x101058a8*/
v35 = v16 + 1; /*0x101058ac*/
if ( v34 > 0x7F ) /*0x101058b0*/
return -3; /*0x101058b0*/
dword_1077B2C0[0] = 0; /*0x101058ba*/
word_1077B2C4[0] = 0x2000; /*0x101058c4*/
byte_1077B2BC = v34 + 1; /*0x101058cd*/
v36 = 1; /*0x101058d2*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x101058b8*/
{
while ( 1 ) /*0x101058e0*/
{
v37 = v33[v35]; /*0x101058e0*/
v38 = v35 + 1; /*0x101058e4*/
if ( v37 > 0x7F ) /*0x101058e8*/
return -3; /*0x1010590b*/
dword_1077B2C0[2 * v36] = (258 * v37 * v21) >> 15; /*0x101058fd*/
v39 = sub_1016EC30(); /*0x10105904*/
if ( v39 < 0 ) /*0x1010590b*/
return -3; /*0x1010590b*/
word_1077B2C4[4 * v36] = v39; /*0x10105911*/
v35 = v38 + 2; /*0x10105920*/
++v36; /*0x10105923*/
v21 = dword_1077B8D4; /*0x10105926*/
if ( v36 >= (unsigned __int8)byte_1077B2BC ) /*0x1010592c*/
{
v18 = (_DWORD *)dword_1077BA20; /*0x1010592e*/
break; /*0x1010592e*/
}
}
}
v40 = v33[v35]; /*0x10105934*/
v41 = v35 + 1; /*0x10105938*/
if ( v40 > 0x7F ) /*0x1010593c*/
return -3; /*0x1010593c*/
*(int *)((char *)dword_1077AEB3 + 1) = 0; /*0x10105948*/
word_1077AEB8[0] = 0; /*0x1010594e*/
dword_1077AEB3[0] = (unsigned __int8)(v40 + 1); /*0x10105955*/
v42 = 1; /*0x1010595a*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_1077AEB3[0]) != 1 ) /*0x10105946*/
{
while ( 1 ) /*0x10105961*/
{
v43 = v33[v41]; /*0x10105961*/
v44 = v41 + 1; /*0x10105965*/
if ( v43 > 0x7F ) /*0x10105969*/
return -3; /*0x1010598a*/
*(int *)((char *)&dword_1077AEB3[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x1010597b*/
v45 = v33[v44]; /*0x10105982*/
v41 = v44 + 1; /*0x10105986*/
if ( v45 > 0x7F ) /*0x1010598a*/
return -3; /*0x1010598a*/
word_1077AEB8[4 * v42++] = word_104B62F8[v45]; /*0x10105998*/
v21 = dword_1077B8D4; /*0x101059aa*/
if ( v42 >= LOBYTE(dword_1077AEB3[0]) ) /*0x101059b0*/
{
v18 = (_DWORD *)dword_1077BA20; /*0x101059b2*/
break; /*0x101059b2*/
}
}
}
v46 = v33[v41]; /*0x101059b8*/
v47 = v41 + 1; /*0x101059bc*/
if ( v46 > 0x7F ) /*0x101059c0*/
return -3; /*0x101059c0*/
v48 = 0; /*0x101059c6*/
byte_1077B6C8 = v46; /*0x101059ca*/
if ( (_BYTE)v46 != 0 ) /*0x101059cf*/
{
while ( 1 ) /*0x101059e0*/
{
v49 = v33[v47++]; /*0x101059e0*/
if ( v49 > 0x7F ) /*0x101059e8*/
return -3; /*0x101059e8*/
dword_1077B6CC[v48++] = (258 * v49 * v21) >> 15; /*0x101059fa*/
if ( v48 >= (unsigned __int8)byte_1077B6C8 ) /*0x10105a0b*/
{
v18 = (_DWORD *)dword_1077BA20; /*0x10105a0d*/
break; /*0x10105a0d*/
}
v21 = dword_1077B8D4; /*0x101059d3*/
}
}
if ( v52 + v57 != v47 ) /*0x10105a1f*/
return -3; /*0x10105b5f*/
word_1077BA24 = ((*(_BYTE *)(dword_1077B8DC + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_1077B8DC + *v18 + 1) & 0x7F); /*0x10105a49*/
word_1077BA26 = (*(_BYTE *)(*v18 + dword_1077B8DC + 2 + 1) & 0x7F) /*0x10105a6d*/
+ ((*(_BYTE *)(*v18 + dword_1077B8DC + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_1077B8DC + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_1077B8DC + 4) & 0x7F) << 7); /*0x10105a90*/
word_1077BA28 = v50; /*0x10105a92*/
word_1077BA2A = (*(_BYTE *)(*v18 + dword_1077B8DC + 6 + 1) & 0x7F) /*0x10105ab5*/
+ ((*(_BYTE *)(*v18 + dword_1077B8DC + 6) & 0x7F) << 7);
word_1077BA2C = (*(_BYTE *)(*v18 + dword_1077B8DC + 8 + 1) & 0x7F) /*0x10105ad6*/
+ ((*(_BYTE *)(*v18 + dword_1077B8DC + 8) & 0x7F) << 7);
dword_1077BA30 = *v18 + dword_1077B8DC + 8 + 2; /*0x10105ae3*/
dword_1077AE94 = 0; /*0x10105aed*/
dword_1077AE98 = 0; /*0x10105af2*/
byte_1077B978 = 0; /*0x10105af7*/
byte_1077B979 = 0; /*0x10105afc*/
byte_1077B97A = 0; /*0x10105b01*/
word_1077BB3C = 0; /*0x10105b06*/
byte_1077BB3F = 1; /*0x10105b0c*/
byte_1077BB3E = 0; /*0x10105b13*/
if ( word_1077BA24 != 0 || byte_1077B9BC == 0 ) /*0x10105b20*/
dword_1077AE9C = 0; /*0x10105b2d*/
else
dword_1077AE9C = v50; /*0x10105b25*/
dword_1077AE8C = 0; /*0x10105b40*/
byte_1077B9BC = dword_1077B8EC != 0; /*0x10105b45*/
dword_1077AE88 = 2; /*0x10105b4b*/
return 0; /*0x101054b9*/
}
