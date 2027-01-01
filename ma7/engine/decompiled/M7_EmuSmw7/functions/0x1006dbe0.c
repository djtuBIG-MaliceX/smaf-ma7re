// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006DBE0
// address: 0x1006dbe0
// end: 0x1006dd64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006DBE0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>)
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

v2 = a1; /*0x1006dbe5*/
v3 = a1 < 4; /*0x1006dbe7*/
result = -3; /*0x1006dbec*/
if ( !v3 ) /*0x1006dbf1*/
{
v6 = dword_1095A3CC; /*0x1006dbf8*/
v7 = 0; /*0x1006dbff*/
v20[0] = 0; /*0x1006dc01*/
v20[2] = 0; /*0x1006dc06*/
v20[3] = 0; /*0x1006dc0b*/
v20[4] = 0; /*0x1006dc10*/
v21 = 0; /*0x1006dc15*/
v22 = 0; /*0x1006dc19*/
v23 = 0; /*0x1006dc1d*/
*(_BYTE *)(dword_1095A3CC + 24) = 0; /*0x1006dc21*/
v19 = 0; /*0x1006dc25*/
while ( 1 ) /*0x1006dc30*/
{
if ( result >= 0 ) /*0x1006dc32*/
goto LABEL_13; /*0x1006dc32*/
HIBYTE(v8) = *a2; /*0x1006dc36*/
LOBYTE(v8) = a2[1]; /*0x1006dc38*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x1006dc45*/
break; /*0x1006dc45*/
LABEL_9:
v17 = sub_1006D9B0(a1: a2, a2: v2, a3: &v19); /*0x1006dc74*/
if ( v17 < 0 ) /*0x1006dc8d*/
{
++a2; /*0x1006dc8f*/
--v2; /*0x1006dc90*/
++v7; /*0x1006dc91*/
}
if ( v7 > 0x1000 ) /*0x1006dc98*/
{
result = v17; /*0x1006dc9a*/
if ( v17 < 0 ) /*0x1006dca0*/
return result; /*0x1006dca0*/
LABEL_13:
*(_DWORD *)v6 += v7; /*0x1006dca6*/
v10 = &a2[result]; /*0x1006dcab*/
v11 = result; /*0x1006dcaf*/
if ( result + 4 < v2 ) /*0x1006dcb1*/
{
do /*0x1006dcc0*/
{
v18 = sub_1006D8E0(a1: v10, a2: (int)v20); /*0x1006dcc0*/
if ( v18 != 0 ) /*0x1006dcc4*/
{
v13 = sub_1006DB60(a1: v10, a2: v2 - v11, a3: v12); /*0x1006dccf*/
v6 = dword_1095A3CC; /*0x1006dcd4*/
if ( v13 < 0 ) /*0x1006dcdf*/
break; /*0x1006dcdf*/
}
v11 += v23; /*0x1006dce5*/
if ( v2 < v11 ) /*0x1006dce9*/
{
v11 -= v23; /*0x1006dd0c*/
break; /*0x1006dd0c*/
}
v10 += v23; /*0x1006dcef*/
++v19; /*0x1006dcf7*/
}
while ( v11 + 4 < v2 ); /*0x1006dcc0*/
result = v18; /*0x1006dd0e*/
}
if ( result >= 0 ) /*0x1006dd14*/
{
v14 = *(_DWORD *)(v6 + 8); /*0x1006dd1f*/
v15 = v22 * v19 / v14; /*0x1006dd24*/
v16 = v22 * v19 % v14; /*0x1006dd24*/
*(_DWORD *)(v6 + 4) = v11; /*0x1006dd26*/
*(_DWORD *)(v6 + 20) = 1000 * v15 + (1000 * v16 + v14 - 1) / v14; /*0x1006dd43*/
if ( *(_BYTE *)(v6 + 24) == 1 ) /*0x1006dd4a*/
*(_DWORD *)(v6 + 12) = 8 * v11 / v15; /*0x1006dd57*/
return 0; /*0x1006dd5a*/
}
return result; /*0x1006dd5a*/
}
result = v17; /*0x1006dc2b*/
}
while ( 1 ) /*0x1006dc47*/
{
++a2; /*0x1006dc47*/
--v2; /*0x1006dc48*/
++v7; /*0x1006dc49*/
if ( v2 < 2 || v7 > 0x1000 ) /*0x1006dc59*/
return -3; /*0x1006dd02*/
HIBYTE(v9) = *a2; /*0x1006dc61*/
LOBYTE(v9) = a2[1]; /*0x1006dc63*/
if ( (v9 & 0xFFE0) == 0xFFE0 ) /*0x1006dc72*/
goto LABEL_9; /*0x1006dc72*/
}
}
return result; /*0x1006dd01*/
}
