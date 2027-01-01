// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3310
// address: 0x101a3310
// end: 0x101a3494
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A3310@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>)
{
unsigned int v2; // edi
bool v3; // cf
int result; // eax
int v6; // ebx
unsigned int v7; // ebp
__int16 v8; // ax
__int16 v9; // cx
_BYTE *v10; // esi
unsigned int v11; // ebp
int v12; // ecx
int v13; // eax
unsigned int v14; // ecx
unsigned int v15; // eax
unsigned int v16; // edx
int v17; // [esp+8h] [ebp-1Ch]
int v18; // [esp+8h] [ebp-1Ch]
int v19; // [esp+Ch] [ebp-18h] BYREF
_BYTE v20[8]; // [esp+10h] [ebp-14h] BYREF
int v21; // [esp+18h] [ebp-Ch]
int v22; // [esp+1Ch] [ebp-8h]
int v23; // [esp+20h] [ebp-4h]

v2 = a1; /*0x101a3315*/
v3 = a1 < 4; /*0x101a3317*/
result = -3; /*0x101a331c*/
if ( !v3 ) /*0x101a3321*/
{
v6 = dword_10A1AB04; /*0x101a3328*/
v7 = 0; /*0x101a332f*/
v20[0] = 0; /*0x101a3331*/
v20[2] = 0; /*0x101a3336*/
v20[3] = 0; /*0x101a333b*/
v20[4] = 0; /*0x101a3340*/
v21 = 0; /*0x101a3345*/
v22 = 0; /*0x101a3349*/
v23 = 0; /*0x101a334d*/
*(_BYTE *)(dword_10A1AB04 + 24) = 0; /*0x101a3351*/
v19 = 0; /*0x101a3355*/
while ( 1 ) /*0x101a3360*/
{
if ( result >= 0 ) /*0x101a3362*/
goto LABEL_13; /*0x101a3362*/
HIBYTE(v8) = *a2; /*0x101a3366*/
LOBYTE(v8) = a2[1]; /*0x101a3368*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x101a3375*/
break; /*0x101a3375*/
LABEL_9:
v17 = sub_101A30E0(a1: a2, a2: v2, a3: &v19); /*0x101a33a4*/
if ( v17 < 0 ) /*0x101a33bd*/
{
++a2; /*0x101a33bf*/
--v2; /*0x101a33c0*/
++v7; /*0x101a33c1*/
}
if ( v7 > 0x1000 ) /*0x101a33c8*/
{
result = v17; /*0x101a33ca*/
if ( v17 < 0 ) /*0x101a33d0*/
return result; /*0x101a33d0*/
LABEL_13:
*(_DWORD *)v6 += v7; /*0x101a33d6*/
v10 = &a2[result]; /*0x101a33db*/
v11 = result; /*0x101a33df*/
if ( result + 4 < v2 ) /*0x101a33e1*/
{
do /*0x101a33f0*/
{
v18 = sub_101A3010(a1: v10, a2: (int)v20); /*0x101a33f0*/
if ( v18 != 0 ) /*0x101a33f4*/
{
v13 = sub_101A3290(a1: v10, a2: v2 - v11, a3: v12); /*0x101a33ff*/
v6 = dword_10A1AB04; /*0x101a3404*/
if ( v13 < 0 ) /*0x101a340f*/
break; /*0x101a340f*/
}
v11 += v23; /*0x101a3415*/
if ( v2 < v11 ) /*0x101a3419*/
{
v11 -= v23; /*0x101a343c*/
break; /*0x101a343c*/
}
v10 += v23; /*0x101a341f*/
++v19; /*0x101a3427*/
}
while ( v11 + 4 < v2 ); /*0x101a33f0*/
result = v18; /*0x101a343e*/
}
if ( result >= 0 ) /*0x101a3444*/
{
v14 = *(_DWORD *)(v6 + 8); /*0x101a344f*/
v15 = v22 * v19 / v14; /*0x101a3454*/
v16 = v22 * v19 % v14; /*0x101a3454*/
*(_DWORD *)(v6 + 4) = v11; /*0x101a3456*/
*(_DWORD *)(v6 + 20) = 1000 * v15 + (1000 * v16 + v14 - 1) / v14; /*0x101a3473*/
if ( *(_BYTE *)(v6 + 24) == 1 ) /*0x101a347a*/
*(_DWORD *)(v6 + 12) = 8 * v11 / v15; /*0x101a3487*/
return 0; /*0x101a348a*/
}
return result; /*0x101a348a*/
}
result = v17; /*0x101a335b*/
}
while ( 1 ) /*0x101a3377*/
{
++a2; /*0x101a3377*/
--v2; /*0x101a3378*/
++v7; /*0x101a3379*/
if ( v2 < 2 || v7 > 0x1000 ) /*0x101a3389*/
return -3; /*0x101a3432*/
HIBYTE(v9) = *a2; /*0x101a3391*/
LOBYTE(v9) = a2[1]; /*0x101a3393*/
if ( (v9 & 0xFFE0) == 0xFFE0 ) /*0x101a33a2*/
goto LABEL_9; /*0x101a33a2*/
}
}
return result; /*0x101a3431*/
}
