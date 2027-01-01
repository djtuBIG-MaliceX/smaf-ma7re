// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102739C0
// address: 0x102739c0
// end: 0x10273ca7
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__usercall sub_102739C0@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>, _DWORD *a4, int a5, int a6)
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

result = *(_WORD **)(a3 + 288); /*0x102739c3*/
v7 = *(_WORD **)(a3 + 292); /*0x102739cc*/
v8 = 0; /*0x102739d2*/
v32 = result; /*0x102739d6*/
v29 = v7; /*0x102739da*/
if ( a1 == 0 ) /*0x102739de*/
v7[51] = result[51]; /*0x102739e4*/
if ( a2 == 0 ) /*0x102739ea*/
v7[50] = result[50]; /*0x102739f0*/
if ( a5 != 0 || a2 != 0 ) /*0x102739fc*/
{
if ( v7[51] != 0 ) /*0x10273a25*/
{
v9 = *(_WORD *)(a3 + 184); /*0x10273a2b*/
*(_WORD *)(a3 + 186) = v9; /*0x10273a32*/
*(_WORD *)(a3 + 188) = v9; /*0x10273a39*/
v10 = *(_WORD *)(a3 + 464); /*0x10273a40*/
*(_WORD *)(a3 + 466) = v10; /*0x10273a47*/
*(_WORD *)(a3 + 468) = v10; /*0x10273a4e*/
v11 = 0x7FFF; /*0x10273a5f*/
v30 = 0; /*0x10273a64*/
v33 = 0x7FFF; /*0x10273a68*/
if ( *(_DWORD *)(a3 + 148) < 0x400u ) /*0x10273a6c*/
{
v12 = *(_WORD *)(a3 + 456); /*0x10273a72*/
v13 = *(_WORD *)(a3 + 148); /*0x10273a7b*/
if ( v13 <= 256 ) /*0x10273a86*/
{
v11 = sub_100D10A0(a1: (__int16)(127 * v13) << 15); /*0x10273a9f*/
v33 = v11; /*0x10273aa1*/
v8 = 0x7FFF - v11; /*0x10273aa5*/
}
sub_100D0F70(a1: v12, a2: v11); /*0x10273aa9*/
v30 = sub_100D0F70(a1: *(_WORD *)(a3 + 464), a2: v8) >> 1; /*0x10273ac4*/
if ( *(_DWORD *)(a3 + 148) < 0x400u && a6 != 0 ) /*0x10273ada*/
{
v14 = sub_100D0F70(a1: v12, a2: v11); /*0x10273ade*/
*(_WORD *)(a3 + 186) = v14; /*0x10273ae6*/
*(_WORD *)(a3 + 188) = v14; /*0x10273aed*/
}
v15 = sub_100D0F70(a1: v12, a2: v11); /*0x10273af6*/
v7 = v29; /*0x10273afb*/
*(_WORD *)(a3 + 456) = v15; /*0x10273b02*/
}
if ( a6 == 0 ) /*0x10273b0f*/
{
v11 = 0x7FFF; /*0x10273b11*/
v33 = 0x7FFF; /*0x10273b16*/
}
v16 = v7; /*0x10273b1a*/
v17 = (__int16 *)(a3 + 236); /*0x10273b1c*/
v31 = 2; /*0x10273b22*/
while ( 1 ) /*0x10273b3c*/
{
v16[23] = sub_100D0F70(a1: *v17, a2: v11); /*0x10273b3c*/
v16[24] = v30; /*0x10273b4c*/
v18 = v16; /*0x10273b53*/
for ( i = 23; i != 0; --i ) /*0x10273b55*/
{
*v18 = *(_WORD *)((char *)v18 + (char *)v17 - (char *)v16 - 46); /*0x10273b64*/
++v18; /*0x10273b67*/
}
v16 += 25; /*0x10273b71*/
v17 += 24; /*0x10273b74*/
if ( --v31 == 0 ) /*0x10273b7c*/
break; /*0x10273b7c*/
v11 = v33; /*0x10273b2c*/
}
}
else
{
v20 = *(__int16 *)(a3 + 166); /*0x10273b8b*/
v21 = 45 - v20 / 2; /*0x10273b94*/
if ( v21 >= 90 ) /*0x10273b99*/
{
v23 = *(__int16 *)(a3 + 184); /*0x10273bd9*/
v24 = v21 - 90; /*0x10273be0*/
*(_WORD *)(a3 + 186) = (v23 * sub_10273940(a1: v24)) >> 15; /*0x10273bf3*/
*(_WORD *)(a3 + 188) = (v23 * sub_10273910(a1: v24)) >> 15; /*0x10273c0b*/
}
else
{
if ( v21 < 0 ) /*0x10273b9d*/
v21 = v20 / 2 - 45; /*0x10273b9f*/
v22 = *(__int16 *)(a3 + 184); /*0x10273ba1*/
*(_WORD *)(a3 + 186) = (v22 * sub_10273910(a1: v21)) >> 15; /*0x10273bb8*/
*(_WORD *)(a3 + 188) = (v22 * sub_10273940(a1: v21)) >> 15; /*0x10273bd0*/
}
v25 = v7; /*0x10273c12*/
v26 = (char *)(a3 + 236); /*0x10273c14*/
for ( j = 2; j != 0; --j ) /*0x10273c1a*/
{
v25[23] = *(_WORD *)v26; /*0x10273c29*/
v25[24] = 0; /*0x10273c30*/
v27 = v25; /*0x10273c36*/
for ( k = 23; k != 0; --k ) /*0x10273c38*/
{
*v27 = *(_WORD *)((char *)v27 + v26 - (char *)v25 - 46); /*0x10273c44*/
++v27; /*0x10273c47*/
}
v25 += 25; /*0x10273c51*/
v26 += 48; /*0x10273c54*/
}
}
result = v32; /*0x10273c5e*/
}
else
{
qmemcpy(v7, result, 50); /*0x10273a05*/
qmemcpy(v7 + 25, result + 25, 50); /*0x10273a18*/
}
if ( *(_WORD *)(a3 + 174) == 0 ) /*0x10273c6f*/
*(_WORD *)(a3 + 174) = 1; /*0x10273c71*/
a4[1] = v29; /*0x10273c80*/
*a4 = *(_WORD *)(a3 + 174) != 1 ? nullptr : result;
*(_DWORD *)(a3 + 288) = v29; /*0x10273c96*/
*(_DWORD *)(a3 + 292) = result; /*0x10273c9c*/
return result; /*0x10273c8c*/
}
