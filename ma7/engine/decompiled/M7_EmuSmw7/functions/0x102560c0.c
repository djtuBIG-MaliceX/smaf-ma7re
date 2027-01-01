// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102560C0
// address: 0x102560c0
// end: 0x102563cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102560C0(int a1)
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
int v30; // eax
char *v31; // edx
unsigned int v32; // edi
unsigned __int8 v33; // dl
int v34; // eax
char *v35; // edx
int v36; // [esp-Ch] [ebp-2Ch]
int v37; // [esp-8h] [ebp-28h]
char v38; // [esp+13h] [ebp-Dh]
int v39; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x102560c8*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x102560d6*/
{
v2 = 0; /*0x102560de*/
v3 = (_BYTE *)(v1 + 1318); /*0x102560e0*/
for ( i = 16; i != 0; --i ) /*0x102560e6*/
{
if ( *v3 != 2 ) /*0x102560f5*/
{
v4 = (unsigned __int8)*v3; /*0x102560f7*/
v5 = *(_BYTE *)(v1 + 1820); /*0x102560fa*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1824); /*0x1025610b*/
*(_BYTE *)(v1 + 1820) = v5 + 1; /*0x10256112*/
if ( v4 > 0x18 ) /*0x10256118*/
{
*v6 = 27; /*0x10256128*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = 0; /*0x1025612e*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = 0; /*0x10256131*/
}
else
{
*v6 = 13; /*0x1025611a*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = v2; /*0x10256120*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = v4; /*0x10256123*/
}
*(_DWORD *)(v1 + 20 * v5 + 1828) = 0; /*0x10256134*/
*(_DWORD *)(v1 + 20 * v5 + 1840) = 0; /*0x10256137*/
}
++v2; /*0x1025613e*/
v3 += 16; /*0x1025613f*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x1025614c*/
return 1; /*0x10256158*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x10256165*/
return 0; /*0x10256165*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x1025616b*/
{
v8 = 0; /*0x1025616d*/
v39 = 0; /*0x1025616f*/
goto LABEL_15; /*0x10256173*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x1025617b*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x10256184*/
return 0; /*0x102561c9*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10256186*/
v39 = v8; /*0x1025618c*/
LABEL_15:
v10 = 5 * v8; /*0x10256192*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x1025619f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x102561a9*/
*(_DWORD *)(v1 + 68) = v12; /*0x102561ab*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x102561b1*/
v13 = *(_DWORD *)(v1 + 56); /*0x102561b4*/
if ( v12 >= v13 ) /*0x102561bb*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x102561bd*/
return 0; /*0x102561bd*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x102561ca*/
v15 = *(_DWORD *)(v11 + 8); /*0x102561cd*/
v16 = *(_BYTE *)(v15 + v14); /*0x102561d0*/
v17 = v14 + 1; /*0x102561d3*/
*(_DWORD *)(v11 + 12) = v17; /*0x102561d7*/
if ( v16 >= 0xF0u ) /*0x102561da*/
{
switch ( v16 ) /*0x1025624e*/
{
case 0xF0u: /*0x1025624e*/
v28 = 0; /*0x10256332*/
do /*0x1025634a*/
{
v29 = *(_BYTE *)(v17 + v15); /*0x10256334*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x1025633f*/
v28 = (v29 & 0x7F) + (v28 << 7); /*0x10256345*/
}
while ( v29 >= 0x80u ); /*0x1025634a*/
v30 = sub_101EEFB0(this: (_DWORD *)v1); /*0x10256358*/
sub_10254290(a1: v30, a2: v31, a3: v1, a4: v28 - 1); /*0x1025635f*/
v20 = v28 + *(_DWORD *)(v11 + 12); /*0x10256367*/
break; /*0x10256369*/
case 0xF1u: /*0x1025624e*/
case 0xF3u: /*0x1025624e*/
v20 = v17 + 1; /*0x102563a4*/
break; /*0x102563a5*/
case 0xF2u: /*0x1025624e*/
v20 = v17 + 2; /*0x102563a7*/
break; /*0x102563a7*/
case 0xF7u: /*0x1025624e*/
v32 = 0; /*0x1025636b*/
do /*0x10256386*/
{
v33 = *(_BYTE *)(v17 + v15); /*0x10256370*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x1025637b*/
v32 = (v33 & 0x7F) + (v32 << 7); /*0x10256381*/
}
while ( v33 >= 0x80u ); /*0x10256386*/
v34 = sub_101EEFB0(this: (_DWORD *)v1); /*0x10256391*/
sub_10254290(a1: v34, a2: v35, a3: v1, a4: v32); /*0x10256398*/
v20 = v32 + *(_DWORD *)(v11 + 12); /*0x102563a0*/
break; /*0x102563a2*/
case 0xFFu: /*0x1025624e*/
v38 = *(_BYTE *)(v17 + v15); /*0x10256259*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x1025625d*/
v21 = 0; /*0x10256260*/
do /*0x1025627d*/
{
v22 = *(_DWORD *)(v11 + 12); /*0x10256262*/
v23 = v22 + 1; /*0x10256268*/
LOBYTE(v22) = *(_BYTE *)(v15 + v22); /*0x1025626d*/
*(_DWORD *)(v11 + 12) = v23; /*0x10256272*/
v21 = (v22 & 0x7F) + (v21 << 7); /*0x10256278*/
}
while ( (unsigned __int8)v22 >= 0x80u ); /*0x1025627d*/
switch ( v38 ) /*0x10256285*/
{
case '/': /*0x10256285*/
*(_DWORD *)(v1 + 88) &= ~(1 << v39); /*0x10256325*/
break;
case 'Q': /*0x10256285*/
if ( v21 >= 3 && v21 <= 4 ) /*0x102562cb*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v23 + v15 + 2) /*0x10256302*/
+ (((*(unsigned __int8 *)(v23 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v23 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x10256308*/
goto LABEL_43; /*0x1025630a*/
}
break;
case '\x7F': /*0x10256285*/
v24 = v23 - 1; /*0x10256297*/
*(_DWORD *)(v11 + 12) = v24; /*0x10256298*/
v25 = (char *)(v15 + v24); /*0x1025629b*/
v26 = sub_101EEFB0(this: (_DWORD *)v1); /*0x1025629f*/
sub_102543C0(a1: v26, a2: v21, a3: v25, a4: a1); /*0x102562ad*/
v27 = *(_DWORD *)(v11 + 12) + 1; /*0x102562b8*/
*(_DWORD *)(v11 + 12) = v27; /*0x102562b9*/
v20 = v21 + v27; /*0x102562bc*/
goto LABEL_43; /*0x102562be*/
default:
break; /*0x10256285*/
}
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x1025632b*/
break; /*0x1025632d*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x102561df*/
{
*(_BYTE *)v11 = v16; /*0x102561e9*/
}
else
{
v16 = *(_BYTE *)v11; /*0x102561e1*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x102561e4*/
}
v37 = *(_BYTE *)(v15 + *(_DWORD *)(v11 + 12)) & 0x7F; /*0x1025620c*/
v36 = v16 & 0xF; /*0x1025620d*/
v18 = v16 >> 4; /*0x10256210*/
v19 = sub_101EEFB0(this: (_DWORD *)v1); /*0x10256213*/
((void (__cdecl *)(int, int, int, int))funcs_1025621A[v18])(a1: v1, a2: v19, a3: v36, a4: v37); /*0x1025621a*/
v20 = dword_10731978[v18] + *(_DWORD *)(v11 + 12); /*0x1025622e*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v20; /*0x102563aa*/
LABEL_44:
sub_10252F20(a1: v1 + 16, a2: v39); /*0x102563ad*/
return 1; /*0x10256149*/
}
