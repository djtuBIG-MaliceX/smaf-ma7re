// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115C60
// address: 0x10115c60
// end: 0x1011618f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10115C60(int a1, int a2, unsigned int a3, __int16 *a4)
{
int result; // eax
int v5; // esi
__int16 *v6; // esi
int v7; // ecx
int v8; // edx
unsigned int v9; // ecx
__int16 *v10; // ebx
char *v11; // edi
int v12; // edx
__int16 v13; // ax
char v14; // cl
char v15; // al
unsigned __int8 v16; // al
unsigned __int8 v17; // al
_BYTE *v18; // edx
char v19; // cl
int i; // esi
unsigned __int8 v21; // al
_BYTE *v22; // esi
_DWORD *v23; // eax
int v24; // [esp+8h] [ebp-24h] BYREF
_DWORD v25[4]; // [esp+Ch] [ebp-20h] BYREF
__int16 v26; // [esp+1Ch] [ebp-10h]
char v27; // [esp+1Eh] [ebp-Eh]
char v28; // [esp+1Fh] [ebp-Dh]
char *v29; // [esp+20h] [ebp-Ch]
int v30; // [esp+24h] [ebp-8h]

if ( a1 == 0 ) /*0x10115c76*/
return -2; /*0x10115c8b*/
v5 = *(_DWORD *)(a1 + 4); /*0x10115c8d*/
if ( v5 == 0 ) /*0x10115c92*/
return -2; /*0x10115ca8*/
switch ( a2 ) /*0x10115cc2*/
{
case 5: /*0x10115cc2*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x10115cd6*/
return 0; /*0x10115ce7*/
case 10: /*0x10115cc2*/
if ( *(_DWORD *)(v5 + 12) != 0 ) /*0x10115d99*/
{
v10 = a4; /*0x10115d9f*/
v11 = *((char **)a4 + 1); /*0x10115da3*/
if ( v11 != nullptr ) /*0x10115da8*/
{
v12 = *((_DWORD *)a4 + 2); /*0x10115dae*/
if ( v12 != 0 ) /*0x10115db3*/
{
v25[0] = *(_DWORD *)(v5 + 44); /*0x10115dbc*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x10115dc3*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x10115dca*/
v13 = *a4; /*0x10115dd1*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x10115dd4*/
v14 = *((_BYTE *)a4 + 2); /*0x10115dd8*/
v26 = v13; /*0x10115dde*/
v15 = *((_BYTE *)a4 + 3); /*0x10115de3*/
v27 = v14; /*0x10115de6*/
v28 = v15; /*0x10115dea*/
v29 = v11; /*0x10115dee*/
v30 = v12; /*0x10115df2*/
switch ( v14 ) /*0x10115df6*/
{
case 'L': /*0x10115df6*/
if ( v15 == 68 ) /*0x10115dfa*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10115e05*/
return -1; /*0x10115e1a*/
*v11 = 0; /*0x10115e1b*/
v16 = 0; /*0x10115e1e*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x10115e2f*/
{
if ( ++v16 >= 0x20u ) /*0x10115e35*/
goto LABEL_25; /*0x10115e35*/
}
*v29 = 1; /*0x10115e55*/
break; /*0x10115e58*/
}
LABEL_62:
result = sub_10135D90(a1: v25); /*0x10115fba*/
if ( result <= 0 ) /*0x10115fc9*/
{
*((_DWORD *)v10 + 3) = 0; /*0x10115fcf*/
return result; /*0x10115fe6*/
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x10115f11*/
return 0; /*0x10115f26*/
case 'V': /*0x10115df6*/
if ( v15 != 66 ) /*0x10115e61*/
goto LABEL_62; /*0x10115e61*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10115e6c*/
return -1; /*0x10115e6c*/
*v11 = 0; /*0x10115e6e*/
v17 = 0; /*0x10115e71*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x10115e8e*/
{
if ( ++v17 >= 0x20u ) /*0x10115e98*/
goto LABEL_25; /*0x10115e98*/
}
LABEL_61:
*v29 = 1; /*0x10115fae*/
break; /*0x10115fb5*/
case 'K': /*0x10115df6*/
if ( v15 != 67 ) /*0x10115ea3*/
goto LABEL_62; /*0x10115ea3*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10115eae*/
return -1; /*0x10115eae*/
*v11 = sub_10045AD0(a1); /*0x10115ebb*/
break;
case 'H': /*0x10115df6*/
if ( v15 != 86 ) /*0x10115ec9*/
goto LABEL_62; /*0x10115ec9*/
result = sub_10135D90(a1: v25); /*0x10115ed4*/
if ( result > 0 ) /*0x10115ede*/
goto LABEL_44; /*0x10115ede*/
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x10115ee7*/
{
*((_DWORD *)v10 + 3) = 0; /*0x10115ef4*/
return -21; /*0x10115f10*/
}
**((_BYTE **)v10 + 1) = 16; /*0x10115eec*/
break;
case '3': /*0x10115df6*/
if ( v15 != 68 ) /*0x10115f2e*/
goto LABEL_62; /*0x10115f2e*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10115f39*/
return -1; /*0x10115f39*/
v18 = (_BYTE *)(v5 + 7284); /*0x10115f3f*/
v19 = 0; /*0x10115f45*/
for ( i = 32; i != 0; --i ) /*0x10115f47*/
{
switch ( *v18 ) /*0x10115f5b*/
{
case 2: /*0x10115f5b*/
v19 |= 1u; /*0x10115f62*/
break; /*0x10115f65*/
case 3: /*0x10115f5b*/
v19 |= 2u; /*0x10115f67*/
break; /*0x10115f6a*/
case 4: /*0x10115f5b*/
v19 |= 4u; /*0x10115f6c*/
break; /*0x10115f6f*/
case 5: /*0x10115f5b*/
v19 |= 8u; /*0x10115f71*/
break; /*0x10115f71*/
default:
break;
}
++v18; /*0x10115f74*/
}
*v11 = v19; /*0x10115f78*/
break;
default:
if ( v14 != 70 || v15 != 88 ) /*0x10115f86*/
goto LABEL_62; /*0x10115f86*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10115f8d*/
return -1; /*0x10115f8d*/
*v11 = 0; /*0x10115f93*/
if ( *(_DWORD *)(v5 + 7320) != 0 || *(_DWORD *)(v5 + 7332) != 0 ) /*0x10115fa8*/
goto LABEL_61; /*0x10115fa8*/
break;
}
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x10115e37*/
return 0; /*0x10115e50*/
}
}
}
return -2; /*0x10115c78*/
case 11: /*0x10115cc2*/
v6 = a4; /*0x10115ce8*/
result = sub_101EBBC0(&a1, a2: &v24); /*0x10115d0a*/
if ( result >= 0 ) /*0x10115d14*/
{
v7 = v24; /*0x10115d30*/
*((_DWORD *)v6 + 1) = a1; /*0x10115d34*/
*((_DWORD *)v6 + 2) = v7; /*0x10115d37*/
return 0; /*0x10115d3c*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x10115d16*/
*((_DWORD *)v6 + 2) = 0; /*0x10115d19*/
}
return result; /*0x10115d2b*/
case 53: /*0x10115cc2*/
v8 = *(_DWORD *)(v5 + 28); /*0x10115d52*/
if ( a3 != 0 ) /*0x10115d55*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x10115d6f*/
if ( a3 <= v9 * v8 ) /*0x10115d77*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x10115d7d*/
return 0; /*0x10115d85*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x10115d57*/
return 0; /*0x10115d5f*/
}
case 81: /*0x10115cc2*/
if ( a4 == nullptr ) /*0x10116003*/
return -2; /*0x10116003*/
v21 = *(_BYTE *)(v5 + 7282); /*0x10116009*/
if ( v21 >= 0x10u ) /*0x10116011*/
return -25; /*0x10116015*/
*(_DWORD *)a4 = v21; /*0x1011602d*/
return 0; /*0x10116027*/
case 256: /*0x10115cc2*/
if ( a3 >= 0x400 ) /*0x10116048*/
return -1; /*0x10116048*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x1011604e*/
if ( v22 == nullptr ) /*0x10116057*/
return -1; /*0x10116057*/
v23 = a4; /*0x10116061*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x1011606a*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x1011609b*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x101160aa*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x101160bd*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x101160f0*/
return 0; /*0x10116101*/
case 257: /*0x10115cc2*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x1011611b*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x10116167*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x10116167*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x10116181*/
return 0; /*0x10116183*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x1011612a*/
return -1; /*0x1011612a*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x1011613d*/
return 0; /*0x1011613f*/
}
default:
return -1; /*0x10116114*/
}
}
