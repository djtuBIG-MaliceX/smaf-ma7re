// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044620
// address: 0x10044620
// end: 0x1004480c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10044620(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x10044627*/
v16 = v1; /*0x10044635*/
if ( v1[779] == 3 ) /*0x10044639*/
{
v2 = v1[113]; /*0x1004466a*/
v15 = v1[114]; /*0x10044670*/
}
else if ( v1[779] == 5 ) /*0x1004463e*/
{
v2 = v1[131]; /*0x10044658*/
v15 = v1[132]; /*0x1004465e*/
}
else
{
v2 = v1[149]; /*0x10044640*/
v15 = v1[150]; /*0x1004464c*/
}
result = v15; /*0x10044674*/
v4 = 0; /*0x10044678*/
if ( v15 > 8 ) /*0x1004467d*/
{
do /*0x10044698*/
{
result = sub_1020D680(a1: v4 + v2, a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x10044698*/
v5 = result; /*0x1004469d*/
if ( result < 0 ) /*0x100446a4*/
return result; /*0x100446a4*/
v6 = v4 + 8; /*0x100446ae*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x100446d3*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x100446ef*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x100446f2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x10044708*/
{
case 1: /*0x10044708*/
v14 = 3; /*0x1004470f*/
goto LABEL_15; /*0x10044714*/
case 3: /*0x10044708*/
if ( v16[779] != 7 ) /*0x10044756*/
goto LABEL_35; /*0x10044756*/
v9 = v8; /*0x1004475e*/
v14 = 1; /*0x10044761*/
if ( v7 != 0 ) /*0x1004476b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x10044776*/
}
else
{
v10 = 1374389535LL * v8; /*0x1004477b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x1004477d*/
}
break; /*0x10044779*/
case 0x11: /*0x10044708*/
v14 = 2; /*0x10044716*/
LABEL_15:
v9 = v8; /*0x1004471b*/
v10 = 1374389535LL * v8; /*0x10044723*/
if ( v7 != 0 ) /*0x10044727*/
goto LABEL_24; /*0x10044727*/
v11 = SHIDWORD(v10) >> 4; /*0x10044729*/
break; /*0x1004472c*/
case 0x20: /*0x10044708*/
v9 = v8; /*0x1004472e*/
v12 = 1374389535LL * v8; /*0x10044736*/
v14 = 0; /*0x1004473a*/
if ( v7 != 0 ) /*0x1004473f*/
v11 = SHIDWORD(v12) >> 4; /*0x10044741*/
else
v11 = SHIDWORD(v12) >> 5; /*0x10044746*/
break; /*0x10044744*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x1004478c*/
{
if ( v7 != 0 ) /*0x10044794*/
{
if ( v16[779] == 3 ) /*0x1004479d*/
goto LABEL_35; /*0x1004479d*/
v13 = v14 | 0x40; /*0x100447a3*/
}
else
{
v13 = v14; /*0x100447a7*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x100447af*/
goto LABEL_33; /*0x100447af*/
if ( v16[779] == 7 ) /*0x100447b8*/
{
v13 |= 0x80u; /*0x100447ba*/
LABEL_33:
if ( sub_100197E0(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x100447e1*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x100447ee*/
}
}
}
LABEL_35:
result = v15; /*0x100447f3*/
v4 = v5 + v6; /*0x100447f7*/
}
while ( v15 > v4 + 8 ); /*0x10044698*/
}
return result; /*0x10044806*/
}
