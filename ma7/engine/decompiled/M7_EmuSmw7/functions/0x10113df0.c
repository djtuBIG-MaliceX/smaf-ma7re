// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113DF0
// address: 0x10113df0
// end: 0x10113fdc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10113DF0(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x10113df7*/
v16 = v1; /*0x10113e05*/
if ( v1[779] == 3 ) /*0x10113e09*/
{
v2 = v1[113]; /*0x10113e3a*/
v15 = v1[114]; /*0x10113e40*/
}
else if ( v1[779] == 5 ) /*0x10113e0e*/
{
v2 = v1[131]; /*0x10113e28*/
v15 = v1[132]; /*0x10113e2e*/
}
else
{
v2 = v1[149]; /*0x10113e10*/
v15 = v1[150]; /*0x10113e1c*/
}
result = v15; /*0x10113e44*/
v4 = 0; /*0x10113e48*/
if ( v15 > 8 ) /*0x10113e4d*/
{
do /*0x10113e68*/
{
result = sub_1020D680(a1: v4 + v2, a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x10113e68*/
v5 = result; /*0x10113e6d*/
if ( result < 0 ) /*0x10113e74*/
return result; /*0x10113e74*/
v6 = v4 + 8; /*0x10113e7e*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x10113ea3*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x10113ebf*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x10113ec2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x10113ed8*/
{
case 1: /*0x10113ed8*/
v14 = 3; /*0x10113edf*/
goto LABEL_15; /*0x10113ee4*/
case 3: /*0x10113ed8*/
if ( v16[779] != 7 ) /*0x10113f26*/
goto LABEL_35; /*0x10113f26*/
v9 = v8; /*0x10113f2e*/
v14 = 1; /*0x10113f31*/
if ( v7 != 0 ) /*0x10113f3b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x10113f46*/
}
else
{
v10 = 1374389535LL * v8; /*0x10113f4b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x10113f4d*/
}
break; /*0x10113f49*/
case 0x11: /*0x10113ed8*/
v14 = 2; /*0x10113ee6*/
LABEL_15:
v9 = v8; /*0x10113eeb*/
v10 = 1374389535LL * v8; /*0x10113ef3*/
if ( v7 != 0 ) /*0x10113ef7*/
goto LABEL_24; /*0x10113ef7*/
v11 = SHIDWORD(v10) >> 4; /*0x10113ef9*/
break; /*0x10113efc*/
case 0x20: /*0x10113ed8*/
v9 = v8; /*0x10113efe*/
v12 = 1374389535LL * v8; /*0x10113f06*/
v14 = 0; /*0x10113f0a*/
if ( v7 != 0 ) /*0x10113f0f*/
v11 = SHIDWORD(v12) >> 4; /*0x10113f11*/
else
v11 = SHIDWORD(v12) >> 5; /*0x10113f16*/
break; /*0x10113f14*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x10113f5c*/
{
if ( v7 != 0 ) /*0x10113f64*/
{
if ( v16[779] == 3 ) /*0x10113f6d*/
goto LABEL_35; /*0x10113f6d*/
v13 = v14 | 0x40; /*0x10113f73*/
}
else
{
v13 = v14; /*0x10113f77*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x10113f7f*/
goto LABEL_33; /*0x10113f7f*/
if ( v16[779] == 7 ) /*0x10113f88*/
{
v13 |= 0x80u; /*0x10113f8a*/
LABEL_33:
if ( sub_100F3050(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x10113fb1*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x10113fbe*/
}
}
}
LABEL_35:
result = v15; /*0x10113fc3*/
v4 = v5 + v6; /*0x10113fc7*/
}
while ( v15 > v4 + 8 ); /*0x10113e68*/
}
return result; /*0x10113fd6*/
}
