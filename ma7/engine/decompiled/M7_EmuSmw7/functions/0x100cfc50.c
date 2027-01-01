// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFC50
// address: 0x100cfc50
// end: 0x100cff37
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__usercall sub_100CFC50@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>, _DWORD *a4, int a5, int a6)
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

result = *(_WORD **)(a3 + 288); /*0x100cfc53*/
v7 = *(_WORD **)(a3 + 292); /*0x100cfc5c*/
v8 = 0; /*0x100cfc62*/
v32 = result; /*0x100cfc66*/
v29 = v7; /*0x100cfc6a*/
if ( a1 == 0 ) /*0x100cfc6e*/
v7[51] = result[51]; /*0x100cfc74*/
if ( a2 == 0 ) /*0x100cfc7a*/
v7[50] = result[50]; /*0x100cfc80*/
if ( a5 != 0 || a2 != 0 ) /*0x100cfc8c*/
{
if ( v7[51] != 0 ) /*0x100cfcb5*/
{
v9 = *(_WORD *)(a3 + 184); /*0x100cfcbb*/
*(_WORD *)(a3 + 186) = v9; /*0x100cfcc2*/
*(_WORD *)(a3 + 188) = v9; /*0x100cfcc9*/
v10 = *(_WORD *)(a3 + 464); /*0x100cfcd0*/
*(_WORD *)(a3 + 466) = v10; /*0x100cfcd7*/
*(_WORD *)(a3 + 468) = v10; /*0x100cfcde*/
v11 = 0x7FFF; /*0x100cfcef*/
v30 = 0; /*0x100cfcf4*/
v33 = 0x7FFF; /*0x100cfcf8*/
if ( *(_DWORD *)(a3 + 148) < 0x400u ) /*0x100cfcfc*/
{
v12 = *(_WORD *)(a3 + 456); /*0x100cfd02*/
v13 = *(_WORD *)(a3 + 148); /*0x100cfd0b*/
if ( v13 <= 256 ) /*0x100cfd16*/
{
v11 = sub_100D10A0(a1: (__int16)(127 * v13) << 15); /*0x100cfd2f*/
v33 = v11; /*0x100cfd31*/
v8 = 0x7FFF - v11; /*0x100cfd35*/
}
sub_100D0F70(a1: v12, a2: v11); /*0x100cfd39*/
v30 = (__int16)sub_100D0F70(a1: *(_WORD *)(a3 + 464), a2: v8) >> 1; /*0x100cfd54*/
if ( *(_DWORD *)(a3 + 148) < 0x400u && a6 != 0 ) /*0x100cfd6a*/
{
v14 = sub_100D0F70(a1: v12, a2: v11); /*0x100cfd6e*/
*(_WORD *)(a3 + 186) = v14; /*0x100cfd76*/
*(_WORD *)(a3 + 188) = v14; /*0x100cfd7d*/
}
v15 = sub_100D0F70(a1: v12, a2: v11); /*0x100cfd86*/
v7 = v29; /*0x100cfd8b*/
*(_WORD *)(a3 + 456) = v15; /*0x100cfd92*/
}
if ( a6 == 0 ) /*0x100cfd9f*/
{
v11 = 0x7FFF; /*0x100cfda1*/
v33 = 0x7FFF; /*0x100cfda6*/
}
v16 = v7; /*0x100cfdaa*/
v17 = (__int16 *)(a3 + 236); /*0x100cfdac*/
v31 = 2; /*0x100cfdb2*/
while ( 1 ) /*0x100cfdcc*/
{
v16[23] = sub_100D0F70(a1: *v17, a2: v11); /*0x100cfdcc*/
v16[24] = v30; /*0x100cfddc*/
v18 = v16; /*0x100cfde3*/
for ( i = 23; i != 0; --i ) /*0x100cfde5*/
{
*v18 = *(_WORD *)((char *)v18 + (char *)v17 - (char *)v16 - 46); /*0x100cfdf4*/
++v18; /*0x100cfdf7*/
}
v16 += 25; /*0x100cfe01*/
v17 += 24; /*0x100cfe04*/
if ( --v31 == 0 ) /*0x100cfe0c*/
break; /*0x100cfe0c*/
v11 = v33; /*0x100cfdbc*/
}
}
else
{
v20 = *(__int16 *)(a3 + 166); /*0x100cfe1b*/
v21 = 45 - v20 / 2; /*0x100cfe24*/
if ( v21 >= 90 ) /*0x100cfe29*/
{
v23 = *(__int16 *)(a3 + 184); /*0x100cfe69*/
v24 = v21 - 90; /*0x100cfe70*/
*(_WORD *)(a3 + 186) = (v23 * sub_100CFBD0(a1: v24)) >> 15; /*0x100cfe83*/
*(_WORD *)(a3 + 188) = (v23 * sub_100CFBA0(a1: v24)) >> 15; /*0x100cfe9b*/
}
else
{
if ( v21 < 0 ) /*0x100cfe2d*/
v21 = v20 / 2 - 45; /*0x100cfe2f*/
v22 = *(__int16 *)(a3 + 184); /*0x100cfe31*/
*(_WORD *)(a3 + 186) = (v22 * sub_100CFBA0(a1: v21)) >> 15; /*0x100cfe48*/
*(_WORD *)(a3 + 188) = (v22 * sub_100CFBD0(a1: v21)) >> 15; /*0x100cfe60*/
}
v25 = v7; /*0x100cfea2*/
v26 = (char *)(a3 + 236); /*0x100cfea4*/
for ( j = 2; j != 0; --j ) /*0x100cfeaa*/
{
v25[23] = *(_WORD *)v26; /*0x100cfeb9*/
v25[24] = 0; /*0x100cfec0*/
v27 = v25; /*0x100cfec6*/
for ( k = 23; k != 0; --k ) /*0x100cfec8*/
{
*v27 = *(_WORD *)((char *)v27 + v26 - (char *)v25 - 46); /*0x100cfed4*/
++v27; /*0x100cfed7*/
}
v25 += 25; /*0x100cfee1*/
v26 += 48; /*0x100cfee4*/
}
}
result = v32; /*0x100cfeee*/
}
else
{
qmemcpy(v7, result, 50); /*0x100cfc95*/
qmemcpy(v7 + 25, result + 25, 50); /*0x100cfca8*/
}
if ( *(_WORD *)(a3 + 174) == 0 ) /*0x100cfeff*/
*(_WORD *)(a3 + 174) = 1; /*0x100cff01*/
a4[1] = v29; /*0x100cff10*/
*a4 = *(_WORD *)(a3 + 174) != 1 ? nullptr : result;
*(_DWORD *)(a3 + 288) = v29; /*0x100cff26*/
*(_DWORD *)(a3 + 292) = result; /*0x100cff2c*/
return result; /*0x100cff1c*/
}
