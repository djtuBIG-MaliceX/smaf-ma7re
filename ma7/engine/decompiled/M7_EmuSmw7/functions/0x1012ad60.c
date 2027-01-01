// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012AD60
// address: 0x1012ad60
// end: 0x1012b03f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012AD60@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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
char v30[8]; // [esp+4h] [ebp-Ch] BYREF
unsigned int v31; // [esp+18h] [ebp+8h]

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x1012ad70*/
*(_BYTE *)(a1 + 11) = 127; /*0x1012ad72*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x1012ad7a*/
*(_BYTE *)(a1 + 15) = 127; /*0x1012ad7c*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x1012ad87*/
*(_BYTE *)(a1 + 528) = 127; /*0x1012ad89*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x1012ad94*/
*(_BYTE *)(a1 + 9) = 127; /*0x1012ad96*/
if ( *(unsigned __int8 *)(a1 + 11) /*0x1012adc7*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * (unsigned int)*(unsigned __int8 *)(a1 + 528)
+ 4
+ 15 > a3 )
return 0; /*0x1012add7*/
sub_1012AD00(a1: dword_1077D4AC); /*0x1012ade1*/
v4 = a2; /*0x1012ade6*/
v5 = sub_102026D0(); /*0x1012adf1*/
*(_BYTE *)(a2 + v5) = -112; /*0x1012adf3*/
v6 = *(_BYTE *)(a1 + 8); /*0x1012adf7*/
v7 = v5 + 1; /*0x1012adfb*/
if ( v6 > 0x7Fu ) /*0x1012ae07*/
v6 = 127; /*0x1012ae09*/
*(_BYTE *)(a2 + v7) = v6 | 0x80; /*0x1012ae10*/
v8 = *(_BYTE *)(a1 + 9); /*0x1012ae13*/
v9 = v7 + 1; /*0x1012ae17*/
if ( v8 > 0x7Fu ) /*0x1012ae23*/
v8 = 127; /*0x1012ae25*/
*(_BYTE *)(a2 + v9) = v8; /*0x1012ae2a*/
sub_1012AD00(a1: *(_DWORD *)a1); /*0x1012ae37*/
v10 = sub_102026D0() + v9 + 1; /*0x1012ae47*/
dword_1077D4B0 = *(_DWORD *)a1; /*0x1012ae4b*/
sub_1012AD00(a1: *(_DWORD *)(a1 + 4)); /*0x1012ae53*/
v31 = sub_102026D0(); /*0x1012ae65*/
v11 = sub_102026D0() + v10; /*0x1012ae77*/
if ( v31 != 0 ) /*0x1012ae7b*/
{
qmemcpy((void *)(v11 + a2), v30, v31); /*0x1012ae88*/
v4 = a2; /*0x1012ae93*/
v11 += v31; /*0x1012ae97*/
}
*(_BYTE *)(v4 + v11) = *(_BYTE *)(a1 + 11); /*0x1012ae9c*/
v12 = *(_WORD *)(a1 + 12); /*0x1012ae9f*/
v13 = v11 + 1; /*0x1012aea3*/
if ( v12 >= 0x19Au ) /*0x1012aea8*/
return 0; /*0x1012aebb*/
v14 = 32 * v12; /*0x1012aee2*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x1012aee8*/
v15 = (char *)&unk_104D45A2 + v14; /*0x1012aeea*/
else
v15 = (char *)&unk_104D45AD + v14; /*0x1012aef2*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x1012aeff*/
*(_BYTE *)(v4 + v13++) = v15[i]; /*0x1012af04*/
*(_BYTE *)(v4 + v13) = *(_BYTE *)(a1 + 15); /*0x1012af14*/
v17 = v13 + 1; /*0x1012af1a*/
v18 = 0; /*0x1012af1b*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x1012af1f*/
{
v19 = a1 + 16; /*0x1012af21*/
while ( 1 ) /*0x1012af24*/
{
if ( *(_BYTE *)v19 > 0x7Fu ) /*0x1012af27*/
*(_BYTE *)v19 = 127; /*0x1012af29*/
*(_BYTE *)(v4 + v17) = *(_BYTE *)v19; /*0x1012af2e*/
v20 = v17 + 1; /*0x1012af35*/
v21 = *(__int16 *)(v19 + 2) + 0x2000; /*0x1012af36*/
if ( v21 < 0 ) /*0x1012af3b*/
break; /*0x1012af3b*/
if ( v21 > 0x3FFF ) /*0x1012af42*/
{
LOBYTE(v21) = -1; /*0x1012afb4*/
*(_BYTE *)(v4 + v20 + 1) = 127; /*0x1012afc1*/
goto LABEL_34; /*0x1012afc5*/
}
if ( (unsigned int)v21 <= 0x7F ) /*0x1012af47*/
goto LABEL_33; /*0x1012af47*/
*(_BYTE *)(v4 + v20 + 1) = ((unsigned int)v21 >> 7) & 0x7F; /*0x1012af51*/
LABEL_34:
*(_BYTE *)(v4 + v20) = v21 & 0x7F; /*0x1012af65*/
v17 = v20 + 2; /*0x1012af6e*/
++v18; /*0x1012af71*/
v19 += 4; /*0x1012af72*/
if ( v18 >= *(unsigned __int8 *)(a1 + 15) ) /*0x1012af77*/
goto LABEL_35; /*0x1012af77*/
}
LOBYTE(v21) = 0; /*0x1012af5e*/
LABEL_33:
*(_BYTE *)(v4 + v20 + 1) = 0; /*0x1012af60*/
goto LABEL_34; /*0x1012af60*/
}
LABEL_35:
*(_BYTE *)(v4 + v17) = *(_BYTE *)(a1 + 528); /*0x1012af79*/
v22 = v17 + 1; /*0x1012af88*/
v23 = 0; /*0x1012af89*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x1012af8d*/
{
v24 = a1 + 530; /*0x1012af8f*/
do /*0x1012afe6*/
{
if ( *(_BYTE *)v24 > 0x7Fu ) /*0x1012af98*/
*(_BYTE *)v24 = 127; /*0x1012af9a*/
*(_BYTE *)(v4 + v22) = *(_BYTE *)v24; /*0x1012af9f*/
v25 = *(__int16 *)(v24 + 2); /*0x1012afa2*/
v26 = v22 + 1; /*0x1012afa6*/
if ( v25 < 0 ) /*0x1012afa9*/
{
LOBYTE(v27) = 0; /*0x1012afcc*/
}
else if ( v25 > 127 ) /*0x1012afae*/
{
LOBYTE(v27) = 127; /*0x1012afd0*/
}
else
{
v27 = *(_WORD *)(v24 + 2); /*0x1012afb0*/
}
*(_BYTE *)(v4 + v26) = v27; /*0x1012afd5*/
v22 = v26 + 1; /*0x1012afdf*/
++v23; /*0x1012afe0*/
v24 += 4; /*0x1012afe1*/
}
while ( v23 < *(unsigned __int8 *)(a1 + 528) ); /*0x1012afe6*/
}
*(_BYTE *)(v4 + v22) = *(_BYTE *)(a1 + 1042); /*0x1012afee*/
v28 = v22 + 1; /*0x1012aff7*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x1012affa*/
{
v29 = (_BYTE *)(a1 + 1043); /*0x1012b001*/
do /*0x1012b02b*/
{
if ( *v29 > 0x7Fu ) /*0x1012b013*/
*v29 = 127; /*0x1012b015*/
*(_BYTE *)(v4 + v28++) = *v29++; /*0x1012b01a*/
}
while ( (unsigned int)&v29[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x1012b02b*/
}
return v28; /*0x1012adcb*/
}
