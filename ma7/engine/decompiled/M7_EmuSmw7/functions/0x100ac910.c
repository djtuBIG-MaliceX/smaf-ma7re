// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC910
// address: 0x100ac910
// end: 0x100acafc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AC910(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x100ac917*/
v16 = v1; /*0x100ac925*/
if ( v1[779] == 3 ) /*0x100ac929*/
{
v2 = v1[113]; /*0x100ac95a*/
v15 = v1[114]; /*0x100ac960*/
}
else if ( v1[779] == 5 ) /*0x100ac92e*/
{
v2 = v1[131]; /*0x100ac948*/
v15 = v1[132]; /*0x100ac94e*/
}
else
{
v2 = v1[149]; /*0x100ac930*/
v15 = v1[150]; /*0x100ac93c*/
}
result = v15; /*0x100ac964*/
v4 = 0; /*0x100ac968*/
if ( v15 > 8 ) /*0x100ac96d*/
{
do /*0x100ac988*/
{
result = sub_1020D680(a1: v4 + v2, a2: result - v4, a3: 6, a4: &v18, a5: &v17); /*0x100ac988*/
v5 = result; /*0x100ac98d*/
if ( result < 0 ) /*0x100ac994*/
return result; /*0x100ac994*/
v6 = v4 + 8; /*0x100ac99e*/
if ( v18 == 63 && v17 != 0 && v17 <= 0x20 && result >= 4 ) /*0x100ac9c3*/
{
v7 = *(_BYTE *)(v6 + v2) & 0x80; /*0x100ac9df*/
v8 = *(unsigned __int8 *)(v6 + v2 + 2) + (*(unsigned __int8 *)(v6 + v2 + 1) << 8); /*0x100ac9e2*/
switch ( *(_BYTE *)(v6 + v2) & 0x77 ) /*0x100ac9f8*/
{
case 1: /*0x100ac9f8*/
v14 = 3; /*0x100ac9ff*/
goto LABEL_15; /*0x100aca04*/
case 3: /*0x100ac9f8*/
if ( v16[779] != 7 ) /*0x100aca46*/
goto LABEL_35; /*0x100aca46*/
v9 = v8; /*0x100aca4e*/
v14 = 1; /*0x100aca51*/
if ( v7 != 0 ) /*0x100aca5b*/
{
v11 = 4 * (unsigned int)v8 / 0x32; /*0x100aca66*/
}
else
{
v10 = 1374389535LL * v8; /*0x100aca6b*/
LABEL_24:
v11 = SHIDWORD(v10) >> 3; /*0x100aca6d*/
}
break; /*0x100aca69*/
case 0x11: /*0x100ac9f8*/
v14 = 2; /*0x100aca06*/
LABEL_15:
v9 = v8; /*0x100aca0b*/
v10 = 1374389535LL * v8; /*0x100aca13*/
if ( v7 != 0 ) /*0x100aca17*/
goto LABEL_24; /*0x100aca17*/
v11 = SHIDWORD(v10) >> 4; /*0x100aca19*/
break; /*0x100aca1c*/
case 0x20: /*0x100ac9f8*/
v9 = v8; /*0x100aca1e*/
v12 = 1374389535LL * v8; /*0x100aca26*/
v14 = 0; /*0x100aca2a*/
if ( v7 != 0 ) /*0x100aca2f*/
v11 = SHIDWORD(v12) >> 4; /*0x100aca31*/
else
v11 = SHIDWORD(v12) >> 5; /*0x100aca36*/
break; /*0x100aca34*/
default:
goto LABEL_35;
}
if ( v5 - 3 > (int)(v11 + (v11 >> 31)) ) /*0x100aca7c*/
{
if ( v7 != 0 ) /*0x100aca84*/
{
if ( v16[779] == 3 ) /*0x100aca8d*/
goto LABEL_35; /*0x100aca8d*/
v13 = v14 | 0x40; /*0x100aca93*/
}
else
{
v13 = v14; /*0x100aca97*/
}
if ( (*(_BYTE *)(v6 + v2) & 8) == 0 ) /*0x100aca9f*/
goto LABEL_33; /*0x100aca9f*/
if ( v16[779] == 7 ) /*0x100acaa8*/
{
v13 |= 0x80u; /*0x100acaaa*/
LABEL_33:
if ( sub_1008BDB0(a1, a2: v17 - 1, a3: v13, a4: v9, a5: 0, a6: v6 + v2 + 3, a7: v5 - 3) >= 0 ) /*0x100acad1*/
*((_BYTE *)v16 + 2 * v17 + v17 + 8329) = 0; /*0x100acade*/
}
}
}
LABEL_35:
result = v15; /*0x100acae3*/
v4 = v5 + v6; /*0x100acae7*/
}
while ( v15 > v4 + 8 ); /*0x100ac988*/
}
return result; /*0x100acaf6*/
}
