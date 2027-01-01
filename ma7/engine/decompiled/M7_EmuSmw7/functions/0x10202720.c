// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202720
// address: 0x10202720
// end: 0x102029ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10202720@<eax>(int a1@<ebx>, _BYTE *a2, unsigned int a3)
{
unsigned int v4; // eax
_BYTE *v5; // edi
int v6; // ebp
unsigned __int8 v7; // al
int v8; // ebp
unsigned __int8 v9; // al
int v10; // ebp
unsigned int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
unsigned __int16 v15; // ax
int v16; // ebp
int v17; // esi
char *v18; // esi
unsigned int i; // eax
int v20; // ebp
unsigned int v21; // ecx
int v22; // esi
int v23; // ebp
int v24; // eax
int v25; // ebp
unsigned int v26; // edx
int v27; // eax
int v28; // esi
int v29; // ebp
__int16 v30; // cx
int v31; // ebp
_BYTE *v32; // eax
int v33; // [esp+0h] [ebp-10h]
_BYTE v34[8]; // [esp+4h] [ebp-Ch] BYREF
unsigned int v35; // [esp+18h] [ebp+8h]

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x10202730*/
*(_BYTE *)(a1 + 11) = 127; /*0x10202732*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x1020273a*/
*(_BYTE *)(a1 + 15) = 127; /*0x1020273c*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x10202747*/
*(_BYTE *)(a1 + 528) = 127; /*0x10202749*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x10202754*/
*(_BYTE *)(a1 + 9) = 127; /*0x10202756*/
v33 = *(unsigned __int8 *)(a1 + 11) /*0x1020277f*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * *(unsigned __int8 *)(a1 + 528)
+ 4;
if ( v33 + 15 > a3 ) /*0x10202787*/
return 0; /*0x10202797*/
v4 = sub_10202670(a1: dword_1078DA5C); /*0x102027a1*/
v5 = a2; /*0x102027a6*/
v6 = sub_102026D0(a1: v4, a2); /*0x102027b1*/
a2[v6] = -112; /*0x102027b3*/
v7 = *(_BYTE *)(a1 + 8); /*0x102027b7*/
v8 = v6 + 1; /*0x102027bb*/
if ( v7 > 0x7Fu ) /*0x102027c7*/
v7 = 127; /*0x102027c9*/
a2[v8] = v7 | 0x80; /*0x102027d0*/
v9 = *(_BYTE *)(a1 + 9); /*0x102027d3*/
v10 = v8 + 1; /*0x102027d7*/
if ( v9 > 0x7Fu ) /*0x102027e3*/
v9 = 127; /*0x102027e5*/
a2[v10] = v9; /*0x102027ea*/
v11 = sub_10202670(a1: *(_DWORD *)a1); /*0x102027f7*/
v12 = sub_102026D0(a1: v11, a2: &a2[v10 + 1]) + v10 + 1; /*0x10202807*/
dword_1078DA60 = *(_DWORD *)a1; /*0x1020280b*/
v13 = sub_10202670(a1: *(_DWORD *)(a1 + 4)); /*0x10202813*/
v35 = sub_102026D0(a1: v13, a2: v34); /*0x10202825*/
v14 = sub_102026D0(a1: v33 + v35, a2: &a2[v12]) + v12; /*0x10202837*/
if ( v35 != 0 ) /*0x1020283b*/
{
qmemcpy(&a2[v14], v34, v35); /*0x10202848*/
v5 = a2; /*0x10202853*/
v14 += v35; /*0x10202857*/
}
v5[v14] = *(_BYTE *)(a1 + 11); /*0x1020285c*/
v15 = *(_WORD *)(a1 + 12); /*0x1020285f*/
v16 = v14 + 1; /*0x10202863*/
if ( v15 >= 0x19Au ) /*0x10202868*/
return 0; /*0x1020287b*/
v17 = 32 * v15; /*0x102028a2*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x102028a8*/
v18 = (char *)&unk_1066F1A2 + v17; /*0x102028aa*/
else
v18 = (char *)&unk_1066F1AD + v17; /*0x102028b2*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x102028bf*/
v5[v16++] = v18[i]; /*0x102028c4*/
v5[v16] = *(_BYTE *)(a1 + 15); /*0x102028d4*/
v20 = v16 + 1; /*0x102028da*/
v21 = 0; /*0x102028db*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x102028df*/
{
v22 = a1 + 16; /*0x102028e1*/
while ( 1 ) /*0x102028e4*/
{
if ( *(_BYTE *)v22 > 0x7Fu ) /*0x102028e7*/
*(_BYTE *)v22 = 127; /*0x102028e9*/
v5[v20] = *(_BYTE *)v22; /*0x102028ee*/
v23 = v20 + 1; /*0x102028f5*/
v24 = *(__int16 *)(v22 + 2) + 0x2000; /*0x102028f6*/
if ( v24 < 0 ) /*0x102028fb*/
break; /*0x102028fb*/
if ( v24 > 0x3FFF ) /*0x10202902*/
{
LOBYTE(v24) = -1; /*0x10202974*/
v5[v23 + 1] = 127; /*0x10202981*/
goto LABEL_34; /*0x10202985*/
}
if ( (unsigned int)v24 <= 0x7F ) /*0x10202907*/
goto LABEL_33; /*0x10202907*/
v5[v23 + 1] = ((unsigned int)v24 >> 7) & 0x7F; /*0x10202911*/
LABEL_34:
v5[v23] = v24 & 0x7F; /*0x10202925*/
v20 = v23 + 2; /*0x1020292e*/
++v21; /*0x10202931*/
v22 += 4; /*0x10202932*/
if ( v21 >= *(unsigned __int8 *)(a1 + 15) ) /*0x10202937*/
goto LABEL_35; /*0x10202937*/
}
LOBYTE(v24) = 0; /*0x1020291e*/
LABEL_33:
v5[v23 + 1] = 0; /*0x10202920*/
goto LABEL_34; /*0x10202920*/
}
LABEL_35:
v5[v20] = *(_BYTE *)(a1 + 528); /*0x10202939*/
v25 = v20 + 1; /*0x10202948*/
v26 = 0; /*0x10202949*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x1020294d*/
{
v27 = a1 + 530; /*0x1020294f*/
do /*0x102029a6*/
{
if ( *(_BYTE *)v27 > 0x7Fu ) /*0x10202958*/
*(_BYTE *)v27 = 127; /*0x1020295a*/
v5[v25] = *(_BYTE *)v27; /*0x1020295f*/
v28 = *(__int16 *)(v27 + 2); /*0x10202962*/
v29 = v25 + 1; /*0x10202966*/
if ( v28 < 0 ) /*0x10202969*/
{
LOBYTE(v30) = 0; /*0x1020298c*/
}
else if ( v28 > 127 ) /*0x1020296e*/
{
LOBYTE(v30) = 127; /*0x10202990*/
}
else
{
v30 = *(_WORD *)(v27 + 2); /*0x10202970*/
}
v5[v29] = v30; /*0x10202995*/
v25 = v29 + 1; /*0x1020299f*/
++v26; /*0x102029a0*/
v27 += 4; /*0x102029a1*/
}
while ( v26 < *(unsigned __int8 *)(a1 + 528) ); /*0x102029a6*/
}
v5[v25] = *(_BYTE *)(a1 + 1042); /*0x102029ae*/
v31 = v25 + 1; /*0x102029b7*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x102029ba*/
{
v32 = (_BYTE *)(a1 + 1043); /*0x102029c1*/
do /*0x102029eb*/
{
if ( *v32 > 0x7Fu ) /*0x102029d3*/
*v32 = 127; /*0x102029d5*/
v5[v31++] = *v32++; /*0x102029da*/
}
while ( (unsigned int)&v32[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x102029eb*/
}
return v31; /*0x1020278b*/
}
