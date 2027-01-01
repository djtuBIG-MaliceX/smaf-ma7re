// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6440
// address: 0x100a6440
// end: 0x100a6799
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6440@<eax>(int a1@<eax>, char a2)
{
_DWORD *v3; // edi
_DWORD *v4; // eax
unsigned int v5; // edx
unsigned int v6; // eax
unsigned int v7; // esi
int v8; // edx
unsigned int v9; // ebp
_DWORD *v11; // eax
int i; // ecx
_DWORD *v13; // eax
int j; // ecx
int v15; // eax
unsigned __int8 v16; // al
unsigned int v17; // esi
int v18; // eax
char v19; // al
int v20; // eax
int v21; // ebp
int k; // edi
unsigned int *v23; // eax
int m; // edx
unsigned int v25; // ecx
unsigned int v26; // eax
unsigned __int8 v27; // [esp+13h] [ebp-25h]
unsigned int v28; // [esp+14h] [ebp-24h]
_DWORD *v29; // [esp+18h] [ebp-20h]
unsigned int v30; // [esp+1Ch] [ebp-1Ch] BYREF
unsigned int v31; // [esp+20h] [ebp-18h]
unsigned int v32; // [esp+24h] [ebp-14h]
int v33; // [esp+28h] [ebp-10h]
int v34; // [esp+2Ch] [ebp-Ch]
unsigned int v35; // [esp+30h] [ebp-8h]
int v36; // [esp+34h] [ebp-4h]

if ( a2 == 3 ) /*0x100a644f*/
{
v3 = (_DWORD *)(a1 + 408); /*0x100a6456*/
v29 = (_DWORD *)(a1 + 408); /*0x100a645c*/
v33 = -1; /*0x100a6460*/
v32 = 0xFFFFFFFF; /*0x100a6464*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x100a646c*/
if ( a2 != 5 ) /*0x100a6472*/
v4 = (_DWORD *)(a1 + 552); /*0x100a6474*/
v5 = v4[17]; /*0x100a647d*/
v33 = v4[16]; /*0x100a6480*/
v4[16] = -1; /*0x100a6487*/
v29 = v4; /*0x100a648a*/
v32 = v5; /*0x100a648e*/
v4[17] = -1; /*0x100a6492*/
v3 = v4; /*0x100a6495*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x100a6497*/
v7 = 0; /*0x100a649d*/
v8 = a1 + 624; /*0x100a649f*/
v9 = 0; /*0x100a64a5*/
v36 = a1 + 624; /*0x100a64a9*/
v34 = 0; /*0x100a64ad*/
v28 = 0; /*0x100a64b1*/
v31 = v6; /*0x100a64b5*/
if ( v6 == 0 ) /*0x100a64b9*/
return -22; /*0x100a64c7*/
v11 = (_DWORD *)(a1 + 624); /*0x100a64c8*/
for ( i = 23; i != 0; --i ) /*0x100a64ca*/
{
if ( *v11 != -1 ) /*0x100a64d3*/
v34 = 1; /*0x100a64d5*/
v11 += 4; /*0x100a64dd*/
}
while ( 1 ) /*0x100a64e3*/
{
if ( v3[14] == v7 ) /*0x100a64e6*/
v3[16] = v9; /*0x100a64e8*/
if ( v3[15] == v7 ) /*0x100a64ee*/
v3[17] = v9; /*0x100a64f0*/
if ( v34 != 0 ) /*0x100a64f9*/
{
v13 = (_DWORD *)(v8 + 4); /*0x100a64fb*/
for ( j = 23; j != 0; --j ) /*0x100a64fe*/
{
if ( *(v13 - 1) == v7 ) /*0x100a6506*/
v13[1] = v9; /*0x100a6508*/
if ( *v13 == v7 ) /*0x100a650d*/
v13[2] = v9; /*0x100a650f*/
v13 += 4; /*0x100a6512*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x100a652a*/
break; /*0x100a652a*/
v15 = sub_100A63D0(a1, a2: &v30); /*0x100a6535*/
if ( v15 < 0 ) /*0x100a653f*/
return -20; /*0x100a653f*/
v35 = v15 + v9; /*0x100a654d*/
if ( v15 + v9 >= 0x200000 ) /*0x100a6551*/
return -23; /*0x100a66fc*/
if ( v15 < v28 ) /*0x100a655b*/
v28 -= v15; /*0x100a6567*/
else
v28 = 0; /*0x100a655d*/
v16 = funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a6576*/
v27 = v16; /*0x100a6584*/
v17 = v7 + v30 + 1; /*0x100a6597*/
switch ( v16 & 0xF0 ) /*0x100a65a4*/
{
case 0: /*0x100a65a4*/
case 0x80: /*0x100a65a4*/
goto LABEL_32;
case 0x10: /*0x100a65a4*/
case 0x90: /*0x100a65a4*/
funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a65b0*/
++v17; /*0x100a65ba*/
LABEL_32:
funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a65bb*/
v18 = sub_100A63D0(a1, a2: &v30); /*0x100a65cc*/
if ( v18 < 0 ) /*0x100a65d6*/
return -20; /*0x100a65d6*/
v7 = v17 + v30 + 1; /*0x100a65e0*/
if ( v18 > v28 ) /*0x100a65e8*/
v28 = v18; /*0x100a65ee*/
goto LABEL_50; /*0x100a65f2*/
case 0x20: /*0x100a65a4*/
case 0x30: /*0x100a65a4*/
case 0x60: /*0x100a65a4*/
case 0xA0: /*0x100a65a4*/
case 0xB0: /*0x100a65a4*/
case 0xE0: /*0x100a65a4*/
funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a65fc*/
++v17; /*0x100a6606*/
case 0x40: /*0x100a65a4*/
case 0x50: /*0x100a65a4*/
case 0xC0: /*0x100a65a4*/
case 0xD0: /*0x100a65a4*/
funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a6607*/
v7 = v17 + 1; /*0x100a6616*/
goto LABEL_50; /*0x100a6617*/
default:
if ( v16 == 240 ) /*0x100a6622*/
{
v20 = sub_100A63D0(a1, a2: &v30); /*0x100a667e*/
v21 = v20; /*0x100a6683*/
if ( v20 < 0 ) /*0x100a668a*/
return -20; /*0x100a668a*/
if ( v20 != 0 ) /*0x100a6690*/
{
for ( k = v20; k != 0; --k ) /*0x100a6692*/
v27 = funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a66aa*/
v3 = v29; /*0x100a66b0*/
}
if ( v27 != 0xF7 ) /*0x100a66b9*/
return -20; /*0x100a66b9*/
v7 = v21 + v30 + v17; /*0x100a66c5*/
LABEL_50:
if ( v31 < v7 ) /*0x100a66cb*/
return -20; /*0x100a66cb*/
goto LABEL_51; /*0x100a66cb*/
}
if ( v16 != 255 ) /*0x100a6627*/
return -20; /*0x100a6627*/
v7 = v17 + 1; /*0x100a6632*/
v19 = funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a6633*/
if ( v19 == 0 ) /*0x100a663f*/
goto LABEL_50; /*0x100a663f*/
if ( v19 != 47 || (char)funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x100a665e*/
return -20; /*0x100a665e*/
v7 = v31; /*0x100a6668*/
v28 = 0; /*0x100a666c*/
v3[17] = v35; /*0x100a6674*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x100a66dd*/
return -20; /*0x100a66dd*/
v9 = v35; /*0x100a66e3*/
v8 = v36; /*0x100a66e7*/
break; /*0x100a66eb*/
}
}
if ( a2 == 3 ) /*0x100a6702*/
{
if ( v3[16] == -1 ) /*0x100a6707*/
{
if ( v3[14] != -1 ) /*0x100a670c*/
return -20; /*0x100a670c*/
v3[14] = 0; /*0x100a6710*/
v3[16] = 0; /*0x100a6713*/
}
if ( v3[17] != -1 ) /*0x100a6719*/
goto LABEL_61; /*0x100a6719*/
if ( v3[15] == -1 ) /*0x100a671e*/
{
v3[15] = v31; /*0x100a672a*/
v3[17] = v9 + v28; /*0x100a672d*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x100a6730*/
for ( m = 23; m != 0; --m ) /*0x100a6733*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x100a673e*/
v23[1] = v3[16]; /*0x100a6743*/
v25 = *v23; /*0x100a6746*/
if ( *v23 >= v3[15] ) /*0x100a674b*/
v23[2] = v3[17]; /*0x100a6750*/
if ( v25 <= v3[14] ) /*0x100a6756*/
v23[2] = 0xFFFFFFFF; /*0x100a6758*/
v23 += 4; /*0x100a675f*/
}
goto LABEL_73; /*0x100a6763*/
}
return -20; /*0x100a677b*/
}
v26 = v32; /*0x100a6767*/
if ( v32 > v9 ) /*0x100a676d*/
return -20; /*0x100a676d*/
v3[16] = v33; /*0x100a6780*/
v3[17] = v26; /*0x100a6783*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x100a6786*/
return 0; /*0x100a64bb*/
}
