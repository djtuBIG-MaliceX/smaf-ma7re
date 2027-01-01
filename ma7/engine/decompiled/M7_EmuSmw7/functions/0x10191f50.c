// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191F50
// address: 0x10191f50
// end: 0x1019220e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10191F50@<eax>(int a1@<ebx>, int a2, unsigned int a3)
{
int v4; // edi
int v5; // ebp
unsigned __int8 v6; // al
int v7; // ebp
unsigned __int8 v8; // al
int v9; // ebp
int v10; // ebp
int v11; // ebp
unsigned __int16 v12; // ax
int v13; // ebp
int v14; // esi
char *v15; // esi
unsigned int i; // eax
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // ebp
int v21; // eax
int v22; // ebp
unsigned int v23; // edx
int v24; // eax
int v25; // esi
int v26; // ebp
__int16 v27; // cx
int v28; // ebp
_BYTE *v29; // eax
char v30[8]; // [esp+4h] [ebp-8h] BYREF
unsigned int v31; // [esp+14h] [ebp+8h]

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x10191f58*/
*(_BYTE *)(a1 + 11) = 127; /*0x10191f5a*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x10191f62*/
*(_BYTE *)(a1 + 15) = 127; /*0x10191f64*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x10191f6f*/
*(_BYTE *)(a1 + 528) = 127; /*0x10191f71*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x10191f7c*/
*(_BYTE *)(a1 + 9) = 127; /*0x10191f7e*/
if ( *(unsigned __int8 *)(a1 + 11) /*0x10191faf*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * (unsigned int)*(unsigned __int8 *)(a1 + 528)
+ 4
+ 15 > a3 )
return 0; /*0x10191fb6*/
sub_10191EF0(a1: dword_10785784); /*0x10191fc0*/
v4 = a2; /*0x10191fc5*/
v5 = sub_102026D0(); /*0x10191fd0*/
*(_BYTE *)(a2 + v5) = -112; /*0x10191fd2*/
v6 = *(_BYTE *)(a1 + 8); /*0x10191fd6*/
v7 = v5 + 1; /*0x10191fda*/
if ( v6 > 0x7Fu ) /*0x10191fe6*/
v6 = 127; /*0x10191fe8*/
*(_BYTE *)(a2 + v7) = v6 | 0x80; /*0x10191fef*/
v8 = *(_BYTE *)(a1 + 9); /*0x10191ff2*/
v9 = v7 + 1; /*0x10191ff6*/
if ( v8 > 0x7Fu ) /*0x10192002*/
v8 = 127; /*0x10192004*/
*(_BYTE *)(a2 + v9) = v8; /*0x10192009*/
sub_10191EF0(a1: *(_DWORD *)a1); /*0x10192016*/
v10 = sub_102026D0() + v9 + 1; /*0x10192026*/
dword_10785788 = *(_DWORD *)a1; /*0x1019202a*/
sub_10191EF0(a1: *(_DWORD *)(a1 + 4)); /*0x10192032*/
v31 = sub_102026D0(); /*0x10192044*/
v11 = sub_102026D0() + v10; /*0x10192056*/
if ( v31 != 0 ) /*0x1019205a*/
{
qmemcpy((void *)(v11 + a2), v30, v31); /*0x10192067*/
v4 = a2; /*0x10192072*/
v11 += v31; /*0x10192076*/
}
*(_BYTE *)(v4 + v11) = *(_BYTE *)(a1 + 11); /*0x1019207b*/
v12 = *(_WORD *)(a1 + 12); /*0x1019207e*/
v13 = v11 + 1; /*0x10192082*/
if ( v12 >= 0x19Au ) /*0x10192087*/
return 0; /*0x10192091*/
v14 = 32 * v12; /*0x101920b8*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x101920be*/
v15 = (char *)&unk_105A116A + v14; /*0x101920c0*/
else
v15 = (char *)&unk_105A1175 + v14; /*0x101920c8*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x101920d5*/
*(_BYTE *)(v4 + v13++) = v15[i]; /*0x101920e3*/
*(_BYTE *)(v4 + v13) = *(_BYTE *)(a1 + 15); /*0x101920f3*/
v17 = v13 + 1; /*0x101920f9*/
v18 = 0; /*0x101920fa*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x101920fe*/
{
v19 = a1 + 16; /*0x10192100*/
while ( 1 ) /*0x10192103*/
{
if ( *(_BYTE *)v19 > 0x7Fu ) /*0x10192106*/
*(_BYTE *)v19 = 127; /*0x10192108*/
*(_BYTE *)(v4 + v17) = *(_BYTE *)v19; /*0x1019210d*/
v20 = v17 + 1; /*0x10192114*/
v21 = *(__int16 *)(v19 + 2) + 0x2000; /*0x10192115*/
if ( v21 < 0 ) /*0x1019211a*/
break; /*0x1019211a*/
if ( v21 > 0x3FFF ) /*0x10192121*/
{
LOBYTE(v21) = -1; /*0x10192193*/
*(_BYTE *)(v4 + v20 + 1) = 127; /*0x101921a0*/
goto LABEL_34; /*0x101921a4*/
}
if ( (unsigned int)v21 <= 0x7F ) /*0x10192126*/
goto LABEL_33; /*0x10192126*/
*(_BYTE *)(v4 + v20 + 1) = ((unsigned int)v21 >> 7) & 0x7F; /*0x10192130*/
LABEL_34:
*(_BYTE *)(v4 + v20) = v21 & 0x7F; /*0x10192144*/
v17 = v20 + 2; /*0x1019214d*/
++v18; /*0x10192150*/
v19 += 4; /*0x10192151*/
if ( v18 >= *(unsigned __int8 *)(a1 + 15) ) /*0x10192156*/
goto LABEL_35; /*0x10192156*/
}
LOBYTE(v21) = 0; /*0x1019213d*/
LABEL_33:
*(_BYTE *)(v4 + v20 + 1) = 0; /*0x1019213f*/
goto LABEL_34; /*0x1019213f*/
}
LABEL_35:
*(_BYTE *)(v4 + v17) = *(_BYTE *)(a1 + 528); /*0x10192158*/
v22 = v17 + 1; /*0x10192167*/
v23 = 0; /*0x10192168*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x1019216c*/
{
v24 = a1 + 530; /*0x1019216e*/
do /*0x101921c5*/
{
if ( *(_BYTE *)v24 > 0x7Fu ) /*0x10192177*/
*(_BYTE *)v24 = 127; /*0x10192179*/
*(_BYTE *)(v4 + v22) = *(_BYTE *)v24; /*0x1019217e*/
v25 = *(__int16 *)(v24 + 2); /*0x10192181*/
v26 = v22 + 1; /*0x10192185*/
if ( v25 < 0 ) /*0x10192188*/
{
LOBYTE(v27) = 0; /*0x101921ab*/
}
else if ( v25 > 127 ) /*0x1019218d*/
{
LOBYTE(v27) = 127; /*0x101921af*/
}
else
{
v27 = *(_WORD *)(v24 + 2); /*0x1019218f*/
}
*(_BYTE *)(v4 + v26) = v27; /*0x101921b4*/
v22 = v26 + 1; /*0x101921be*/
++v23; /*0x101921bf*/
v24 += 4; /*0x101921c0*/
}
while ( v23 < *(unsigned __int8 *)(a1 + 528) ); /*0x101921c5*/
}
*(_BYTE *)(v4 + v22) = *(_BYTE *)(a1 + 1042); /*0x101921cd*/
v28 = v22 + 1; /*0x101921d6*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x101921d9*/
{
v29 = (_BYTE *)(a1 + 1043); /*0x101921e0*/
do /*0x10192203*/
{
if ( *v29 > 0x7Fu ) /*0x101921eb*/
*v29 = 127; /*0x101921ed*/
*(_BYTE *)(v4 + v28++) = *v29++; /*0x101921f2*/
}
while ( (unsigned int)&v29[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x10192203*/
}
return v28; /*0x10191fb3*/
}
