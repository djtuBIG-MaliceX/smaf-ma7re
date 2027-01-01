// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019F970
// address: 0x1019f970
// end: 0x1019fbc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019F970(_WORD *a1, int *a2)
{
_WORD *v3; // edx
int *v4; // esi
int i; // ebx
int v6; // eax
__int16 j; // cx
__int16 v8; // ax
int *v9; // edx
__int16 v10; // bx
_WORD *v11; // esi
int v12; // edi
int k; // ebp
int v14; // eax
int v15; // eax
int v16; // esi
int v17; // eax
int v18; // ecx
int v19; // eax
int v20; // ecx
int v21; // edi
int v22; // ebx
int v24; // ebx
_WORD *v25; // edi
_DWORD *v26; // esi
int m; // ebp
int v28; // eax
__int16 v29; // ax
int v30; // ecx
__int16 v31; // dx
int v32; // ebx
int v33; // eax
__int16 v34; // cx
_WORD v35[2]; // [esp+10h] [ebp-14h] BYREF
__int16 v36; // [esp+14h] [ebp-10h]
_BYTE v37[12]; // [esp+18h] [ebp-Ch] BYREF
__int16 v38; // [esp+2Ch] [ebp+8h]

v3 = v35; /*0x1019f97b*/
v4 = a2; /*0x1019f97f*/
for ( i = 3; i != 0; --i ) /*0x1019f981*/
{
v6 = *v4; /*0x1019f986*/
if ( *v4 != 0 ) /*0x1019f98a*/
{
if ( *v4 <= 0 ) /*0x1019f993*/
{
j = 0; /*0x1019f9ac*/
if ( v6 < 0 && (v6 & 0x40000000) != 0 ) /*0x1019f9b7*/
{
do /*0x1019f9c8*/
{
v6 *= 2; /*0x1019f9c0*/
++j; /*0x1019f9c2*/
}
while ( (v6 & 0x40000000) != 0 ); /*0x1019f9c8*/
}
}
else
{
for ( j = 0; (v6 & 0x40000000) == 0; ++j ) /*0x1019f99c*/
v6 *= 2; /*0x1019f9a0*/
}
*v3 = j; /*0x1019f9ca*/
}
else
{
*v3 = 31; /*0x1019f98c*/
}
++v4; /*0x1019f9cd*/
++v3; /*0x1019f9d0*/
}
v8 = v35[1]; /*0x1019f9d6*/
if ( v35[1] >= v36 ) /*0x1019f9e1*/
v8 = v36; /*0x1019f9e3*/
v38 = v35[0]; /*0x1019f9ec*/
if ( v35[0] >= v8 ) /*0x1019f9f0*/
v38 = v8; /*0x1019f9f2*/
v9 = (int *)v37; /*0x1019f9fa*/
v10 = v38 - 3; /*0x1019fa00*/
v11 = v35; /*0x1019fa03*/
v12 = (char *)a2 - v37; /*0x1019fa07*/
for ( k = 3; k != 0; --k ) /*0x1019fa09*/
{
v14 = *(int *)((char *)v9 + v12); /*0x1019fa13*/
if ( v10 >= 0 ) /*0x1019fa16*/
v15 = v14 << v10; /*0x1019fa22*/
else
v15 = v14 >> (3 - v38); /*0x1019fa1c*/
*v9 = v15; /*0x1019fa24*/
*v11 = v15 >> 14; /*0x1019fa29*/
++v9; /*0x1019fa2c*/
++v11; /*0x1019fa2f*/
}
v16 = v36 * v36 + v35[1] * v35[1] + v35[0] * v35[0]; /*0x1019fa53*/
v17 = v16; /*0x1019fa57*/
if ( v16 <= 0 ) /*0x1019fa59*/
{
if ( v16 >= 0 ) /*0x1019fa73*/
{
v19 = 0; /*0x1019fa8e*/
}
else
{
v20 = 0; /*0x1019fa75*/
if ( (v16 & 0x40000000) != 0 ) /*0x1019fa7d*/
{
do /*0x1019fa88*/
{
v17 *= 2; /*0x1019fa80*/
++v20; /*0x1019fa82*/
}
while ( (v17 & 0x40000000) != 0 ); /*0x1019fa88*/
}
v19 = v20; /*0x1019fa8a*/
}
}
else
{
v18 = 0; /*0x1019fa5b*/
if ( (v16 & 0x40000000) == 0 ) /*0x1019fa63*/
{
do /*0x1019fa6d*/
{
v17 *= 2; /*0x1019fa65*/
++v18; /*0x1019fa67*/
}
while ( (v17 & 0x40000000) == 0 ); /*0x1019fa6d*/
}
v19 = v18; /*0x1019fa6f*/
}
if ( v16 != 0 ) /*0x1019fa92*/
{
v21 = v16 >> ((31 - v19) >> 1); /*0x1019fa9f*/
v22 = 0; /*0x1019faa1*/
do /*0x1019fabb*/
{
if ( (unsigned __int16)(((__int16)v21 + v16 / (__int16)v21) >> 1) == (_WORD)v21 ) /*0x1019fab2*/
break; /*0x1019fab2*/
++v22; /*0x1019fab4*/
v21 = ((__int16)v21 + v16 / (__int16)v21) >> 1; /*0x1019fab9*/
}
while ( (__int16)v22 < 6 ); /*0x1019fabb*/
if ( (_WORD)v21 != 0 ) /*0x1019fac0*/
{
v24 = (__int16)v21; /*0x1019fad8*/
v25 = a1; /*0x1019fadb*/
v26 = v37; /*0x1019fadf*/
for ( m = 3; m != 0; --m ) /*0x1019fae3*/
{
v28 = *v26 / v24; /*0x1019faeb*/
if ( (_WORD)v28 == 0 ) /*0x1019faf0*/
{
v29 = 0; /*0x1019faf2*/
goto LABEL_50; /*0x1019faf4*/
}
v30 = *v26 / v24; /*0x1019faf9*/
if ( (__int16)v28 <= 0 ) /*0x1019fafb*/
{
v31 = 0; /*0x1019fb10*/
if ( (v28 & 0x4000) == 0 ) /*0x1019fb15*/
goto LABEL_48; /*0x1019fb15*/
do /*0x1019fb1d*/
{
v30 *= 2; /*0x1019fb17*/
++v31; /*0x1019fb19*/
}
while ( (v30 & 0x4000) != 0 ); /*0x1019fb1d*/
}
else
{
v31 = 0; /*0x1019fafd*/
if ( (v28 & 0x4000) != 0 ) /*0x1019fb02*/
goto LABEL_48; /*0x1019fb02*/
do /*0x1019fb0a*/
{
v30 *= 2; /*0x1019fb04*/
++v31; /*0x1019fb06*/
}
while ( (v30 & 0x4000) == 0 ); /*0x1019fb0a*/
}
if ( v31 < 1 ) /*0x1019fb23*/
{
LABEL_48:
v29 = ((__int16)v28 <= 0) - 1 + 0x8000; /*0x1019fb25*/
goto LABEL_50; /*0x1019fb3c*/
}
v29 = 2 * v28; /*0x1019fb3e*/
LABEL_50:
*v25 = v29; /*0x1019fb40*/
++v26; /*0x1019fb43*/
++v25; /*0x1019fb46*/
}
if ( (__int16)(16 - v38) >= 0 ) /*0x1019fb5a*/
v32 = v24 << (16 - v38); /*0x1019fb62*/
else
v32 = v24 >> (v38 - 16); /*0x1019fb5e*/
if ( v32 == 0 ) /*0x1019fb68*/
return 0; /*0x1019fb68*/
v33 = v32; /*0x1019fb6e*/
if ( v32 > 0 ) /*0x1019fb70*/
{
v34 = 0; /*0x1019fb72*/
if ( (v32 & 0x40000000) == 0 ) /*0x1019fb7a*/
{
do /*0x1019fb88*/
{
v33 *= 2; /*0x1019fb80*/
++v34; /*0x1019fb82*/
}
while ( (v33 & 0x40000000) == 0 ); /*0x1019fb88*/
goto LABEL_61; /*0x1019fb88*/
}
return (v32 <= 0) + 0x7FFFFFFF; /*0x1019fb7a*/
}
v34 = 0; /*0x1019fb8e*/
if ( (v32 & 0x40000000) == 0 ) /*0x1019fb96*/
return (v32 <= 0) + 0x7FFFFFFF; /*0x1019fb96*/
do /*0x1019fba0*/
{
v33 *= 2; /*0x1019fb98*/
++v34; /*0x1019fb9a*/
}
while ( (v33 & 0x40000000) != 0 ); /*0x1019fba0*/
LABEL_61:
if ( v34 >= 1 ) /*0x1019fba6*/
return 2 * v32; /*0x1019fbbf*/
else
return (v32 <= 0) + 0x7FFFFFFF; /*0x1019fba8*/
}
}
*(_DWORD *)a1 = 0; /*0x1019fac8*/
a1[2] = 0; /*0x1019faca*/
return 0; /*0x1019fad7*/
}
