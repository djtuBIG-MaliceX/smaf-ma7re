// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DD530
// address: 0x101dd530
// end: 0x101ddd03
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101DD530@<eax>(_BYTE *a1@<eax>, int *a2, unsigned int a3, char a4)
{
int v4; // edx
int v6; // edi
unsigned int v7; // ecx
unsigned int v8; // edx
unsigned int v9; // esi
unsigned int v10; // ecx
char v11; // dl
char v12; // dl
unsigned __int8 v13; // dl
unsigned int v14; // ebx
int v15; // edx
_BYTE *v16; // ebp
int v17; // esi
unsigned __int8 v18; // dl
unsigned int v19; // esi
int v20; // edx
unsigned int v21; // esi
int v22; // ecx
int v23; // ecx
int v24; // edx
int v25; // ebx
int v26; // edx
__int16 v27; // bp
unsigned int v28; // ebx
unsigned int v29; // esi
unsigned __int16 v30; // bp
char v31; // cl
_DWORD *v32; // ecx
unsigned __int8 v33; // dl
unsigned __int8 v34; // bl
int v35; // ecx
int v36; // edx
unsigned int v37; // esi
char v38; // [esp+3h] [ebp-25h]
unsigned __int8 i; // [esp+4h] [ebp-24h]
unsigned __int8 v40; // [esp+4h] [ebp-24h]
unsigned __int8 v41; // [esp+5h] [ebp-23h]
unsigned __int8 v42; // [esp+6h] [ebp-22h]
char v43; // [esp+7h] [ebp-21h]
unsigned int v44; // [esp+8h] [ebp-20h]
int v45; // [esp+Ch] [ebp-1Ch]
int v46; // [esp+10h] [ebp-18h]
int v47; // [esp+14h] [ebp-14h]
int v48; // [esp+18h] [ebp-10h]
int v49; // [esp+1Ch] [ebp-Ch]
int v50; // [esp+20h] [ebp-8h]
unsigned int v51; // [esp+24h] [ebp-4h]

if ( *a1 != 109 || a1[1] != 101 || a1[2] != 108 || a1[3] != 111 ) /*0x101dd556*/
return -20; /*0x101ddcfa*/
v4 = (unsigned __int8)a1[9] + ((unsigned __int8)a1[8] << 8); /*0x101dd567*/
if ( v4 + 8 > a3 ) /*0x101dd573*/
return -19; /*0x101dd57e*/
v6 = a2[1]; /*0x101dd588*/
v42 = a1[12]; /*0x101dd58e*/
v7 = 13; /*0x101dd595*/
v41 = 0; /*0x101dd59c*/
v38 = 0; /*0x101dd5a1*/
v43 = 0; /*0x101dd5a6*/
*(_DWORD *)(v6 + 31804) = 0; /*0x101dd5ab*/
*(_WORD *)(v6 + 31836) = 2; /*0x101dd5b1*/
*(_WORD *)(v6 + 31838) = 3; /*0x101dd5ba*/
*(_DWORD *)(v6 + 31808) = 0; /*0x101dd5c3*/
*(_DWORD *)(v6 + 31812) = 0; /*0x101dd5c9*/
*(_DWORD *)(v6 + 31816) = 0; /*0x101dd5cf*/
*(_DWORD *)(v6 + 31820) = 0; /*0x101dd5d5*/
*(_DWORD *)(v6 + 31824) = 0; /*0x101dd5db*/
v48 = 0; /*0x101dd5e1*/
v47 = 0; /*0x101dd5e5*/
v46 = 0; /*0x101dd5e9*/
v45 = 0; /*0x101dd5ed*/
v49 = 0; /*0x101dd5f1*/
*(_BYTE *)(v6 + 31854) = 0; /*0x101dd5f5*/
*(_BYTE *)(v6 + 32059) = 0; /*0x101dd5fc*/
*(_BYTE *)(v6 + 32057) = 0; /*0x101dd603*/
v51 = v4 + 10; /*0x101dd60a*/
if ( (unsigned int)(v4 + 10) > 0xD ) /*0x101dd60e*/
{
do /*0x101dd9a4*/
{
v8 = (unsigned __int8)a1[v7 + 3] /*0x101dd645*/
+ (((unsigned __int8)a1[v7 + 2] + (((unsigned __int8)a1[v7 + 1] + ((unsigned __int8)a1[v7] << 8)) << 8)) << 8);
v9 = (unsigned __int8)a1[v7 + 5] + ((unsigned __int8)a1[v7 + 4] << 8); /*0x101dd64f*/
v10 = v7 + 6; /*0x101dd651*/
v44 = v9; /*0x101dd65a*/
if ( v8 > 0x6E6F7465 ) /*0x101dd65e*/
{
if ( v8 > 0x74687264 ) /*0x101dd802*/
{
if ( v8 == 1953068140 ) /*0x101dd916*/
{
if ( *(_DWORD *)(v6 + 31808) == 0 ) /*0x101dd98a*/
{
*(_WORD *)(v6 + 31840) = v9; /*0x101dd98f*/
*(_DWORD *)(v6 + 31808) = &a1[v10]; /*0x101dd996*/
}
}
else if ( v8 == 1986359923 && v9 == 4 && v38 == 0 ) /*0x101dd92b*/
{
if ( a1[v10] == 48 ) /*0x101dd931*/
{
switch ( a1[v10 + 1] ) /*0x101dd948*/
{
case '1': /*0x101dd948*/
v38 = 1; /*0x101dd94f*/
goto LABEL_69; /*0x101dd954*/
case '2': /*0x101dd948*/
v38 = 2; /*0x101dd956*/
goto LABEL_69; /*0x101dd95b*/
case '3': /*0x101dd948*/
v38 = 3; /*0x101dd95d*/
goto LABEL_69; /*0x101dd962*/
case '4': /*0x101dd948*/
v38 = 4; /*0x101dd964*/
LABEL_69:
if ( a1[v10 + 3] == 48 ) /*0x101dd971*/
{
v43 = 0; /*0x101dd97d*/
}
else if ( a1[v10 + 3] == 49 ) /*0x101dd974*/
{
v43 = 1; /*0x101dd976*/
}
goto LABEL_75; /*0x101dd97b*/
default:
return -1; /*0x101ddc1e*/
}
}
return -4; /*0x101ddc13*/
}
}
else if ( v8 == 1953002084 ) /*0x101dd808*/
{
if ( v49 == 0 ) /*0x101dd868*/
{
v13 = a1[v10]; /*0x101dd86e*/
v49 = 1; /*0x101dd874*/
*(_BYTE *)(v6 + 32057) = v13; /*0x101dd87c*/
if ( v13 > 4u ) /*0x101dd882*/
*(_BYTE *)(v6 + 32057) = 4; /*0x101dd884*/
v14 = v9 >> 1; /*0x101dd88d*/
v50 = 0; /*0x101dd891*/
if ( v9 >> 1 != 0 ) /*0x101dd895*/
{
v15 = 0; /*0x101dd89b*/
do /*0x101dd903*/
{
v16 = &a1[2 * v15 + v10]; /*0x101dd8a3*/
v17 = v16[1] & 0xF; /*0x101dd8ae*/
if ( (v16[2] & 0x20) != 0 ) /*0x101dd8b4*/
v17 += 16; /*0x101dd8b6*/
if ( *(_BYTE *)(v6 + v17 + 31991) == 31 ) /*0x101dd8c1*/
{
*(_BYTE *)(v6 + v17 + 31991) = v16[2] & 0x1F; /*0x101dd8c9*/
*(_BYTE *)(v17 + v6 + 32023) = v16[2] & 0x1F; /*0x101dd8d6*/
v18 = *(_BYTE *)(v6 + v17 + 31991); /*0x101dd8dd*/
if ( v18 < 4u ) /*0x101dd8e7*/
*(_BYTE *)(v6 + 11) |= byte_10664254[v18]; /*0x101dd8f2*/
}
v15 = (unsigned __int16)++v50; /*0x101dd8fe*/
}
while ( (unsigned __int16)v50 < v14 ); /*0x101dd903*/
v9 = v44; /*0x101dd905*/
}
}
}
else if ( v8 == 1886547828 ) /*0x101dd810*/
{
if ( *(_DWORD *)(v6 + 31820) == 0 ) /*0x101dd849*/
{
*(_WORD *)(v6 + 31844) = v9; /*0x101dd852*/
*(_DWORD *)(v6 + 31820) = &a1[v10]; /*0x101dd859*/
}
}
else if ( v8 == 1936683619 && v9 == 1 && v48 == 0 ) /*0x101dd82b*/
{
v48 = 1; /*0x101dd834*/
*(_DWORD *)(v6 + 31804) = &a1[v10]; /*0x101dd838*/
}
}
else if ( v8 == 1852798053 ) /*0x101dd664*/
{
if ( v9 == 2 && v47 == 0 ) /*0x101dd7d0*/
{
v47 = 1; /*0x101dd7e1*/
*(_WORD *)(v6 + 31836) = ((unsigned __int8)a1[v10] << 8) + (unsigned __int8)a1[v10 + 1] + 2; /*0x101dd7f0*/
}
}
else if ( v8 > 0x636F7079 ) /*0x101dd670*/
{
if ( v8 == 1684108389 ) /*0x101dd759*/
{
if ( *(_DWORD *)(v6 + 31812) == 0 && v9 == 8 ) /*0x101dd7af*/
*(_DWORD *)(v6 + 31812) = &a1[v10]; /*0x101dd7b8*/
}
else if ( v8 == 1702392692 && v9 == 2 && v46 == 0 ) /*0x101dd774*/
{
v46 = 1; /*0x101dd785*/
*(_WORD *)(v6 + 31838) = ((unsigned __int8)a1[v10] << 8) + (unsigned __int8)a1[v10 + 1] + 3; /*0x101dd794*/
}
}
else if ( v8 == 1668247673 ) /*0x101dd676*/
{
if ( *(_DWORD *)(v6 + 31816) == 0 ) /*0x101dd738*/
{
*(_WORD *)(v6 + 31842) = v9; /*0x101dd741*/
*(_DWORD *)(v6 + 31816) = &a1[v10]; /*0x101dd748*/
}
}
else if ( v8 == 1634299494 ) /*0x101dd682*/
{
if ( v45 == 0 ) /*0x101dd6b5*/
{
v11 = a1[v10] & 0x7F; /*0x101dd6be*/
v45 = 1; /*0x101dd6c4*/
*(_BYTE *)(v6 + 32059) = v11; /*0x101dd6cc*/
if ( v9 <= 1 ) /*0x101dd6d2*/
{
v41 = v11 & 0x3F; /*0x101dd727*/
}
else if ( a1[v10 + 2] == 0x82 && a1[v10 + 3] == 0 && a1[v10 + 4] == 1 ) /*0x101dd6f0*/
{
v12 = a1[v10 + 5]; /*0x101dd6f6*/
if ( v12 == 1 || v12 == 2 ) /*0x101dd702*/
{
*(_BYTE *)(v6 + 31854) = v12; /*0x101dd708*/
v41 = *(_BYTE *)(v6 + 32059) & 0x3F; /*0x101dd717*/
}
}
}
}
else if ( v8 == 1635087464 && *(_DWORD *)(v6 + 31824) == 0 ) /*0x101dd696*/
{
*(_WORD *)(v6 + 31846) = v9; /*0x101dd69f*/
*(_DWORD *)(v6 + 31824) = &a1[v10]; /*0x101dd6a6*/
}
LABEL_75:
v7 = v9 + v10; /*0x101dd99c*/
}
while ( v7 < v51 ); /*0x101dd9a4*/
if ( v38 != 0 ) /*0x101dd9b0*/
goto LABEL_78; /*0x101dd9b0*/
}
v38 = 4; /*0x101dd9b2*/
LABEL_78:
v19 = v51; /*0x101dd9b7*/
for ( i = 0; i < v41; ++i ) /*0x101dd9c6*/
{
if ( v19 > a3 ) /*0x101dd9d4*/
return -19; /*0x101ddc2b*/
if ( a1[v19] != 97 || a1[v19 + 1] != 100 || a1[v19 + 2] != 97 || a1[v19 + 3] != 116 ) /*0x101dd9ff*/
return -20; /*0x101ddc38*/
v20 = (unsigned __int8)a1[v19 + 4]; /*0x101dda05*/
v21 = v19 + 4; /*0x101dda0a*/
v22 = (unsigned __int8)a1[++v21]; /*0x101dda0d*/
v23 = (v20 << 8) + v22; /*0x101dda16*/
v24 = (unsigned __int8)a1[v21 + 1]; /*0x101dda18*/
v25 = (unsigned __int8)a1[++v21 + 1]; /*0x101dda1e*/
v26 = (v23 << 8) + v24; /*0x101dda26*/
v27 = (unsigned __int8)a1[++v21 + 1]; /*0x101dda29*/
LOWORD(v23) = (unsigned __int8)a1[v21 + 2]; /*0x101dda2f*/
v28 = (v26 << 8) + v25; /*0x101dda38*/
v29 = v21 + 1; /*0x101dda3a*/
v30 = v23 + (v27 << 8); /*0x101dda42*/
if ( a1[v29 + 2] == 0x82 /*0x101dda97*/
&& a1[v29 + 4] == 97
&& a1[v29 + 5] == 100
&& a1[v29 + 6] == 112
&& a1[v29 + 7] == 109
&& a1[v29 + 8] == 0
&& a1[v29 + 9] >= 3u
&& a1[v29 + 11] == 4 )
{
v31 = a1[v29 + 12]; /*0x101dda9d*/
if ( (v31 == 1 || v31 == 10) && i <= 0x20u && v30 >= 0xBu && (unsigned int)v30 + 2 <= v28 ) /*0x101ddac4*/
{
v32 = (_DWORD *)(v6 + 24 * i + 31672); /*0x101ddacf*/
v32[97] = (unsigned __int8)a1[v29 + 3]; /*0x101ddadb*/
v32[98] = (unsigned __int8)a1[v29 + 10]; /*0x101ddae6*/
v32[99] = (unsigned __int8)a1[v29 + 11]; /*0x101ddaf1*/
v32[100] = a1[v29 + 12] & 3; /*0x101ddb00*/
v32[101] = v28 - v30 - 2; /*0x101ddb0d*/
*(_DWORD *)(v6 + 8 * (3 * i + 51) + 31672) = &a1[v29 + 13]; /*0x101ddb1f*/
}
}
v19 = v28 + v29; /*0x101ddb2e*/
}
v33 = v42; /*0x101ddb44*/
v34 = 0; /*0x101ddb48*/
v40 = 0; /*0x101ddb4f*/
*(_DWORD *)(v6 + 32848) = 0; /*0x101ddb53*/
*(_DWORD *)(v6 + 32852) = 0; /*0x101ddb59*/
*(_DWORD *)(v6 + 32868) = 0; /*0x101ddb5f*/
*(_DWORD *)(v6 + 32872) = 0; /*0x101ddb65*/
*(_DWORD *)(v6 + 32888) = 0; /*0x101ddb6b*/
*(_DWORD *)(v6 + 32892) = 0; /*0x101ddb71*/
if ( v19 < a3 - 8 ) /*0x101ddb77*/
{
while ( 1 ) /*0x101ddba5*/
{
v35 = (unsigned __int8)a1[v19 + 3] /*0x101ddba5*/
+ (((unsigned __int8)a1[v19 + 2] + (((unsigned __int8)a1[v19 + 1] + ((unsigned __int8)a1[v19] << 8)) << 8)) << 8);
v36 = (unsigned __int8)a1[v19 + 7] /*0x101ddbc3*/
+ (((unsigned __int8)a1[v19 + 6] + (((unsigned __int8)a1[v19 + 5] + ((unsigned __int8)a1[v19 + 4] << 8)) << 8)) << 8);
v37 = v19 + 8; /*0x101ddbc5*/
if ( v35 == 1953653091 ) /*0x101ddbce*/
{
if ( (unsigned int)v34 + 1 > v42 ) /*0x101ddbdd*/
{
v34 = v40; /*0x101ddc39*/
}
else
{
*(_DWORD *)(v6 + 20 * v34 + 32828) = v36; /*0x101ddbe3*/
*(_DWORD *)(v6 + 4 * (5 * v34 + 290) + 31672) = &a1[v37]; /*0x101ddbf4*/
v34 = ++v40; /*0x101ddbff*/
}
}
else
{
if ( v35 != 1633968500 ) /*0x101ddc45*/
return -104; /*0x101ddc7d*/
if ( v34 != 0 ) /*0x101ddc49*/
return -20; /*0x101ddc49*/
}
v19 = v36 + v37; /*0x101ddc4f*/
if ( v19 >= a3 - 8 ) /*0x101ddc56*/
{
v33 = v42; /*0x101ddc5c*/
break; /*0x101ddc5c*/
}
}
}
if ( v34 < v33 ) /*0x101ddc62*/
return -105; /*0x101ddc67*/
if ( v19 != a3 ) /*0x101ddc82*/
return -111; /*0x101ddc87*/
if ( v33 > 4u && v38 != 1 || v33 == 0 && v41 == 0 ) /*0x101ddcb5*/
return -16; /*0x101ddca1*/
*(_BYTE *)(v6 + 31852) = v38; /*0x101ddcbd*/
*(_BYTE *)(v6 + 31853) = v43; /*0x101ddcc3*/
*(_BYTE *)(v6 + 31860) = v33; /*0x101ddcc9*/
if ( v38 == 1 && v33 > 1u ) /*0x101ddcd3*/
*(_BYTE *)(v6 + 31860) = 1; /*0x101ddcd5*/
*(_BYTE *)(v6 + 31862) = a4; /*0x101ddce4*/
return sub_101DC9F0(a1: a2); /*0x101dd57b*/
}
