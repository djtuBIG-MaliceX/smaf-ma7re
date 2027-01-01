// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180C40
// address: 0x10180c40
// end: 0x10180f4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10180C40(int a1)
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
int v18; // edi
int v19; // eax
int v20; // eax
unsigned int v21; // ebp
int v22; // eax
int v23; // edi
int v24; // edi
char *v25; // edi
int v26; // eax
int v27; // eax
int v28; // ebp
unsigned __int8 v29; // dl
__int64 v30; // rax
unsigned int v31; // edi
unsigned __int8 v32; // dl
__int64 v33; // rax
int v34; // [esp-Ch] [ebp-2Ch]
int v35; // [esp-8h] [ebp-28h]
char v36; // [esp+13h] [ebp-Dh]
int v37; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x10180c48*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x10180c56*/
{
v2 = 0; /*0x10180c5e*/
v3 = (_BYTE *)(v1 + 1318); /*0x10180c60*/
for ( i = 16; i != 0; --i ) /*0x10180c66*/
{
if ( *v3 != 2 ) /*0x10180c75*/
{
v4 = (unsigned __int8)*v3; /*0x10180c77*/
v5 = *(_BYTE *)(v1 + 1820); /*0x10180c7a*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1824); /*0x10180c8b*/
*(_BYTE *)(v1 + 1820) = v5 + 1; /*0x10180c92*/
if ( v4 > 0x18 ) /*0x10180c98*/
{
*v6 = 27; /*0x10180ca8*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = 0; /*0x10180cae*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = 0; /*0x10180cb1*/
}
else
{
*v6 = 13; /*0x10180c9a*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = v2; /*0x10180ca0*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = v4; /*0x10180ca3*/
}
*(_DWORD *)(v1 + 20 * v5 + 1828) = 0; /*0x10180cb4*/
*(_DWORD *)(v1 + 20 * v5 + 1840) = 0; /*0x10180cb7*/
}
++v2; /*0x10180cbe*/
v3 += 16; /*0x10180cbf*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x10180ccc*/
return 1; /*0x10180cd8*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x10180ce5*/
return 0; /*0x10180ce5*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x10180ceb*/
{
v8 = 0; /*0x10180ced*/
v37 = 0; /*0x10180cef*/
goto LABEL_15; /*0x10180cf3*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x10180cfb*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x10180d04*/
return 0; /*0x10180d49*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10180d06*/
v37 = v8; /*0x10180d0c*/
LABEL_15:
v10 = 5 * v8; /*0x10180d12*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x10180d1f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x10180d29*/
*(_DWORD *)(v1 + 68) = v12; /*0x10180d2b*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x10180d31*/
v13 = *(_DWORD *)(v1 + 56); /*0x10180d34*/
if ( v12 >= v13 ) /*0x10180d3b*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x10180d3d*/
return 0; /*0x10180d3d*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x10180d4a*/
v15 = *(_DWORD *)(v11 + 8); /*0x10180d4d*/
v16 = *(_BYTE *)(v15 + v14); /*0x10180d50*/
v17 = v14 + 1; /*0x10180d53*/
*(_DWORD *)(v11 + 12) = v17; /*0x10180d57*/
if ( v16 >= 0xF0u ) /*0x10180d5a*/
{
switch ( v16 ) /*0x10180dce*/
{
case 0xF0u: /*0x10180dce*/
v28 = 0; /*0x10180eb2*/
do /*0x10180eca*/
{
v29 = *(_BYTE *)(v17 + v15); /*0x10180eb4*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x10180ebf*/
v28 = (v29 & 0x7F) + (v28 << 7); /*0x10180ec5*/
}
while ( v29 >= 0x80u ); /*0x10180eca*/
v30 = sub_101EEFB0(a1: v1); /*0x10180ed8*/
sub_1017EC70(a1: v30, a2: (char *)HIDWORD(v30), a3: v1, a4: v28 - 1); /*0x10180edf*/
v20 = v28 + *(_DWORD *)(v11 + 12); /*0x10180ee7*/
break; /*0x10180ee9*/
case 0xF1u: /*0x10180dce*/
case 0xF3u: /*0x10180dce*/
v20 = v17 + 1; /*0x10180f24*/
break; /*0x10180f25*/
case 0xF2u: /*0x10180dce*/
v20 = v17 + 2; /*0x10180f27*/
break; /*0x10180f27*/
case 0xF7u: /*0x10180dce*/
v31 = 0; /*0x10180eeb*/
do /*0x10180f06*/
{
v32 = *(_BYTE *)(v17 + v15); /*0x10180ef0*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x10180efb*/
v31 = (v32 & 0x7F) + (v31 << 7); /*0x10180f01*/
}
while ( v32 >= 0x80u ); /*0x10180f06*/
v33 = sub_101EEFB0(a1: v1); /*0x10180f11*/
sub_1017EC70(a1: v33, a2: (char *)HIDWORD(v33), a3: v1, a4: v31); /*0x10180f18*/
v20 = v31 + *(_DWORD *)(v11 + 12); /*0x10180f20*/
break; /*0x10180f22*/
case 0xFFu: /*0x10180dce*/
v36 = *(_BYTE *)(v17 + v15); /*0x10180dd9*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x10180ddd*/
v21 = 0; /*0x10180de0*/
do /*0x10180dfd*/
{
v22 = *(_DWORD *)(v11 + 12); /*0x10180de2*/
v23 = v22 + 1; /*0x10180de8*/
LOBYTE(v22) = *(_BYTE *)(v15 + v22); /*0x10180ded*/
*(_DWORD *)(v11 + 12) = v23; /*0x10180df2*/
v21 = (v22 & 0x7F) + (v21 << 7); /*0x10180df8*/
}
while ( (unsigned __int8)v22 >= 0x80u ); /*0x10180dfd*/
switch ( v36 ) /*0x10180e05*/
{
case '/': /*0x10180e05*/
*(_DWORD *)(v1 + 88) &= ~(1 << v37); /*0x10180ea5*/
break;
case 'Q': /*0x10180e05*/
if ( v21 >= 3 && v21 <= 4 ) /*0x10180e4b*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v23 + v15 + 2) /*0x10180e82*/
+ (((*(unsigned __int8 *)(v23 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v23 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x10180e88*/
goto LABEL_43; /*0x10180e8a*/
}
break;
case '\x7F': /*0x10180e05*/
v24 = v23 - 1; /*0x10180e17*/
*(_DWORD *)(v11 + 12) = v24; /*0x10180e18*/
v25 = (char *)(v15 + v24); /*0x10180e1b*/
v26 = sub_101EEFB0(a1: v1); /*0x10180e1f*/
sub_1017EDA0(a1: v26, a2: v21, a3: v25, a4: a1); /*0x10180e2d*/
v27 = *(_DWORD *)(v11 + 12) + 1; /*0x10180e38*/
*(_DWORD *)(v11 + 12) = v27; /*0x10180e39*/
v20 = v21 + v27; /*0x10180e3c*/
goto LABEL_43; /*0x10180e3e*/
default:
break; /*0x10180e05*/
}
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x10180eab*/
break; /*0x10180ead*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x10180d5f*/
{
*(_BYTE *)v11 = v16; /*0x10180d69*/
}
else
{
v16 = *(_BYTE *)v11; /*0x10180d61*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x10180d64*/
}
v35 = *(_BYTE *)(v15 + *(_DWORD *)(v11 + 12)) & 0x7F; /*0x10180d8c*/
v34 = v16 & 0xF; /*0x10180d8d*/
v18 = v16 >> 4; /*0x10180d90*/
v19 = sub_101EEFB0(a1: v1); /*0x10180d93*/
((void (__cdecl *)(int, int, int, int))funcs_10180D9A[v18])(a1: v1, a2: v19, a3: v34, a4: v35); /*0x10180d9a*/
v20 = dword_10596D78[v18] + *(_DWORD *)(v11 + 12); /*0x10180dae*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v20; /*0x10180f2a*/
LABEL_44:
sub_1017D660(a1: v1 + 16, a2: v37); /*0x10180f2d*/
return 1; /*0x10180cc9*/
}
