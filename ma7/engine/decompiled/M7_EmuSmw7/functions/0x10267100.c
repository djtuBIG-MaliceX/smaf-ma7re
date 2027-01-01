// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10267100
// address: 0x10267100
// end: 0x102673df
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10267100@<eax>(int a1@<ebx>, _BYTE *a2, unsigned int a3)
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

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x10267110*/
*(_BYTE *)(a1 + 11) = 127; /*0x10267112*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x1026711a*/
*(_BYTE *)(a1 + 15) = 127; /*0x1026711c*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x10267127*/
*(_BYTE *)(a1 + 528) = 127; /*0x10267129*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x10267134*/
*(_BYTE *)(a1 + 9) = 127; /*0x10267136*/
v33 = *(unsigned __int8 *)(a1 + 11) /*0x1026715f*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * *(unsigned __int8 *)(a1 + 528)
+ 4;
if ( v33 + 15 > a3 ) /*0x10267167*/
return 0; /*0x10267177*/
v4 = sub_102670A0(a1: dword_10795D2C); /*0x10267181*/
v5 = a2; /*0x10267186*/
v6 = sub_102026D0(a1: v4, a2); /*0x10267191*/
a2[v6] = -112; /*0x10267193*/
v7 = *(_BYTE *)(a1 + 8); /*0x10267197*/
v8 = v6 + 1; /*0x1026719b*/
if ( v7 > 0x7Fu ) /*0x102671a7*/
v7 = 127; /*0x102671a9*/
a2[v8] = v7 | 0x80; /*0x102671b0*/
v9 = *(_BYTE *)(a1 + 9); /*0x102671b3*/
v10 = v8 + 1; /*0x102671b7*/
if ( v9 > 0x7Fu ) /*0x102671c3*/
v9 = 127; /*0x102671c5*/
a2[v10] = v9; /*0x102671ca*/
v11 = sub_102670A0(a1: *(_DWORD *)a1); /*0x102671d7*/
v12 = sub_102026D0(a1: v11, a2: &a2[v10 + 1]) + v10 + 1; /*0x102671e7*/
dword_10795D30 = *(_DWORD *)a1; /*0x102671eb*/
v13 = sub_102670A0(a1: *(_DWORD *)(a1 + 4)); /*0x102671f3*/
v35 = sub_102026D0(a1: v13, a2: v34); /*0x10267205*/
v14 = sub_102026D0(a1: v33 + v35, a2: &a2[v12]) + v12; /*0x10267217*/
if ( v35 != 0 ) /*0x1026721b*/
{
qmemcpy(&a2[v14], v34, v35); /*0x10267228*/
v5 = a2; /*0x10267233*/
v14 += v35; /*0x10267237*/
}
v5[v14] = *(_BYTE *)(a1 + 11); /*0x1026723c*/
v15 = *(_WORD *)(a1 + 12); /*0x1026723f*/
v16 = v14 + 1; /*0x10267243*/
if ( v15 >= 0x19Au ) /*0x10267248*/
return 0; /*0x1026725b*/
v17 = 32 * v15; /*0x10267282*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x10267288*/
v18 = (char *)&unk_10737D6A + v17; /*0x1026728a*/
else
v18 = (char *)&unk_10737D75 + v17; /*0x10267292*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x1026729f*/
v5[v16++] = v18[i]; /*0x102672a4*/
v5[v16] = *(_BYTE *)(a1 + 15); /*0x102672b4*/
v20 = v16 + 1; /*0x102672ba*/
v21 = 0; /*0x102672bb*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x102672bf*/
{
v22 = a1 + 16; /*0x102672c1*/
while ( 1 ) /*0x102672c4*/
{
if ( *(_BYTE *)v22 > 0x7Fu ) /*0x102672c7*/
*(_BYTE *)v22 = 127; /*0x102672c9*/
v5[v20] = *(_BYTE *)v22; /*0x102672ce*/
v23 = v20 + 1; /*0x102672d5*/
v24 = *(__int16 *)(v22 + 2) + 0x2000; /*0x102672d6*/
if ( v24 < 0 ) /*0x102672db*/
break; /*0x102672db*/
if ( v24 > 0x3FFF ) /*0x102672e2*/
{
LOBYTE(v24) = -1; /*0x10267354*/
v5[v23 + 1] = 127; /*0x10267361*/
goto LABEL_34; /*0x10267365*/
}
if ( (unsigned int)v24 <= 0x7F ) /*0x102672e7*/
goto LABEL_33; /*0x102672e7*/
v5[v23 + 1] = ((unsigned int)v24 >> 7) & 0x7F; /*0x102672f1*/
LABEL_34:
v5[v23] = v24 & 0x7F; /*0x10267305*/
v20 = v23 + 2; /*0x1026730e*/
++v21; /*0x10267311*/
v22 += 4; /*0x10267312*/
if ( v21 >= *(unsigned __int8 *)(a1 + 15) ) /*0x10267317*/
goto LABEL_35; /*0x10267317*/
}
LOBYTE(v24) = 0; /*0x102672fe*/
LABEL_33:
v5[v23 + 1] = 0; /*0x10267300*/
goto LABEL_34; /*0x10267300*/
}
LABEL_35:
v5[v20] = *(_BYTE *)(a1 + 528); /*0x10267319*/
v25 = v20 + 1; /*0x10267328*/
v26 = 0; /*0x10267329*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x1026732d*/
{
v27 = a1 + 530; /*0x1026732f*/
do /*0x10267386*/
{
if ( *(_BYTE *)v27 > 0x7Fu ) /*0x10267338*/
*(_BYTE *)v27 = 127; /*0x1026733a*/
v5[v25] = *(_BYTE *)v27; /*0x1026733f*/
v28 = *(__int16 *)(v27 + 2); /*0x10267342*/
v29 = v25 + 1; /*0x10267346*/
if ( v28 < 0 ) /*0x10267349*/
{
LOBYTE(v30) = 0; /*0x1026736c*/
}
else if ( v28 > 127 ) /*0x1026734e*/
{
LOBYTE(v30) = 127; /*0x10267370*/
}
else
{
v30 = *(_WORD *)(v27 + 2); /*0x10267350*/
}
v5[v29] = v30; /*0x10267375*/
v25 = v29 + 1; /*0x1026737f*/
++v26; /*0x10267380*/
v27 += 4; /*0x10267381*/
}
while ( v26 < *(unsigned __int8 *)(a1 + 528) ); /*0x10267386*/
}
v5[v25] = *(_BYTE *)(a1 + 1042); /*0x1026738e*/
v31 = v25 + 1; /*0x10267397*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x1026739a*/
{
v32 = (_BYTE *)(a1 + 1043); /*0x102673a1*/
do /*0x102673cb*/
{
if ( *v32 > 0x7Fu ) /*0x102673b3*/
*v32 = 127; /*0x102673b5*/
v5[v31++] = *v32++; /*0x102673ba*/
}
while ( (unsigned int)&v32[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x102673cb*/
}
return v31; /*0x1026716b*/
}
