// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ld12mul
// address: 0x1028b0f1
// end: 0x1028b323
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ld12mul(int a1, int a2)
{
__int16 v3; // cx
__int16 v5; // ax
__int16 v6; // di
int v7; // ecx
__int16 v8; // di
int result; // eax
int v10; // edi
unsigned __int16 v11; // dx
int v12; // ebx
int j; // [esp+Ch] [ebp-28h]
unsigned __int16 *v14; // [esp+10h] [ebp-24h]
unsigned __int16 *v15; // [esp+14h] [ebp-20h]
int v16; // [esp+18h] [ebp-1Ch]
int v17; // [esp+1Ch] [ebp-18h]
int *v18; // [esp+20h] [ebp-14h]
int v19[3]; // [esp+24h] [ebp-10h] BYREF
int v20; // [esp+3Ch] [ebp+8h]
int v21; // [esp+3Ch] [ebp+8h]
int i; // [esp+40h] [ebp+Ch]

v3 = *(_WORD *)(a2 + 10); /*0x1028b107*/
v16 = 0; /*0x1028b10f*/
memset(v19, 0, sizeof(v19)); /*0x1028b112*/
v5 = *(_WORD *)(a1 + 10); /*0x1028b11b*/
v6 = v3; /*0x1028b120*/
v7 = v3 & 0x7FFF; /*0x1028b127*/
v8 = v5 ^ v6; /*0x1028b129*/
result = v5 & 0x7FFF; /*0x1028b12b*/
v10 = v8 & 0x8000; /*0x1028b12d*/
v11 = v7 + result; /*0x1028b137*/
v20 = v7 + result; /*0x1028b13a*/
if ( (unsigned __int16)result < 0x7FFFu && (unsigned __int16)v7 < 0x7FFFu && v11 <= 0xBFFDu ) /*0x1028b153*/
{
if ( v11 <= 0x3FBFu ) /*0x1028b15e*/
{
result = 0; /*0x1028b160*/
LABEL_16:
*(_DWORD *)(a1 + 8) = 0; /*0x1028b19e*/
*(_DWORD *)(a1 + 4) = 0; /*0x1028b1a1*/
*(_DWORD *)a1 = 0; /*0x1028b1a4*/
return result; /*0x1028b1a6*/
}
if ( (_WORD)result != 0 ) /*0x1028b16c*/
{
result = 0; /*0x1028b186*/
}
else
{
++v20; /*0x1028b16e*/
result = 0; /*0x1028b171*/
if ( (*(_DWORD *)(a1 + 8) & 0x7FFFFFFF) == 0 && *(_DWORD *)(a1 + 4) == 0 && *(_DWORD *)a1 == 0 ) /*0x1028b17f*/
goto LABEL_45; /*0x1028b17f*/
}
if ( (_WORD)v7 == 0 ) /*0x1028b18b*/
{
++v20; /*0x1028b18d*/
if ( (*(_DWORD *)(a2 + 8) & 0x7FFFFFFF) == 0 && *(_DWORD *)(a2 + 4) == 0 && *(_DWORD *)a2 == 0 ) /*0x1028b19c*/
goto LABEL_16; /*0x1028b19c*/
}
v17 = 0; /*0x1028b1ab*/
v18 = &v19[1]; /*0x1028b1b1*/
for ( i = 5; i > 0; --i ) /*0x1028b1b4*/
{
v14 = (unsigned __int16 *)(a1 + 2 * v17); /*0x1028b1c8*/
v15 = (unsigned __int16 *)(a2 + 8); /*0x1028b1d1*/
for ( j = i; j != 0; --j ) /*0x1028b1d4*/
{
if ( __addl(a1: *(v18 - 1), a2: *v14 * *v15, a3: (unsigned int *)v18 - 1) != 0 ) /*0x1028b1fa*/
++*(_WORD *)v18; /*0x1028b1ff*/
++v14; /*0x1028b202*/
--v15; /*0x1028b206*/
}
v18 = (int *)((char *)v18 + 2); /*0x1028b20f*/
++v17; /*0x1028b213*/
}
v21 = v20 + 49154; /*0x1028b21f*/
if ( (__int16)v21 <= 0 ) /*0x1028b22b*/
goto LABEL_49; /*0x1028b22b*/
do /*0x1028b249*/
{
if ( v19[2] < 0 ) /*0x1028b231*/
break; /*0x1028b231*/
__shl_12(a1: v19); /*0x1028b237*/
v21 += 0xFFFF; /*0x1028b23c*/
}
while ( (__int16)v21 > 0 ); /*0x1028b249*/
if ( (__int16)v21 <= 0 ) /*0x1028b250*/
{
LABEL_49:
v21 += 0xFFFF; /*0x1028b252*/
if ( (v21 & 0x8000u) != 0 ) /*0x1028b25e*/
{
v12 = (unsigned __int16)-(__int16)v21; /*0x1028b265*/
v21 += v12; /*0x1028b268*/
do /*0x1028b27f*/
{
if ( (v19[0] & 1) != 0 ) /*0x1028b26f*/
++v16; /*0x1028b271*/
__shr_12(a1: v19); /*0x1028b278*/
--v12; /*0x1028b27d*/
}
while ( v12 != 0 ); /*0x1028b27f*/
if ( v16 != 0 ) /*0x1028b285*/
LOBYTE(v19[0]) |= 1u; /*0x1028b287*/
}
}
if ( LOWORD(v19[0]) > 0x8000u || (v19[0] & 0x1FFFF) == 0x18000 ) /*0x1028b2a0*/
{
if ( *(int *)((char *)v19 + 2) == -1 ) /*0x1028b2a6*/
{
*(int *)((char *)v19 + 2) = 0; /*0x1028b2a8*/
if ( *(int *)((char *)&v19[1] + 2) == -1 ) /*0x1028b2b0*/
{
*(int *)((char *)&v19[1] + 2) = 0; /*0x1028b2b2*/
if ( HIWORD(v19[2]) == 0xFFFF ) /*0x1028b2bc*/
{
++v21; /*0x1028b2be*/
HIWORD(v19[2]) = 0x8000; /*0x1028b2c1*/
}
else
{
++HIWORD(v19[2]); /*0x1028b2c9*/
}
}
else
{
++*(int *)((char *)&v19[1] + 2); /*0x1028b2cf*/
}
}
else
{
++*(int *)((char *)v19 + 2); /*0x1028b2d4*/
}
}
result = v21; /*0x1028b2d7*/
if ( (unsigned __int16)v21 < 0x7FFFu ) /*0x1028b2de*/
{
*(_WORD *)a1 = HIWORD(v19[0]); /*0x1028b2e4*/
*(_DWORD *)(a1 + 2) = v19[1]; /*0x1028b2ea*/
*(_DWORD *)(a1 + 6) = v19[2]; /*0x1028b2f0*/
result = v10 | v21; /*0x1028b2f3*/
LABEL_45:
*(_WORD *)(a1 + 10) = result; /*0x1028b2f5*/
return result; /*0x1028b2f9*/
}
}
*(_DWORD *)(a1 + 4) = 0; /*0x1028b300*/
*(_DWORD *)a1 = 0; /*0x1028b310*/
*(_DWORD *)(a1 + 8) = (_WORD)v10 != 0 ? -32768 : 2147450880;
return result; /*0x1028b316*/
}
