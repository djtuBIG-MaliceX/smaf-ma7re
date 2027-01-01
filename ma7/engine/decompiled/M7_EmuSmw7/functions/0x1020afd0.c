// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020AFD0
// address: 0x1020afd0
// end: 0x1020b2cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020AFD0@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
{
unsigned __int8 *v3; // edi
unsigned int v5; // eax
int v6; // eax
int v7; // ebp
char v8; // al
int v9; // ebp
char v10; // al
unsigned int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
int v15; // ebp
unsigned __int8 *v16; // edx
int v17; // esi
unsigned int v18; // ecx
unsigned int v19; // eax
int v20; // ebp
unsigned int v21; // ecx
unsigned __int8 *v22; // esi
int v23; // eax
int v24; // ebp
unsigned __int16 v25; // ax
int v26; // ebp
unsigned int v27; // esi
unsigned __int8 *v28; // ecx
int v29; // edx
int v30; // ebp
char v31; // al
int v32; // ebp
_BYTE *v33; // eax
int v34; // [esp+4h] [ebp-10h]
_BYTE v35[8]; // [esp+8h] [ebp-Ch] BYREF
unsigned int v36; // [esp+18h] [ebp+4h]
unsigned int v37; // [esp+1Ch] [ebp+8h]
unsigned __int8 *v38; // [esp+1Ch] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x1020afd9*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1020afe5*/
*(_BYTE *)(a2 + 11) = 127; /*0x1020afe7*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x1020afef*/
*(_BYTE *)(a2 + 14) = 127; /*0x1020aff1*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x1020affc*/
*(_BYTE *)(a2 + 528) = 127; /*0x1020affe*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1020b009*/
*(_BYTE *)(a2 + 9) = 127; /*0x1020b00b*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x1020b034*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x1020b03d*/
return 0; /*0x1020b03f*/
v5 = sub_1020AF70(a1: dword_1078F11C); /*0x1020b057*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x1020b060*/
a1[v6] = -112; /*0x1020b067*/
v7 = v6 + 1; /*0x1020b06f*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x1020b073*/
v8 = *(_BYTE *)(a2 + 8); /*0x1020b084*/
else
v8 = 127; /*0x1020b075*/
a1[v7] = v8 | 0x80; /*0x1020b088*/
v9 = v7 + 1; /*0x1020b08f*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x1020b093*/
v10 = *(_BYTE *)(a2 + 9); /*0x1020b0a4*/
else
v10 = 127; /*0x1020b095*/
a1[v9] = v10; /*0x1020b0a6*/
v11 = sub_1020AF70(a1: *(_DWORD *)a2); /*0x1020b0b3*/
v12 = sub_10133610(a1: v11, a2: &a1[v9 + 1]) + v9 + 1; /*0x1020b0c5*/
dword_1078F120 = *(_DWORD *)a2; /*0x1020b0c9*/
v13 = sub_1020AF70(a1: *(_DWORD *)(a2 + 4)); /*0x1020b0d1*/
v37 = sub_10133610(a1: v13, a2: v35); /*0x1020b0ea*/
v14 = sub_10133610(a1: v37 + v34, a2: &a1[v12]) + v12; /*0x1020b0f7*/
if ( v37 != 0 ) /*0x1020b0fb*/
{
qmemcpy(&a1[v14], v35, v37); /*0x1020b109*/
v3 = (unsigned __int8 *)a2; /*0x1020b114*/
v14 += v37; /*0x1020b118*/
}
a1[v14] = v3[11]; /*0x1020b11d*/
v15 = v14 + 1; /*0x1020b123*/
v36 = 0; /*0x1020b126*/
if ( v3[10] != 0 ) /*0x1020b12e*/
{
v16 = v3 + 12; /*0x1020b135*/
v38 = v3 + 12; /*0x1020b13a*/
do /*0x1020b198*/
{
v17 = 10 * *v16; /*0x1020b148*/
v18 = (unsigned __int8)byte_10674C79[v17]; /*0x1020b14a*/
v19 = 0; /*0x1020b151*/
if ( byte_10674C79[v17] != 0 ) /*0x1020b155*/
{
do /*0x1020b181*/
{
if ( v36 >= 0x80 ) /*0x1020b168*/
break; /*0x1020b168*/
a1[v15++] = byte_10674C70[v19 + v17]; /*0x1020b171*/
++v19; /*0x1020b179*/
++v36; /*0x1020b17d*/
}
while ( v19 < v18 ); /*0x1020b181*/
v16 = v38; /*0x1020b183*/
}
v38 = ++v16; /*0x1020b194*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x1020b198*/
}
a1[v15] = v3[14]; /*0x1020b19d*/
v20 = v15 + 1; /*0x1020b1a3*/
v21 = 0; /*0x1020b1a4*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x1020b1aa*/
do
{
if ( *v22 > 0x7Fu ) /*0x1020b1b3*/
*v22 = 127; /*0x1020b1b5*/
a1[v20] = *v22; /*0x1020b1ba*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x1020b1c1*/
v24 = v20 + 1; /*0x1020b1c6*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x1020b1ce*/
if ( v25 <= 0x3FFFu ) /*0x1020b1e7*/
{
if ( v25 <= 0x7Fu ) /*0x1020b1ff*/
a1[v24 + 1] = 0; /*0x1020b20f*/
else
a1[v24 + 1] = (v25 >> 7) & 0x7F; /*0x1020b209*/
}
else
{
LOBYTE(v25) = -1; /*0x1020b1e9*/
a1[v24 + 1] = 127; /*0x1020b1f6*/
}
a1[v24] = v25 & 0x7F; /*0x1020b216*/
v20 = v24 + 2; /*0x1020b21d*/
++v21; /*0x1020b220*/
v22 += 4; /*0x1020b221*/
}
while ( v21 < v3[14] );
}
a1[v20] = v3[528]; /*0x1020b22e*/
v26 = v20 + 1; /*0x1020b237*/
v27 = 0; /*0x1020b238*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x1020b23e*/
do
{
if ( *v28 > 0x7Fu ) /*0x1020b247*/
*v28 = 127; /*0x1020b249*/
a1[v26] = *v28; /*0x1020b24e*/
v29 = *((__int16 *)v28 + 1); /*0x1020b251*/
v30 = v26 + 1; /*0x1020b255*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x1020b25b*/
a1[v30] = v31; /*0x1020b26c*/
v26 = v30 + 1; /*0x1020b276*/
++v27; /*0x1020b277*/
v28 += 4; /*0x1020b278*/
}
while ( v27 < v3[528] );
}
a1[v26] = v3[1042]; /*0x1020b285*/
v32 = v26 + 1; /*0x1020b28e*/
if ( v3[1042] != 0 ) /*0x1020b291*/
{
v33 = v3 + 1043; /*0x1020b298*/
do /*0x1020b2bb*/
{
if ( *v33 > 0x7Fu ) /*0x1020b2a3*/
*v33 = 127; /*0x1020b2a5*/
a1[v32++] = *v33++; /*0x1020b2aa*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x1020b2bb*/
}
return v32; /*0x1020b041*/
}
