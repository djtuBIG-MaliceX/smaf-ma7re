// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA6D0
// address: 0x101ea6d0
// end: 0x101ea8bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EA6D0(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x101ea6d7*/
v16 = v1; /*0x101ea6e5*/
if ( v1[779] == 3 ) /*0x101ea6e9*/
{
v2 = v1[113]; /*0x101ea71a*/
v15 = v1[114]; /*0x101ea720*/
}
else if ( v1[779] == 5 ) /*0x101ea6ee*/
{
v2 = v1[131]; /*0x101ea708*/
v15 = v1[132]; /*0x101ea70e*/
}
else
{
v2 = v1[149]; /*0x101ea6f0*/
v15 = v1[150]; /*0x101ea6fc*/
}
result = v15; /*0x101ea724*/
v4 = 0; /*0x101ea728*/
if ( v15 > 8 ) /*0x101ea72d*/
{
do /*0x101ea748*/
{
result = sub_1020D680(a1: v4 + v2, a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x101ea748*/
v5 = result; /*0x101ea74d*/
if ( result < 0 ) /*0x101ea754*/
return result; /*0x101ea754*/
v6 = v4 + 8; /*0x101ea75e*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x101ea783*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x101ea79f*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x101ea7a2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x101ea7b8*/
{
case 1: /*0x101ea7b8*/
v14 = 3; /*0x101ea7bf*/
goto LABEL_15; /*0x101ea7c4*/
case 3: /*0x101ea7b8*/
if ( v16[779] != 7 ) /*0x101ea806*/
goto LABEL_35; /*0x101ea806*/
v9 = v8; /*0x101ea80e*/
v14 = 1; /*0x101ea811*/
if ( v7 != 0 ) /*0x101ea81b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x101ea826*/
}
else
{
v10 = 1374389535LL * v8; /*0x101ea82b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x101ea82d*/
}
break; /*0x101ea829*/
case 0x11: /*0x101ea7b8*/
v14 = 2; /*0x101ea7c6*/
LABEL_15:
v9 = v8; /*0x101ea7cb*/
v10 = 1374389535LL * v8; /*0x101ea7d3*/
if ( v7 != 0 ) /*0x101ea7d7*/
goto LABEL_24; /*0x101ea7d7*/
v11 = SHIDWORD(v10) >> 4; /*0x101ea7d9*/
break; /*0x101ea7dc*/
case 0x20: /*0x101ea7b8*/
v9 = v8; /*0x101ea7de*/
v12 = 1374389535LL * v8; /*0x101ea7e6*/
v14 = 0; /*0x101ea7ea*/
if ( v7 != 0 ) /*0x101ea7ef*/
v11 = SHIDWORD(v12) >> 4; /*0x101ea7f1*/
else
v11 = SHIDWORD(v12) >> 5; /*0x101ea7f6*/
break; /*0x101ea7f4*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x101ea83c*/
{
if ( v7 != 0 ) /*0x101ea844*/
{
if ( v16[779] == 3 ) /*0x101ea84d*/
goto LABEL_35; /*0x101ea84d*/
v13 = v14 | 0x40; /*0x101ea853*/
}
else
{
v13 = v14; /*0x101ea857*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x101ea85f*/
goto LABEL_33; /*0x101ea85f*/
if ( v16[779] == 7 ) /*0x101ea868*/
{
v13 |= 0x80u; /*0x101ea86a*/
LABEL_33:
if ( sub_101C1950(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x101ea891*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x101ea89e*/
}
}
}
LABEL_35:
result = v15; /*0x101ea8a3*/
v4 = v5 + v6; /*0x101ea8a7*/
}
while ( v15 > v4 + 8 ); /*0x101ea748*/
}
return result; /*0x101ea8b6*/
}
