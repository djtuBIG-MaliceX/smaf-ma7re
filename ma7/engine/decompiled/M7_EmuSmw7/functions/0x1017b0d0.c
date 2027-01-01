// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017B0D0
// address: 0x1017b0d0
// end: 0x1017b2bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017B0D0(int a1)
{
_DWORD *v1; // ecx
int v2; // edi
int result; // eax
int v4; // esi
int v5; // ebp
int v6; // esi
char v7; // bl
unsigned __int16 v8; // ax
unsigned int v9; // ecx
__int64 v10; // rax
unsigned int v11; // edx
__int64 v12; // rax
unsigned __int8 v13; // al
char v14; // [esp+Bh] [ebp-11h]
unsigned int v15; // [esp+Ch] [ebp-10h]
_DWORD *v16; // [esp+10h] [ebp-Ch]
unsigned int v17; // [esp+14h] [ebp-8h] BYREF
int v18; // [esp+18h] [ebp-4h] BYREF

v1 = *(_DWORD **)(a1 + 4); /*0x1017b0d7*/
v16 = v1; /*0x1017b0e5*/
if ( v1[779] == 3 ) /*0x1017b0e9*/
{
v2 = v1[113]; /*0x1017b11a*/
v15 = v1[114]; /*0x1017b120*/
}
else if ( v1[779] == 5 ) /*0x1017b0ee*/
{
v2 = v1[131]; /*0x1017b108*/
v15 = v1[132]; /*0x1017b10e*/
}
else
{
v2 = v1[149]; /*0x1017b0f0*/
v15 = v1[150]; /*0x1017b0fc*/
}
result = v15; /*0x1017b124*/
v4 = 0; /*0x1017b128*/
if ( v15 > 8 ) /*0x1017b12d*/
{
do /*0x1017b148*/
{
result = sub_1020D680(a1: v4 + v2, a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x1017b148*/
v5 = result; /*0x1017b14d*/
if ( result < 0 ) /*0x1017b154*/
return result; /*0x1017b154*/
v6 = v4 + 8; /*0x1017b15e*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x1017b183*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x1017b19f*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x1017b1a2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x1017b1b8*/
{
case 1: /*0x1017b1b8*/
v14 = 3; /*0x1017b1bf*/
goto LABEL_15; /*0x1017b1c4*/
case 3: /*0x1017b1b8*/
if ( v16[779] != 7 ) /*0x1017b206*/
goto LABEL_35; /*0x1017b206*/
v9 = v8; /*0x1017b20e*/
v14 = 1; /*0x1017b211*/
if ( v7 != 0 ) /*0x1017b21b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x1017b226*/
}
else
{
v10 = 1374389535LL * v8; /*0x1017b22b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x1017b22d*/
}
break; /*0x1017b229*/
case 0x11: /*0x1017b1b8*/
v14 = 2; /*0x1017b1c6*/
LABEL_15:
v9 = v8; /*0x1017b1cb*/
v10 = 1374389535LL * v8; /*0x1017b1d3*/
if ( v7 != 0 ) /*0x1017b1d7*/
goto LABEL_24; /*0x1017b1d7*/
v11 = SHIDWORD(v10) >> 4; /*0x1017b1d9*/
break; /*0x1017b1dc*/
case 0x20: /*0x1017b1b8*/
v9 = v8; /*0x1017b1de*/
v12 = 1374389535LL * v8; /*0x1017b1e6*/
v14 = 0; /*0x1017b1ea*/
if ( v7 != 0 ) /*0x1017b1ef*/
v11 = SHIDWORD(v12) >> 4; /*0x1017b1f1*/
else
v11 = SHIDWORD(v12) >> 5; /*0x1017b1f6*/
break; /*0x1017b1f4*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x1017b23c*/
{
if ( v7 != 0 ) /*0x1017b244*/
{
if ( v16[779] == 3 ) /*0x1017b24d*/
goto LABEL_35; /*0x1017b24d*/
v13 = v14 | 0x40; /*0x1017b253*/
}
else
{
v13 = v14; /*0x1017b257*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x1017b25f*/
goto LABEL_33; /*0x1017b25f*/
if ( v16[779] == 7 ) /*0x1017b268*/
{
v13 |= 0x80u; /*0x1017b26a*/
LABEL_33:
if ( sub_1015A6A0(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x1017b291*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x1017b29e*/
}
}
}
LABEL_35:
result = v15; /*0x1017b2a3*/
v4 = v5 + v6; /*0x1017b2a7*/
}
while ( v15 > v4 + 8 ); /*0x1017b148*/
}
return result; /*0x1017b2b6*/
}
