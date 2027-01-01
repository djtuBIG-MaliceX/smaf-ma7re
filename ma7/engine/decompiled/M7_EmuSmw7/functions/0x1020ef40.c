// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EF40
// address: 0x1020ef40
// end: 0x1020f227
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__usercall sub_1020EF40@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>, _DWORD *a4, int a5, int a6)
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

result = *(_WORD **)(a3 + 288); /*0x1020ef43*/
v7 = *(_WORD **)(a3 + 292); /*0x1020ef4c*/
v8 = 0; /*0x1020ef52*/
v32 = result; /*0x1020ef56*/
v29 = v7; /*0x1020ef5a*/
if ( a1 == 0 ) /*0x1020ef5e*/
v7[51] = result[51]; /*0x1020ef64*/
if ( a2 == 0 ) /*0x1020ef6a*/
v7[50] = result[50]; /*0x1020ef70*/
if ( a5 != 0 || a2 != 0 ) /*0x1020ef7c*/
{
if ( v7[51] != 0 ) /*0x1020efa5*/
{
v9 = *(_WORD *)(a3 + 184); /*0x1020efab*/
*(_WORD *)(a3 + 186) = v9; /*0x1020efb2*/
*(_WORD *)(a3 + 188) = v9; /*0x1020efb9*/
v10 = *(_WORD *)(a3 + 464); /*0x1020efc0*/
*(_WORD *)(a3 + 466) = v10; /*0x1020efc7*/
*(_WORD *)(a3 + 468) = v10; /*0x1020efce*/
v11 = 0x7FFF; /*0x1020efdf*/
v30 = 0; /*0x1020efe4*/
v33 = 0x7FFF; /*0x1020efe8*/
if ( *(_DWORD *)(a3 + 148) < 0x400u ) /*0x1020efec*/
{
v12 = *(_WORD *)(a3 + 456); /*0x1020eff2*/
v13 = *(_WORD *)(a3 + 148); /*0x1020effb*/
if ( v13 <= 256 ) /*0x1020f006*/
{
v11 = sub_100D10A0(a1: (__int16)(127 * v13) << 15); /*0x1020f01f*/
v33 = v11; /*0x1020f021*/
v8 = 0x7FFF - v11; /*0x1020f025*/
}
sub_100D0F70(a1: v12, a2: v11); /*0x1020f029*/
v30 = sub_100D0F70(a1: *(_WORD *)(a3 + 464), a2: v8) >> 1; /*0x1020f044*/
if ( *(_DWORD *)(a3 + 148) < 0x400u && a6 != 0 ) /*0x1020f05a*/
{
v14 = sub_100D0F70(a1: v12, a2: v11); /*0x1020f05e*/
*(_WORD *)(a3 + 186) = v14; /*0x1020f066*/
*(_WORD *)(a3 + 188) = v14; /*0x1020f06d*/
}
v15 = sub_100D0F70(a1: v12, a2: v11); /*0x1020f076*/
v7 = v29; /*0x1020f07b*/
*(_WORD *)(a3 + 456) = v15; /*0x1020f082*/
}
if ( a6 == 0 ) /*0x1020f08f*/
{
v11 = 0x7FFF; /*0x1020f091*/
v33 = 0x7FFF; /*0x1020f096*/
}
v16 = v7; /*0x1020f09a*/
v17 = (__int16 *)(a3 + 236); /*0x1020f09c*/
v31 = 2; /*0x1020f0a2*/
while ( 1 ) /*0x1020f0bc*/
{
v16[23] = sub_100D0F70(a1: *v17, a2: v11); /*0x1020f0bc*/
v16[24] = v30; /*0x1020f0cc*/
v18 = v16; /*0x1020f0d3*/
for ( i = 23; i != 0; --i ) /*0x1020f0d5*/
{
*v18 = *(_WORD *)((char *)v18 + (char *)v17 - (char *)v16 - 46); /*0x1020f0e4*/
++v18; /*0x1020f0e7*/
}
v16 += 25; /*0x1020f0f1*/
v17 += 24; /*0x1020f0f4*/
if ( --v31 == 0 ) /*0x1020f0fc*/
break; /*0x1020f0fc*/
v11 = v33; /*0x1020f0ac*/
}
}
else
{
v20 = *(__int16 *)(a3 + 166); /*0x1020f10b*/
v21 = 45 - v20 / 2; /*0x1020f114*/
if ( v21 >= 90 ) /*0x1020f119*/
{
v23 = *(__int16 *)(a3 + 184); /*0x1020f159*/
v24 = v21 - 90; /*0x1020f160*/
*(_WORD *)(a3 + 186) = (v23 * sub_1020EEC0(a1: v24)) >> 15; /*0x1020f173*/
*(_WORD *)(a3 + 188) = (v23 * sub_1020EE90(a1: v24)) >> 15; /*0x1020f18b*/
}
else
{
if ( v21 < 0 ) /*0x1020f11d*/
v21 = v20 / 2 - 45; /*0x1020f11f*/
v22 = *(__int16 *)(a3 + 184); /*0x1020f121*/
*(_WORD *)(a3 + 186) = (v22 * sub_1020EE90(a1: v21)) >> 15; /*0x1020f138*/
*(_WORD *)(a3 + 188) = (v22 * sub_1020EEC0(a1: v21)) >> 15; /*0x1020f150*/
}
v25 = v7; /*0x1020f192*/
v26 = (char *)(a3 + 236); /*0x1020f194*/
for ( j = 2; j != 0; --j ) /*0x1020f19a*/
{
v25[23] = *(_WORD *)v26; /*0x1020f1a9*/
v25[24] = 0; /*0x1020f1b0*/
v27 = v25; /*0x1020f1b6*/
for ( k = 23; k != 0; --k ) /*0x1020f1b8*/
{
*v27 = *(_WORD *)((char *)v27 + v26 - (char *)v25 - 46); /*0x1020f1c4*/
++v27; /*0x1020f1c7*/
}
v25 += 25; /*0x1020f1d1*/
v26 += 48; /*0x1020f1d4*/
}
}
result = v32; /*0x1020f1de*/
}
else
{
qmemcpy(v7, result, 50); /*0x1020ef85*/
qmemcpy(v7 + 25, result + 25, 50); /*0x1020ef98*/
}
if ( *(_WORD *)(a3 + 174) == 0 ) /*0x1020f1ef*/
*(_WORD *)(a3 + 174) = 1; /*0x1020f1f1*/
a4[1] = v29; /*0x1020f200*/
*a4 = *(_WORD *)(a3 + 174) != 1 ? nullptr : result;
*(_DWORD *)(a3 + 288) = v29; /*0x1020f216*/
*(_DWORD *)(a3 + 292) = result; /*0x1020f21c*/
return result; /*0x1020f20c*/
}
