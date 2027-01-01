// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C38F0
// address: 0x100c38f0
// end: 0x100c3bcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C38F0@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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

if ( *(_BYTE *)(a1 + 11) > 0x7Fu ) /*0x100c3900*/
*(_BYTE *)(a1 + 11) = 127; /*0x100c3902*/
if ( *(_BYTE *)(a1 + 15) > 0x7Fu ) /*0x100c390a*/
*(_BYTE *)(a1 + 15) = 127; /*0x100c390c*/
if ( *(_BYTE *)(a1 + 528) > 0x7Fu ) /*0x100c3917*/
*(_BYTE *)(a1 + 528) = 127; /*0x100c3919*/
if ( *(_BYTE *)(a1 + 9) > 0x7Fu ) /*0x100c3924*/
*(_BYTE *)(a1 + 9) = 127; /*0x100c3926*/
if ( *(unsigned __int8 *)(a1 + 11) /*0x100c3957*/
+ *(unsigned __int8 *)(a1 + 1042)
+ 3 * *(unsigned __int8 *)(a1 + 15)
+ 2 * (unsigned int)*(unsigned __int8 *)(a1 + 528)
+ 4
+ 15 > a3 )
return 0; /*0x100c3967*/
sub_100C3890(a1: dword_107751D4); /*0x100c3971*/
v4 = a2; /*0x100c3976*/
v5 = sub_102026D0(); /*0x100c3981*/
*(_BYTE *)(a2 + v5) = -112; /*0x100c3983*/
v6 = *(_BYTE *)(a1 + 8); /*0x100c3987*/
v7 = v5 + 1; /*0x100c398b*/
if ( v6 > 0x7Fu ) /*0x100c3997*/
v6 = 127; /*0x100c3999*/
*(_BYTE *)(a2 + v7) = v6 | 0x80; /*0x100c39a0*/
v8 = *(_BYTE *)(a1 + 9); /*0x100c39a3*/
v9 = v7 + 1; /*0x100c39a7*/
if ( v8 > 0x7Fu ) /*0x100c39b3*/
v8 = 127; /*0x100c39b5*/
*(_BYTE *)(a2 + v9) = v8; /*0x100c39ba*/
sub_100C3890(a1: *(_DWORD *)a1); /*0x100c39c7*/
v10 = sub_102026D0() + v9 + 1; /*0x100c39d7*/
dword_107751D8 = *(_DWORD *)a1; /*0x100c39db*/
sub_100C3890(a1: *(_DWORD *)(a1 + 4)); /*0x100c39e3*/
v31 = sub_102026D0(); /*0x100c39f5*/
v11 = sub_102026D0() + v10; /*0x100c3a07*/
if ( v31 != 0 ) /*0x100c3a0b*/
{
qmemcpy((void *)(v11 + a2), v30, v31); /*0x100c3a18*/
v4 = a2; /*0x100c3a23*/
v11 += v31; /*0x100c3a27*/
}
*(_BYTE *)(v4 + v11) = *(_BYTE *)(a1 + 11); /*0x100c3a2c*/
v12 = *(_WORD *)(a1 + 12); /*0x100c3a2f*/
v13 = v11 + 1; /*0x100c3a33*/
if ( v12 >= 0x19Au ) /*0x100c3a38*/
return 0; /*0x100c3a4b*/
v14 = 32 * v12; /*0x100c3a72*/
if ( *(_BYTE *)(a1 + 14) == 1 ) /*0x100c3a78*/
v15 = (char *)&unk_104079DA + v14; /*0x100c3a7a*/
else
v15 = (char *)&unk_104079E5 + v14; /*0x100c3a82*/
for ( i = 0; i < *(unsigned __int8 *)(a1 + 11); ++i ) /*0x100c3a8f*/
*(_BYTE *)(v4 + v13++) = v15[i]; /*0x100c3a94*/
*(_BYTE *)(v4 + v13) = *(_BYTE *)(a1 + 15); /*0x100c3aa4*/
v17 = v13 + 1; /*0x100c3aaa*/
v18 = 0; /*0x100c3aab*/
if ( *(_BYTE *)(a1 + 15) != 0 ) /*0x100c3aaf*/
{
v19 = a1 + 16; /*0x100c3ab1*/
while ( 1 ) /*0x100c3ab4*/
{
if ( *(_BYTE *)v19 > 0x7Fu ) /*0x100c3ab7*/
*(_BYTE *)v19 = 127; /*0x100c3ab9*/
*(_BYTE *)(v4 + v17) = *(_BYTE *)v19; /*0x100c3abe*/
v20 = v17 + 1; /*0x100c3ac5*/
v21 = *(__int16 *)(v19 + 2) + 0x2000; /*0x100c3ac6*/
if ( v21 < 0 ) /*0x100c3acb*/
break; /*0x100c3acb*/
if ( v21 > 0x3FFF ) /*0x100c3ad2*/
{
LOBYTE(v21) = -1; /*0x100c3b44*/
*(_BYTE *)(v4 + v20 + 1) = 127; /*0x100c3b51*/
goto LABEL_34; /*0x100c3b55*/
}
if ( (unsigned int)v21 <= 0x7F ) /*0x100c3ad7*/
goto LABEL_33; /*0x100c3ad7*/
*(_BYTE *)(v4 + v20 + 1) = ((unsigned int)v21 >> 7) & 0x7F; /*0x100c3ae1*/
LABEL_34:
*(_BYTE *)(v4 + v20) = v21 & 0x7F; /*0x100c3af5*/
v17 = v20 + 2; /*0x100c3afe*/
++v18; /*0x100c3b01*/
v19 += 4; /*0x100c3b02*/
if ( v18 >= *(unsigned __int8 *)(a1 + 15) ) /*0x100c3b07*/
goto LABEL_35; /*0x100c3b07*/
}
LOBYTE(v21) = 0; /*0x100c3aee*/
LABEL_33:
*(_BYTE *)(v4 + v20 + 1) = 0; /*0x100c3af0*/
goto LABEL_34; /*0x100c3af0*/
}
LABEL_35:
*(_BYTE *)(v4 + v17) = *(_BYTE *)(a1 + 528); /*0x100c3b09*/
v22 = v17 + 1; /*0x100c3b18*/
v23 = 0; /*0x100c3b19*/
if ( *(_BYTE *)(a1 + 528) != 0 ) /*0x100c3b1d*/
{
v24 = a1 + 530; /*0x100c3b1f*/
do /*0x100c3b76*/
{
if ( *(_BYTE *)v24 > 0x7Fu ) /*0x100c3b28*/
*(_BYTE *)v24 = 127; /*0x100c3b2a*/
*(_BYTE *)(v4 + v22) = *(_BYTE *)v24; /*0x100c3b2f*/
v25 = *(__int16 *)(v24 + 2); /*0x100c3b32*/
v26 = v22 + 1; /*0x100c3b36*/
if ( v25 < 0 ) /*0x100c3b39*/
{
LOBYTE(v27) = 0; /*0x100c3b5c*/
}
else if ( v25 > 127 ) /*0x100c3b3e*/
{
LOBYTE(v27) = 127; /*0x100c3b60*/
}
else
{
v27 = *(_WORD *)(v24 + 2); /*0x100c3b40*/
}
*(_BYTE *)(v4 + v26) = v27; /*0x100c3b65*/
v22 = v26 + 1; /*0x100c3b6f*/
++v23; /*0x100c3b70*/
v24 += 4; /*0x100c3b71*/
}
while ( v23 < *(unsigned __int8 *)(a1 + 528) ); /*0x100c3b76*/
}
*(_BYTE *)(v4 + v22) = *(_BYTE *)(a1 + 1042); /*0x100c3b7e*/
v28 = v22 + 1; /*0x100c3b87*/
if ( *(_BYTE *)(a1 + 1042) != 0 ) /*0x100c3b8a*/
{
v29 = (_BYTE *)(a1 + 1043); /*0x100c3b91*/
do /*0x100c3bbb*/
{
if ( *v29 > 0x7Fu ) /*0x100c3ba3*/
*v29 = 127; /*0x100c3ba5*/
*(_BYTE *)(v4 + v28++) = *v29++; /*0x100c3baa*/
}
while ( (unsigned int)&v29[-1043 - a1] < *(unsigned __int8 *)(a1 + 1042) ); /*0x100c3bbb*/
}
return v28; /*0x100c395b*/
}
