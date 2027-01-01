// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250910
// address: 0x10250910
// end: 0x10250afc
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10250910(int a1)
{
_DWORD *v1; // ecx
int v2; // edi
signed int result; // eax
int v4; // esi
signed int v5; // ebp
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

v1 = *(_DWORD **)(a1 + 4); /*0x10250917*/
v16 = v1; /*0x10250925*/
if ( v1[779] == 3 ) /*0x10250929*/
{
v2 = v1[113]; /*0x1025095a*/
v15 = v1[114]; /*0x10250960*/
}
else if ( v1[779] == 5 ) /*0x1025092e*/
{
v2 = v1[131]; /*0x10250948*/
v15 = v1[132]; /*0x1025094e*/
}
else
{
v2 = v1[149]; /*0x10250930*/
v15 = v1[150]; /*0x1025093c*/
}
result = v15; /*0x10250964*/
v4 = 0; /*0x10250968*/
if ( v15 > 8 ) /*0x1025096d*/
{
do /*0x10250988*/
{
result = sub_1020D680(a1: (_BYTE *)(v4 + v2), a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x10250988*/
v5 = result; /*0x1025098d*/
if ( result < 0 ) /*0x10250994*/
return result; /*0x10250994*/
v6 = v4 + 8; /*0x1025099e*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x102509c3*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x102509df*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x102509e2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x102509f8*/
{
case 1: /*0x102509f8*/
v14 = 3; /*0x102509ff*/
goto LABEL_15; /*0x10250a04*/
case 3: /*0x102509f8*/
if ( v16[779] != 7 ) /*0x10250a46*/
goto LABEL_35; /*0x10250a46*/
v9 = v8; /*0x10250a4e*/
v14 = 1; /*0x10250a51*/
if ( v7 != 0 ) /*0x10250a5b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x10250a66*/
}
else
{
v10 = 1374389535LL * v8; /*0x10250a6b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x10250a6d*/
}
break; /*0x10250a69*/
case 0x11: /*0x102509f8*/
v14 = 2; /*0x10250a06*/
LABEL_15:
v9 = v8; /*0x10250a0b*/
v10 = 1374389535LL * v8; /*0x10250a13*/
if ( v7 != 0 ) /*0x10250a17*/
goto LABEL_24; /*0x10250a17*/
v11 = SHIDWORD(v10) >> 4; /*0x10250a19*/
break; /*0x10250a1c*/
case 0x20: /*0x102509f8*/
v9 = v8; /*0x10250a1e*/
v12 = 1374389535LL * v8; /*0x10250a26*/
v14 = 0; /*0x10250a2a*/
if ( v7 != 0 ) /*0x10250a2f*/
v11 = SHIDWORD(v12) >> 4; /*0x10250a31*/
else
v11 = SHIDWORD(v12) >> 5; /*0x10250a36*/
break; /*0x10250a34*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x10250a7c*/
{
if ( v7 != 0 ) /*0x10250a84*/
{
if ( v16[779] == 3 ) /*0x10250a8d*/
goto LABEL_35; /*0x10250a8d*/
v13 = v14 | 0x40; /*0x10250a93*/
}
else
{
v13 = v14; /*0x10250a97*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x10250a9f*/
goto LABEL_33; /*0x10250a9f*/
if ( v16[779] == 7 ) /*0x10250aa8*/
{
v13 |= 0x80u; /*0x10250aaa*/
LABEL_33:
if ( sub_102318C0(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x10250ad1*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x10250ade*/
}
}
}
LABEL_35:
result = v15; /*0x10250ae3*/
v4 = v5 + v6; /*0x10250ae7*/
}
while ( v15 > v4 + 8 ); /*0x10250988*/
}
return result; /*0x10250af6*/
}
