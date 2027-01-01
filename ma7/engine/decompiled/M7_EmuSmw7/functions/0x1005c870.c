// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C870
// address: 0x1005c870
// end: 0x1005cb2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005C870@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x1005c878*/
*(_BYTE *)(a1 + 11) = 127; /*0x1005c87a*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x1005c882*/
*(_BYTE *)(a1 + 15) = 127; /*0x1005c884*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x1005c88f*/
*(_BYTE *)(a1 + 528) = 127; /*0x1005c891*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x1005c89c*/
*(_BYTE *)(a1 + 9) = 127; /*0x1005c89e*/
if ( *(unsigned __int8 *)(a1 + 11) /*0x1005c8cf*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * (unsigned int)*(unsigned __int8 *)(a1 + 528)
+ 4
+ 15 > a3 )
return 0; /*0x1005c8d6*/
sub_1005C810(a1: dword_1076CEFC); /*0x1005c8e0*/
v4 = a2; /*0x1005c8e5*/
v5 = sub_102026D0(); /*0x1005c8f0*/
*(_BYTE *)(a2 + v5) = -112; /*0x1005c8f2*/
v6 = *(_BYTE *)(a1 + 8); /*0x1005c8f6*/
v7 = v5 + 1; /*0x1005c8fa*/
if ( v6 > 0x7Fu ) /*0x1005c906*/
v6 = 127; /*0x1005c908*/
*(_BYTE *)(a2 + v7) = v6 | 0x80; /*0x1005c90f*/
v8 = *(_BYTE *)(a1 + 9); /*0x1005c912*/
v9 = v7 + 1; /*0x1005c916*/
if ( v8 > 0x7Fu ) /*0x1005c922*/
v8 = 127; /*0x1005c924*/
*(_BYTE *)(a2 + v9) = v8; /*0x1005c929*/
sub_1005C810(a1: *(_DWORD *)a1); /*0x1005c936*/
v10 = sub_102026D0() + v9 + 1; /*0x1005c946*/
dword_1076CF00 = *(_DWORD *)a1; /*0x1005c94a*/
sub_1005C810(a1: *(_DWORD *)(a1 + 4)); /*0x1005c952*/
v31 = sub_102026D0(); /*0x1005c964*/
v11 = sub_102026D0() + v10; /*0x1005c976*/
if ( v31 != 0 ) /*0x1005c97a*/
{
qmemcpy((void *)(v11 + a2), v30, v31); /*0x1005c987*/
v4 = a2; /*0x1005c992*/
v11 += v31; /*0x1005c996*/
}
*(_BYTE *)(v4 + v11) = *(_BYTE *)(a1 + 11); /*0x1005c99b*/
v12 = *(_WORD *)(a1 + 12); /*0x1005c99e*/
v13 = v11 + 1; /*0x1005c9a2*/
if ( v12 >= 0x19Au ) /*0x1005c9a7*/
return 0; /*0x1005c9b1*/
v14 = 32 * v12; /*0x1005c9d8*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x1005c9de*/
v15 = (char *)&unk_1033AE12 + v14; /*0x1005c9e0*/
else
v15 = (char *)&unk_1033AE1D + v14; /*0x1005c9e8*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x1005c9f5*/
*(_BYTE *)(v4 + v13++) = v15[i]; /*0x1005ca03*/
*(_BYTE *)(v4 + v13) = *(_BYTE *)(a1 + 15); /*0x1005ca13*/
v17 = v13 + 1; /*0x1005ca19*/
v18 = 0; /*0x1005ca1a*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x1005ca1e*/
{
v19 = a1 + 16; /*0x1005ca20*/
while ( 1 ) /*0x1005ca23*/
{
if ( *(_BYTE *)v19 > 0x7Fu ) /*0x1005ca26*/
*(_BYTE *)v19 = 127; /*0x1005ca28*/
*(_BYTE *)(v4 + v17) = *(_BYTE *)v19; /*0x1005ca2d*/
v20 = v17 + 1; /*0x1005ca34*/
v21 = *(__int16 *)(v19 + 2) + 0x2000; /*0x1005ca35*/
if ( v21 < 0 ) /*0x1005ca3a*/
break; /*0x1005ca3a*/
if ( v21 > 0x3FFF ) /*0x1005ca41*/
{
LOBYTE(v21) = -1; /*0x1005cab3*/
*(_BYTE *)(v4 + v20 + 1) = 127; /*0x1005cac0*/
goto LABEL_34; /*0x1005cac4*/
}
if ( (unsigned int)v21 <= 0x7F ) /*0x1005ca46*/
goto LABEL_33; /*0x1005ca46*/
*(_BYTE *)(v4 + v20 + 1) = ((unsigned int)v21 >> 7) & 0x7F; /*0x1005ca50*/
LABEL_34:
*(_BYTE *)(v4 + v20) = v21 & 0x7F; /*0x1005ca64*/
v17 = v20 + 2; /*0x1005ca6d*/
++v18; /*0x1005ca70*/
v19 += 4; /*0x1005ca71*/
if ( v18 >= *(unsigned __int8 *)(a1 + 15) ) /*0x1005ca76*/
goto LABEL_35; /*0x1005ca76*/
}
LOBYTE(v21) = 0; /*0x1005ca5d*/
LABEL_33:
*(_BYTE *)(v4 + v20 + 1) = 0; /*0x1005ca5f*/
goto LABEL_34; /*0x1005ca5f*/
}
LABEL_35:
*(_BYTE *)(v4 + v17) = *(_BYTE *)(a1 + 528); /*0x1005ca78*/
v22 = v17 + 1; /*0x1005ca87*/
v23 = 0; /*0x1005ca88*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x1005ca8c*/
{
v24 = a1 + 530; /*0x1005ca8e*/
do /*0x1005cae5*/
{
if ( *(_BYTE *)v24 > 0x7Fu ) /*0x1005ca97*/
*(_BYTE *)v24 = 127; /*0x1005ca99*/
*(_BYTE *)(v4 + v22) = *(_BYTE *)v24; /*0x1005ca9e*/
v25 = *(__int16 *)(v24 + 2); /*0x1005caa1*/
v26 = v22 + 1; /*0x1005caa5*/
if ( v25 < 0 ) /*0x1005caa8*/
{
LOBYTE(v27) = 0; /*0x1005cacb*/
}
else if ( v25 > 127 ) /*0x1005caad*/
{
LOBYTE(v27) = 127; /*0x1005cacf*/
}
else
{
v27 = *(_WORD *)(v24 + 2); /*0x1005caaf*/
}
*(_BYTE *)(v4 + v26) = v27; /*0x1005cad4*/
v22 = v26 + 1; /*0x1005cade*/
++v23; /*0x1005cadf*/
v24 += 4; /*0x1005cae0*/
}
while ( v23 < *(unsigned __int8 *)(a1 + 528) ); /*0x1005cae5*/
}
*(_BYTE *)(v4 + v22) = *(_BYTE *)(a1 + 1042); /*0x1005caed*/
v28 = v22 + 1; /*0x1005caf6*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x1005caf9*/
{
v29 = (_BYTE *)(a1 + 1043); /*0x1005cb00*/
do /*0x1005cb23*/
{
if ( *v29 > 0x7Fu ) /*0x1005cb0b*/
*v29 = 127; /*0x1005cb0d*/
*(_BYTE *)(v4 + v28++) = *v29++; /*0x1005cb12*/
}
while ( (unsigned int)&v29[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x1005cb23*/
}
return v28; /*0x1005c8d3*/
}
