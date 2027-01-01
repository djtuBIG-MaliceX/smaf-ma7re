// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10049DC0
// address: 0x10049dc0
// end: 0x1004a0cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10049DC0(int a1)
{
int v1; // ebx
int v2; // edi
_BYTE *v3; // ebp
unsigned int v4; // esi
unsigned __int8 v5; // al
_DWORD *v6; // ecx
int v8; // ecx
int v9; // ecx
int v10; // ecx
int v11; // esi
int v12; // edi
int v13; // ecx
int v14; // eax
int v15; // ecx
unsigned __int8 v16; // dl
int v17; // eax
_BYTE *v18; // ebp
int v19; // edi
int v20; // eax
int v21; // eax
unsigned int v22; // ebp
int v23; // eax
int v24; // edi
int v25; // edi
char *v26; // edi
int v27; // eax
int v28; // eax
int v29; // ebp
unsigned __int8 v30; // dl
__int64 v31; // rax
unsigned int v32; // edi
unsigned __int8 v33; // dl
__int64 v34; // rax
int v35; // [esp-Ch] [ebp-2Ch]
int v36; // [esp-8h] [ebp-28h]
int v37; // [esp-4h] [ebp-24h]
char v38; // [esp+13h] [ebp-Dh]
int v39; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x10049dc8*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x10049dd6*/
{
v2 = 0; /*0x10049dde*/
v3 = (_BYTE *)(v1 + 1318); /*0x10049de0*/
for ( i = 16; i != 0; --i ) /*0x10049de6*/
{
if ( *v3 != 2 ) /*0x10049df5*/
{
v4 = (unsigned __int8)*v3; /*0x10049df7*/
v5 = *(_BYTE *)(v1 + 1820); /*0x10049dfa*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1824); /*0x10049e0b*/
*(_BYTE *)(v1 + 1820) = v5 + 1; /*0x10049e12*/
if ( v4 > 0x18 ) /*0x10049e18*/
{
*v6 = 27; /*0x10049e28*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = 0; /*0x10049e2e*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = 0; /*0x10049e31*/
}
else
{
*v6 = 13; /*0x10049e1a*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = v2; /*0x10049e20*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = v4; /*0x10049e23*/
}
*(_DWORD *)(v1 + 20 * v5 + 1828) = 0; /*0x10049e34*/
*(_DWORD *)(v1 + 20 * v5 + 1840) = 0; /*0x10049e37*/
}
++v2; /*0x10049e3e*/
v3 += 16; /*0x10049e3f*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x10049e4c*/
return 1; /*0x10049e58*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x10049e65*/
return 0; /*0x10049e65*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x10049e6b*/
{
v8 = 0; /*0x10049e6d*/
v39 = 0; /*0x10049e6f*/
goto LABEL_15; /*0x10049e73*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x10049e7b*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x10049e84*/
return 0; /*0x10049ec9*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10049e86*/
v39 = v8; /*0x10049e8c*/
LABEL_15:
v10 = 5 * v8; /*0x10049e92*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x10049e9f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x10049ea9*/
*(_DWORD *)(v1 + 68) = v12; /*0x10049eab*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x10049eb1*/
v13 = *(_DWORD *)(v1 + 56); /*0x10049eb4*/
if ( v12 >= v13 ) /*0x10049ebb*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x10049ebd*/
return 0; /*0x10049ebd*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x10049eca*/
v15 = *(_DWORD *)(v11 + 8); /*0x10049ecd*/
v16 = *(_BYTE *)(v15 + v14); /*0x10049ed0*/
v17 = v14 + 1; /*0x10049ed3*/
*(_DWORD *)(v11 + 12) = v17; /*0x10049ed7*/
if ( v16 >= 0xF0u ) /*0x10049eda*/
{
switch ( v16 ) /*0x10049f4e*/
{
case 0xF0u: /*0x10049f4e*/
v29 = 0; /*0x1004a032*/
do /*0x1004a04a*/
{
v30 = *(_BYTE *)(v17 + v15); /*0x1004a034*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x1004a03f*/
v29 = (v30 & 0x7F) + (v29 << 7); /*0x1004a045*/
}
while ( v30 >= 0x80u ); /*0x1004a04a*/
v31 = sub_101EEFB0(a1: v1); /*0x1004a058*/
sub_10048090(a1: v31, a2: (char *)HIDWORD(v31), a3: v1, a4: v29 - 1); /*0x1004a05f*/
v21 = v29 + *(_DWORD *)(v11 + 12); /*0x1004a067*/
break; /*0x1004a069*/
case 0xF1u: /*0x10049f4e*/
case 0xF3u: /*0x10049f4e*/
v21 = v17 + 1; /*0x1004a0a4*/
break; /*0x1004a0a5*/
case 0xF2u: /*0x10049f4e*/
v21 = v17 + 2; /*0x1004a0a7*/
break; /*0x1004a0a7*/
case 0xF7u: /*0x10049f4e*/
v32 = 0; /*0x1004a06b*/
do /*0x1004a086*/
{
v33 = *(_BYTE *)(v17 + v15); /*0x1004a070*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x1004a07b*/
v32 = (v33 & 0x7F) + (v32 << 7); /*0x1004a081*/
}
while ( v33 >= 0x80u ); /*0x1004a086*/
v34 = sub_101EEFB0(a1: v1); /*0x1004a091*/
sub_10048090(a1: v34, a2: (char *)HIDWORD(v34), a3: v1, a4: v32); /*0x1004a098*/
v21 = v32 + *(_DWORD *)(v11 + 12); /*0x1004a0a0*/
break; /*0x1004a0a2*/
case 0xFFu: /*0x10049f4e*/
v38 = *(_BYTE *)(v17 + v15); /*0x10049f59*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x10049f5d*/
v22 = 0; /*0x10049f60*/
do /*0x10049f7d*/
{
v23 = *(_DWORD *)(v11 + 12); /*0x10049f62*/
v24 = v23 + 1; /*0x10049f68*/
LOBYTE(v23) = *(_BYTE *)(v15 + v23); /*0x10049f6d*/
*(_DWORD *)(v11 + 12) = v24; /*0x10049f72*/
v22 = (v23 & 0x7F) + (v22 << 7); /*0x10049f78*/
}
while ( (unsigned __int8)v23 >= 0x80u ); /*0x10049f7d*/
switch ( v38 ) /*0x10049f85*/
{
case '/': /*0x10049f85*/
*(_DWORD *)(v1 + 88) &= ~(1 << v39); /*0x1004a025*/
break;
case 'Q': /*0x10049f85*/
if ( v22 >= 3 && v22 <= 4 ) /*0x10049fcb*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v24 + v15 + 2) /*0x1004a002*/
+ (((*(unsigned __int8 *)(v24 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v24 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v21 = v22 + *(_DWORD *)(v11 + 12); /*0x1004a008*/
goto LABEL_43; /*0x1004a00a*/
}
break;
case '\x7F': /*0x10049f85*/
v25 = v24 - 1; /*0x10049f97*/
*(_DWORD *)(v11 + 12) = v25; /*0x10049f98*/
v26 = (char *)(v15 + v25); /*0x10049f9b*/
v27 = sub_101EEFB0(a1: v1); /*0x10049f9f*/
sub_100481C0(a1: v27, a2: v22, a3: v26, a4: a1); /*0x10049fad*/
v28 = *(_DWORD *)(v11 + 12) + 1; /*0x10049fb8*/
*(_DWORD *)(v11 + 12) = v28; /*0x10049fb9*/
v21 = v22 + v28; /*0x10049fbc*/
goto LABEL_43; /*0x10049fbe*/
default:
break; /*0x10049f85*/
}
v21 = v22 + *(_DWORD *)(v11 + 12); /*0x1004a02b*/
break; /*0x1004a02d*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x10049edf*/
{
*(_BYTE *)v11 = v16; /*0x10049ee9*/
}
else
{
v16 = *(_BYTE *)v11; /*0x10049ee1*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x10049ee4*/
}
v18 = (_BYTE *)(v15 + *(_DWORD *)(v11 + 12)); /*0x10049ef3*/
v37 = v18[1] & 0x7F; /*0x10049f08*/
v36 = *v18 & 0x7F; /*0x10049f0c*/
v35 = v16 & 0xF; /*0x10049f0d*/
v19 = v16 >> 4; /*0x10049f10*/
v20 = sub_101EEFB0(a1: v1); /*0x10049f13*/
((void (__cdecl *)(int, int, int, int, int))funcs_10049F1A[v19])(a1: v1, a2: v20, a3: v35, a4: v36, a5: v37); /*0x10049f1a*/
v21 = dword_10330A18[v19] + *(_DWORD *)(v11 + 12); /*0x10049f2e*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v21; /*0x1004a0aa*/
LABEL_44:
sub_10046C80(a1: v1 + 16, a2: v39); /*0x1004a0ad*/
return 1; /*0x10049e49*/
}
