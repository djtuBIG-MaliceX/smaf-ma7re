// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171AF0
// address: 0x10171af0
// end: 0x10171d7f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171AF0@<eax>(int a1@<edx>, int a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
int v5; // edi
unsigned int v6; // edi
int v7; // esi
int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
int v13; // edi
int v14; // eax
unsigned int v15; // eax
int v16; // edi
int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x10171af4*/
*(_DWORD *)(a4 + 20) = 0; /*0x10171b09*/
v4[6] = 0; /*0x10171b0c*/
v4[7] = 0; /*0x10171b0f*/
v4[8] = 0; /*0x10171b12*/
a4 = 255; /*0x10171b15*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x10171b22*/
if ( v5 < 0 ) /*0x10171b29*/
return -16; /*0x10171b29*/
if ( a4 != 0 ) /*0x10171b33*/
return -16; /*0x10171b33*/
v6 = v5 + 8; /*0x10171b3d*/
v22 = v6; /*0x10171b47*/
if ( a3 != 2 ) /*0x10171b4b*/
{
v7 = *(unsigned __int8 *)(v6 + a2 - 1) + (*(unsigned __int8 *)(v6 + a2 - 2) << 8); /*0x10171b5c*/
if ( v7 != (unsigned __int16)sub_1019CE20(a1: v6, a2) ) /*0x10171b6b*/
return -16; /*0x10171b6b*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x10171b8a*/
if ( v8 < 5 || a4 != 1 ) /*0x10171ba0*/
return -16; /*0x10171d75*/
v9 = *(_BYTE *)(a2 + 17); /*0x10171ba6*/
v10 = v9 & 0xF0; /*0x10171bac*/
v21 = v9; /*0x10171bb2*/
if ( (v9 & 0xF0) == 0 || v10 == 16 || v10 == 32 )
{
LABEL_18:
v4[3] = 2; /*0x10171c10*/
LABEL_19:
v12 = v8 + 16; /*0x10171c13*/
v4[6] = v8; /*0x10171c1e*/
v4[5] = a2 + 16; /*0x10171c21*/
v13 = v8 + 16 + a2; /*0x10171c32*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x10171c36*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x10171c51*/
{
v4[7] = v13 + 8; /*0x10171c56*/
v4[8] = v14; /*0x10171c59*/
}
v15 = 0; /*0x10171c60*/
v16 = 0; /*0x10171c65*/
v21 = 0; /*0x10171c69*/
if ( v22 <= v12 + 10 ) /*0x10171c6d*/
{
LABEL_40:
if ( a3 == 1 ) /*0x10171cf9*/
return 0; /*0x10171cfd*/
if ( v16 == 0 ) /*0x10171d1e*/
return -22; /*0x10171d22*/
switch ( v4[3] ) /*0x10171d37*/
{
case 2: /*0x10171d37*/
result = sub_10247490(a1: v15, a2: v4); /*0x10171d40*/
break; /*0x10171d4e*/
case 3: /*0x10171d37*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x10171d52*/
break; /*0x10171d60*/
case 5: /*0x10171d37*/
case 7: /*0x10171d37*/
result = sub_10247580(a1: v4); /*0x10171d64*/
break; /*0x10171d72*/
default:
return -16;
}
return result; /*0x10171d03*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: v12 + a2, a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x10171c8a*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x10171c9a*/
if ( a4 == 3 ) /*0x10171ca0*/
{
switch ( v20 ) /*0x10171cba*/
{
case 5: /*0x10171cba*/
v19 = v4[3] == 3; /*0x10171cbc*/
goto LABEL_35; /*0x10171cc0*/
case 6: /*0x10171cba*/
v19 = v4[3] == 5; /*0x10171cc7*/
goto LABEL_35; /*0x10171ccb*/
case 7: /*0x10171cba*/
v19 = v4[3] == 7; /*0x10171cd2*/
goto LABEL_35; /*0x10171cd2*/
default:
break; /*0x10171cba*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x10171cab*/
{
v19 = v4[3] == 2; /*0x10171cad*/
LABEL_35:
if ( v19 && v16 == 0 ) /*0x10171cda*/
{
v16 = v18 + a2; /*0x10171cdc*/
v21 = v17; /*0x10171cdf*/
}
}
v12 = v17 + v18; /*0x10171ce3*/
if ( v22 <= v12 + 10 ) /*0x10171cee*/
{
v15 = v21; /*0x10171cf0*/
goto LABEL_40; /*0x10171cf0*/
}
}
}
if ( v10 == 48 || v10 == 64 || v10 == 80 ) /*0x10171bcf*/
{
switch ( v9 & 0xF ) /*0x10171be2*/
{
case 0: /*0x10171be2*/
case 1: /*0x10171be2*/
goto LABEL_18;
case 2: /*0x10171be2*/
case 3: /*0x10171be2*/
v4[3] = 3; /*0x10171be9*/
goto LABEL_19; /*0x10171bf0*/
case 4: /*0x10171be2*/
case 5: /*0x10171be2*/
case 6: /*0x10171be2*/
case 7: /*0x10171be2*/
case 8: /*0x10171be2*/
v4[3] = 5; /*0x10171bf2*/
goto LABEL_19; /*0x10171bf9*/
case 9: /*0x10171be2*/
case 0xA: /*0x10171be2*/
v4[3] = 7; /*0x10171bfb*/
goto LABEL_19; /*0x10171c02*/
default:
return -18;
}
}
return -18; /*0x10171c04*/
}
