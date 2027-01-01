// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E500
// address: 0x1019e500
// end: 0x1019e7e7
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__usercall sub_1019E500@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>, _DWORD *a4, int a5, int a6)
{
_WORD *result; // eax
_WORD *v7; // edi
__int16 v8; // si
__int16 v9; // ax
__int16 v10; // ax
__int16 v11; // bp
__int16 v12; // di
__int16 v13; // ax
__int16 v14; // ax
__int16 v15; // ax
_WORD *v16; // esi
__int16 *v17; // edi
_WORD *v18; // eax
int i; // ecx
int v20; // kr00_4
int v21; // esi
int v22; // ebp
int v23; // ebp
__int16 v24; // si
_WORD *v25; // eax
char *v26; // edx
_WORD *v27; // ecx
int k; // esi
_WORD *v29; // [esp+Ch] [ebp-10h]
__int16 v30; // [esp+10h] [ebp-Ch]
int v31; // [esp+14h] [ebp-8h]
_WORD *v32; // [esp+18h] [ebp-4h]
__int16 v33; // [esp+24h] [ebp+8h]
int j; // [esp+24h] [ebp+8h]

result = *(_WORD **)(a3 + 288); /*0x1019e503*/
v7 = *(_WORD **)(a3 + 292); /*0x1019e50c*/
v8 = 0; /*0x1019e512*/
v32 = result; /*0x1019e516*/
v29 = v7; /*0x1019e51a*/
if ( a1 == 0 ) /*0x1019e51e*/
v7[51] = result[51]; /*0x1019e524*/
if ( a2 == 0 ) /*0x1019e52a*/
v7[50] = result[50]; /*0x1019e530*/
if ( a5 != 0 || a2 != 0 ) /*0x1019e53c*/
{
if ( v7[51] != 0 ) /*0x1019e565*/
{
v9 = *(_WORD *)(a3 + 184); /*0x1019e56b*/
*(_WORD *)(a3 + 186) = v9; /*0x1019e572*/
*(_WORD *)(a3 + 188) = v9; /*0x1019e579*/
v10 = *(_WORD *)(a3 + 464); /*0x1019e580*/
*(_WORD *)(a3 + 466) = v10; /*0x1019e587*/
*(_WORD *)(a3 + 468) = v10; /*0x1019e58e*/
v11 = 0x7FFF; /*0x1019e59f*/
v30 = 0; /*0x1019e5a4*/
v33 = 0x7FFF; /*0x1019e5a8*/
if ( *(_DWORD *)(a3 + 148) < 0x400u ) /*0x1019e5ac*/
{
v12 = *(_WORD *)(a3 + 456); /*0x1019e5b2*/
v13 = *(_WORD *)(a3 + 148); /*0x1019e5bb*/
if ( v13 <= 256 ) /*0x1019e5c6*/
{
v11 = sub_100D10A0(a1: (__int16)(127 * v13) << 15); /*0x1019e5df*/
v33 = v11; /*0x1019e5e1*/
v8 = 0x7FFF - v11; /*0x1019e5e5*/
}
sub_100D0F70(a1: v12, a2: v11); /*0x1019e5e9*/
v30 = sub_100D0F70(a1: *(_WORD *)(a3 + 464), a2: v8) >> 1; /*0x1019e604*/
if ( *(_DWORD *)(a3 + 148) < 0x400u && a6 != 0 ) /*0x1019e61a*/
{
v14 = sub_100D0F70(a1: v12, a2: v11); /*0x1019e61e*/
*(_WORD *)(a3 + 186) = v14; /*0x1019e626*/
*(_WORD *)(a3 + 188) = v14; /*0x1019e62d*/
}
v15 = sub_100D0F70(a1: v12, a2: v11); /*0x1019e636*/
v7 = v29; /*0x1019e63b*/
*(_WORD *)(a3 + 456) = v15; /*0x1019e642*/
}
if ( a6 == 0 ) /*0x1019e64f*/
{
v11 = 0x7FFF; /*0x1019e651*/
v33 = 0x7FFF; /*0x1019e656*/
}
v16 = v7; /*0x1019e65a*/
v17 = (__int16 *)(a3 + 236); /*0x1019e65c*/
v31 = 2; /*0x1019e662*/
while ( 1 ) /*0x1019e67c*/
{
v16[23] = sub_100D0F70(a1: *v17, a2: v11); /*0x1019e67c*/
v16[24] = v30; /*0x1019e68c*/
v18 = v16; /*0x1019e693*/
for ( i = 23; i != 0; --i ) /*0x1019e695*/
{
*v18 = *(_WORD *)((char *)v18 + (char *)v17 - (char *)v16 - 46); /*0x1019e6a4*/
++v18; /*0x1019e6a7*/
}
v16 += 25; /*0x1019e6b1*/
v17 += 24; /*0x1019e6b4*/
if ( --v31 == 0 ) /*0x1019e6bc*/
break; /*0x1019e6bc*/
v11 = v33; /*0x1019e66c*/
}
}
else
{
v20 = *(__int16 *)(a3 + 166); /*0x1019e6cb*/
v21 = 45 - v20 / 2; /*0x1019e6d4*/
if ( v21 >= 90 ) /*0x1019e6d9*/
{
v23 = *(__int16 *)(a3 + 184); /*0x1019e719*/
v24 = v21 - 90; /*0x1019e720*/
*(_WORD *)(a3 + 186) = (v23 * sub_1019E480(a1: v24)) >> 15; /*0x1019e733*/
*(_WORD *)(a3 + 188) = (v23 * sub_1019E450(a1: v24)) >> 15; /*0x1019e74b*/
}
else
{
if ( v21 < 0 ) /*0x1019e6dd*/
v21 = v20 / 2 - 45; /*0x1019e6df*/
v22 = *(__int16 *)(a3 + 184); /*0x1019e6e1*/
*(_WORD *)(a3 + 186) = (v22 * sub_1019E450(a1: v21)) >> 15; /*0x1019e6f8*/
*(_WORD *)(a3 + 188) = (v22 * sub_1019E480(a1: v21)) >> 15; /*0x1019e710*/
}
v25 = v7; /*0x1019e752*/
v26 = (char *)(a3 + 236); /*0x1019e754*/
for ( j = 2; j != 0; --j ) /*0x1019e75a*/
{
v25[23] = *(_WORD *)v26; /*0x1019e769*/
v25[24] = 0; /*0x1019e770*/
v27 = v25; /*0x1019e776*/
for ( k = 23; k != 0; --k ) /*0x1019e778*/
{
*v27 = *(_WORD *)((char *)v27 + v26 - (char *)v25 - 46); /*0x1019e784*/
++v27; /*0x1019e787*/
}
v25 += 25; /*0x1019e791*/
v26 += 48; /*0x1019e794*/
}
}
result = v32; /*0x1019e79e*/
}
else
{
qmemcpy(v7, result, 50); /*0x1019e545*/
qmemcpy(v7 + 25, result + 25, 50); /*0x1019e558*/
}
if ( *(_WORD *)(a3 + 174) == 0 ) /*0x1019e7af*/
*(_WORD *)(a3 + 174) = 1; /*0x1019e7b1*/
a4[1] = v29; /*0x1019e7c0*/
*a4 = *(_WORD *)(a3 + 174) != 1 ? nullptr : result;
*(_DWORD *)(a3 + 288) = v29; /*0x1019e7d6*/
*(_DWORD *)(a3 + 292) = result; /*0x1019e7dc*/
return result; /*0x1019e7cc*/
}
