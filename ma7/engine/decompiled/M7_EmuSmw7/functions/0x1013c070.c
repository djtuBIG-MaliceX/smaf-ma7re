// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C070
// address: 0x1013c070
// end: 0x1013c1f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013C070@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>)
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

v2 = a1; /*0x1013c075*/
v3 = a1 < 4; /*0x1013c077*/
result = -3; /*0x1013c07c*/
if ( !v3 ) /*0x1013c081*/
{
v6 = dword_109DA89C; /*0x1013c088*/
v7 = 0; /*0x1013c08f*/
v20[0] = 0; /*0x1013c091*/
v20[2] = 0; /*0x1013c096*/
v20[3] = 0; /*0x1013c09b*/
v20[4] = 0; /*0x1013c0a0*/
v21 = 0; /*0x1013c0a5*/
v22 = 0; /*0x1013c0a9*/
v23 = 0; /*0x1013c0ad*/
*(_BYTE *)(dword_109DA89C + 24) = 0; /*0x1013c0b1*/
v19 = 0; /*0x1013c0b5*/
while ( 1 ) /*0x1013c0c0*/
{
if ( result >= 0 ) /*0x1013c0c2*/
goto LABEL_13; /*0x1013c0c2*/
HIBYTE(v8) = *a2; /*0x1013c0c6*/
LOBYTE(v8) = a2[1]; /*0x1013c0c8*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x1013c0d5*/
break; /*0x1013c0d5*/
LABEL_9:
v17 = sub_1013BE40(a1: a2, a2: v2, a3: &v19); /*0x1013c104*/
if ( v17 < 0 ) /*0x1013c11d*/
{
++a2; /*0x1013c11f*/
--v2; /*0x1013c120*/
++v7; /*0x1013c121*/
}
if ( v7 > 0x1000 ) /*0x1013c128*/
{
result = v17; /*0x1013c12a*/
if ( v17 < 0 ) /*0x1013c130*/
return result; /*0x1013c130*/
LABEL_13:
*(_DWORD *)v6 += v7; /*0x1013c136*/
v10 = &a2[result]; /*0x1013c13b*/
v11 = result; /*0x1013c13f*/
if ( result + 4 < v2 ) /*0x1013c141*/
{
do /*0x1013c150*/
{
v18 = sub_1013BD70(a1: v10, a2: (int)v20); /*0x1013c150*/
if ( v18 != 0 ) /*0x1013c154*/
{
v13 = sub_1013BFF0(a1: v10, a2: v2 - v11, a3: v12); /*0x1013c15f*/
v6 = dword_109DA89C; /*0x1013c164*/
if ( v13 < 0 ) /*0x1013c16f*/
break; /*0x1013c16f*/
}
v11 += v23; /*0x1013c175*/
if ( v2 < v11 ) /*0x1013c179*/
{
v11 -= v23; /*0x1013c19c*/
break; /*0x1013c19c*/
}
v10 += v23; /*0x1013c17f*/
++v19; /*0x1013c187*/
}
while ( v11 + 4 < v2 ); /*0x1013c150*/
result = v18; /*0x1013c19e*/
}
if ( result >= 0 ) /*0x1013c1a4*/
{
v14 = *(_DWORD *)(v6 + 8); /*0x1013c1af*/
v15 = v22 * v19 / v14; /*0x1013c1b4*/
v16 = v22 * v19 % v14; /*0x1013c1b4*/
*(_DWORD *)(v6 + 4) = v11; /*0x1013c1b6*/
*(_DWORD *)(v6 + 20) = 1000 * v15 + (1000 * v16 + v14 - 1) / v14; /*0x1013c1d3*/
if ( *(_BYTE *)(v6 + 24) == 1 ) /*0x1013c1da*/
*(_DWORD *)(v6 + 12) = 8 * v11 / v15; /*0x1013c1e7*/
return 0; /*0x1013c1ea*/
}
return result; /*0x1013c1ea*/
}
result = v17; /*0x1013c0bb*/
}
while ( 1 ) /*0x1013c0d7*/
{
++a2; /*0x1013c0d7*/
--v2; /*0x1013c0d8*/
++v7; /*0x1013c0d9*/
if ( v2 < 2 || v7 > 0x1000 ) /*0x1013c0e9*/
return -3; /*0x1013c192*/
HIBYTE(v9) = *a2; /*0x1013c0f1*/
LOBYTE(v9) = a2[1]; /*0x1013c0f3*/
if ( (v9 & 0xFFE0) == 0xFFE0 ) /*0x1013c102*/
goto LABEL_9; /*0x1013c102*/
}
}
return result; /*0x1013c191*/
}
