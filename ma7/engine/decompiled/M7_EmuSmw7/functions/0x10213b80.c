// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213B80
// address: 0x10213b80
// end: 0x10213d04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10213B80@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>)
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

v2 = a1; /*0x10213b85*/
v3 = a1 < 4; /*0x10213b87*/
result = -3; /*0x10213b8c*/
if ( !v3 ) /*0x10213b91*/
{
v6 = dword_10A75424; /*0x10213b98*/
v7 = 0; /*0x10213b9f*/
v20[0] = 0; /*0x10213ba1*/
v20[2] = 0; /*0x10213ba6*/
v20[3] = 0; /*0x10213bab*/
v20[4] = 0; /*0x10213bb0*/
v21 = 0; /*0x10213bb5*/
v22 = 0; /*0x10213bb9*/
v23 = 0; /*0x10213bbd*/
*(_BYTE *)(dword_10A75424 + 24) = 0; /*0x10213bc1*/
v19 = 0; /*0x10213bc5*/
while ( 1 ) /*0x10213bd0*/
{
if ( result >= 0 ) /*0x10213bd2*/
goto LABEL_13; /*0x10213bd2*/
HIBYTE(v8) = *a2; /*0x10213bd6*/
LOBYTE(v8) = a2[1]; /*0x10213bd8*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x10213be5*/
break; /*0x10213be5*/
LABEL_9:
v17 = sub_10213950(a1: a2, a2: v2, a3: &v19); /*0x10213c14*/
if ( v17 < 0 ) /*0x10213c2d*/
{
++a2; /*0x10213c2f*/
--v2; /*0x10213c30*/
++v7; /*0x10213c31*/
}
if ( v7 > 0x1000 ) /*0x10213c38*/
{
result = v17; /*0x10213c3a*/
if ( v17 < 0 ) /*0x10213c40*/
return result; /*0x10213c40*/
LABEL_13:
*(_DWORD *)v6 += v7; /*0x10213c46*/
v10 = &a2[result]; /*0x10213c4b*/
v11 = result; /*0x10213c4f*/
if ( result + 4 < v2 ) /*0x10213c51*/
{
do /*0x10213c60*/
{
v18 = sub_10213880(a1: v10, a2: (int)v20); /*0x10213c60*/
if ( v18 != 0 ) /*0x10213c64*/
{
v13 = sub_10213B00(a1: v10, a2: v2 - v11, a3: v12); /*0x10213c6f*/
v6 = dword_10A75424; /*0x10213c74*/
if ( v13 < 0 ) /*0x10213c7f*/
break; /*0x10213c7f*/
}
v11 += v23; /*0x10213c85*/
if ( v2 < v11 ) /*0x10213c89*/
{
v11 -= v23; /*0x10213cac*/
break; /*0x10213cac*/
}
v10 += v23; /*0x10213c8f*/
++v19; /*0x10213c97*/
}
while ( v11 + 4 < v2 ); /*0x10213c60*/
result = v18; /*0x10213cae*/
}
if ( result >= 0 ) /*0x10213cb4*/
{
v14 = *(_DWORD *)(v6 + 8); /*0x10213cbf*/
v15 = v22 * v19 / v14; /*0x10213cc4*/
v16 = v22 * v19 % v14; /*0x10213cc4*/
*(_DWORD *)(v6 + 4) = v11; /*0x10213cc6*/
*(_DWORD *)(v6 + 20) = 1000 * v15 + (1000 * v16 + v14 - 1) / v14; /*0x10213ce3*/
if ( *(_BYTE *)(v6 + 24) == 1 ) /*0x10213cea*/
*(_DWORD *)(v6 + 12) = 8 * v11 / v15; /*0x10213cf7*/
return 0; /*0x10213cfa*/
}
return result; /*0x10213cfa*/
}
result = v17; /*0x10213bcb*/
}
while ( 1 ) /*0x10213be7*/
{
++a2; /*0x10213be7*/
--v2; /*0x10213be8*/
++v7; /*0x10213be9*/
if ( v2 < 2 || v7 > 0x1000 ) /*0x10213bf9*/
return -3; /*0x10213ca2*/
HIBYTE(v9) = *a2; /*0x10213c01*/
LOBYTE(v9) = a2[1]; /*0x10213c03*/
if ( (v9 & 0xFFE0) == 0xFFE0 ) /*0x10213c12*/
goto LABEL_9; /*0x10213c12*/
}
}
return result; /*0x10213ca1*/
}
