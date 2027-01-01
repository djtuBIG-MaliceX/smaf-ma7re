// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BF3B0
// address: 0x101bf3b0
// end: 0x101bfb1f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BF3B0(unsigned int a1, unsigned int a2)
{
_BYTE *v2; // ebx
CWnd *v3; // ebp
_DWORD *v4; // esi
int v5; // edi
int result; // eax
int v7; // ecx
int v8; // eax
unsigned int v9; // ebp
char *v10; // esi
char v11; // al
char *v12; // esi
int v13; // eax
int v14; // esi
unsigned __int8 v15; // al
int v16; // eax
unsigned int v17; // ecx
unsigned int v18; // eax
char v19; // bl
unsigned int v20; // edx
bool v21; // cf
bool v22; // zf
int v23; // ecx
int v24; // eax
int v25; // ecx
bool v26; // cl
int v27; // eax
int v28; // eax
int v29; // ecx
char v30; // al
int v31; // eax
int v32; // eax
int v33; // ecx
unsigned int v34; // ecx
_BYTE *v35; // eax
unsigned int v36; // ecx
_BYTE *v37; // eax
unsigned int j; // eax
_BYTE *v39; // ecx
int v40; // [esp+0h] [ebp-38h]
int v41; // [esp+4h] [ebp-34h]
CWnd *v42; // [esp+10h] [ebp-28h]
int v43; // [esp+14h] [ebp-24h]
int v44; // [esp+14h] [ebp-24h]
int v45; // [esp+18h] [ebp-20h] BYREF
char *v46; // [esp+1Ch] [ebp-1Ch]
int v47; // [esp+20h] [ebp-18h] BYREF
_BYTE v48[4]; // [esp+24h] [ebp-14h] BYREF
_BYTE *v49; // [esp+28h] [ebp-10h]
int i; // [esp+2Ch] [ebp-Ch]
_BYTE v51[4]; // [esp+30h] [ebp-8h] BYREF
int v52; // [esp+34h] [ebp-4h]

v2 = (_BYTE *)dword_10A4C6AC[0]; /*0x101bf3ca*/
v3 = dword_10A4C4E4; /*0x101bf3cc*/
v4 = (_DWORD *)((char *)dword_10A4C4E4 + 120); /*0x101bf3ce*/
v5 = dword_10A4C6AC[0] + 8; /*0x101bf3d1*/
v42 = dword_10A4C4E4; /*0x101bf3d6*/
v46 = (char *)dword_10A4C4E4 + 120; /*0x101bf3da*/
v52 = dword_10A4C6AC[0]; /*0x101bf3de*/
if ( a2 >= a1 ) /*0x101bf3e2*/
goto LABEL_113; /*0x101bf3e2*/
v49 = (char *)dword_10A4C4E4 + 40; /*0x101bf3eb*/
while ( 1 ) /*0x101bf3f7*/
{
if ( *v49 != 0 ) /*0x101bf3f7*/
{
v7 = 1; /*0x101bf424*/
*v49 = 0; /*0x101bf429*/
v43 = 1; /*0x101bf42c*/
}
else
{
result = ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v3 + 1)])( /*0x101bf408*/
a1: dword_10A4C4E8,
a2: (char *)v3 + 120,
a3: v40,
a4: v41);
v7 = result; /*0x101bf40f*/
v43 = result; /*0x101bf416*/
if ( result < 0 ) /*0x101bf41a*/
return result; /*0x101bf41a*/
}
v8 = v4[1]; /*0x101bf430*/
if ( (v8 == 0 || v2[2] == 0) && v7 != 0 ) /*0x101bf440*/
break; /*0x101bf440*/
v9 = 0; /*0x101bf446*/
if ( v7 != 0 ) /*0x101bf44a*/
*v49 = 1; /*0x101bf450*/
v10 = (char *)(v5 + 9); /*0x101bf453*/
for ( i = 2; i != 0; --i ) /*0x101bf456*/
{
v11 = *v10; /*0x101bf460*/
if ( *v10 == 2 || v11 == 3 || v11 == 5 || v11 == 7 ) /*0x101bf470*/
v9 += sub_101F3980(a1: 0, a2: v10[7], a3: v9 + *((_DWORD *)v42 + 24)); /*0x101bf48b*/
v10 += 20; /*0x101bf491*/
}
v12 = (char *)(v5 + 16); /*0x101bf49b*/
for ( i = 2; i != 0; --i ) /*0x101bf49e*/
{
switch ( *(v12 - 7) ) /*0x101bf4b4*/
{
case 1: /*0x101bf4b4*/
case 3: /*0x101bf4b4*/
v13 = sub_101F3240( /*0x101bf4ee*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
goto LABEL_23; /*0x101bf4f3*/
case 4: /*0x101bf4b4*/
case 5: /*0x101bf4b4*/
v13 = sub_101F3500( /*0x101bf528*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
LABEL_23:
v9 += v13; /*0x101bf52d*/
break; /*0x101bf530*/
default:
break;
}
v12 += 20; /*0x101bf532*/
}
v14 = v5 + 4; /*0x101bf544*/
i = 2; /*0x101bf547*/
do /*0x101bf5a8*/
{
v15 = *(_BYTE *)(v14 + 5); /*0x101bf550*/
if ( v15 >= 6u && v15 <= 7u ) /*0x101bf559*/
v9 += sub_101F3720( /*0x101bf596*/
a1: 0,
a2: 0,
a3: *(unsigned __int8 *)(v14 + 7),
a4: *(_BYTE *)(v14 + 6),
a5: *(unsigned __int8 *)(v14 + 8),
a6: *(unsigned __int8 *)(v14 + 10),
a7: *(_DWORD *)(v14 - 4),
a8: *(_DWORD *)v14,
a9: *(_BYTE *)(v14 + 12),
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
v16 = i; /*0x101bf598*/
*(_BYTE *)(v14 + 5) = 0; /*0x101bf59c*/
v14 += 20; /*0x101bf5a0*/
i = v16 - 1; /*0x101bf5a4*/
}
while ( v16 != 1 ); /*0x101bf5a8*/
v17 = a2 + v9; /*0x101bf5b2*/
v2[2] = 0; /*0x101bf5b7*/
if ( a2 + v9 > a1 ) /*0x101bf5bb*/
{
*((_DWORD *)v42 + 25) = v9; /*0x101bfafa*/
*((_DWORD *)v42 + 28) = a2; /*0x101bfb00*/
return 0; /*0x101bfb0a*/
}
v18 = 0; /*0x101bf5c1*/
if ( v9 != 0 ) /*0x101bf5c5*/
{
do /*0x101bf5de*/
{
v19 = *(_BYTE *)(v18 + *((_DWORD *)v42 + 24)); /*0x101bf5d3*/
v20 = v18 + *((_DWORD *)v42 + 27); /*0x101bf5d6*/
++v18; /*0x101bf5d8*/
*(_BYTE *)(v20 + a2) = v19; /*0x101bf5db*/
}
while ( v18 < v9 ); /*0x101bf5de*/
v2 = (_BYTE *)v52; /*0x101bf5e0*/
}
a2 += v9; /*0x101bf5ea*/
if ( v43 == 0 ) /*0x101bf5ee*/
{
*((_DWORD *)v42 + 28) = v17; /*0x101bfad8*/
v39 = v49; /*0x101bfadb*/
*((_DWORD *)v42 + 2) = 1; /*0x101bfae0*/
*v39 = 0; /*0x101bfae7*/
return 0; /*0x101bfaf0*/
}
v3 = v42; /*0x101bf5f4*/
v4 = v46; /*0x101bf5f8*/
LABEL_108:
if ( a2 >= a1 ) /*0x101bfabd*/
{
*((_DWORD *)v3 + 28) = a2; /*0x101bfac7*/
return 0; /*0x101bfad1*/
}
}
if ( *v4 == 32 && *(_BYTE *)(v5 + 16) >= 4u ) /*0x101bf60a*/
{
*v4 = 27; /*0x101bf60c*/
v4[3] = 0; /*0x101bf612*/
}
switch ( *v4 ) /*0x101bf62e*/
{
case 0x10: /*0x101bf62e*/
v44 = sub_101F62C0(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x101bf9ab*/
v34 = 0; /*0x101bf9af*/
v35 = (_BYTE *)(v5 + 16); /*0x101bf9b1*/
do /*0x101bf9e5*/
{
if ( *(v35 - 5) == v46[8] && *v35 < 4u && *(v35 - 1) == 1 ) /*0x101bf9c9*/
{
v2[1] = v34; /*0x101bf9cb*/
v2[2] = 2; /*0x101bf9ce*/
*(v35 - 7) = 2; /*0x101bf9d2*/
*(v35 - 6) = 33; /*0x101bf9d6*/
*(v35 - 1) = 0; /*0x101bf9da*/
}
++v34; /*0x101bf9de*/
v35 += 20; /*0x101bf9df*/
}
while ( v34 < 2 ); /*0x101bf9e5*/
v3 = v42; /*0x101bf9e7*/
v4 = v46; /*0x101bf9eb*/
break; /*0x101bf9ef*/
case 0x12: /*0x101bf62e*/
v44 = sub_101F67E0(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x101bfa07*/
v36 = 0; /*0x101bfa0b*/
v37 = (_BYTE *)(v5 + 16); /*0x101bfa0d*/
do /*0x101bfa41*/
{
if ( *(v37 - 5) == v46[8] && *v37 < 4u && *(v37 - 1) == 1 ) /*0x101bfa25*/
{
v2[1] = v36; /*0x101bfa27*/
v2[2] = 2; /*0x101bfa2a*/
*(v37 - 7) = 2; /*0x101bfa2e*/
*(v37 - 6) = 33; /*0x101bfa32*/
*(v37 - 1) = 0; /*0x101bfa36*/
}
++v36; /*0x101bfa3a*/
v37 += 20; /*0x101bfa3b*/
}
while ( v36 < 2 ); /*0x101bfa41*/
v3 = v42; /*0x101bfa43*/
v4 = v46; /*0x101bfa47*/
break; /*0x101bfa4b*/
case 0x20: /*0x101bf62e*/
if ( v2[2] != 0 ) /*0x101bf63a*/
v44 = 0; /*0x101bf651*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x101bf64b*/
if ( (int)sub_101FDAA0(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0 ) /*0x101bf678*/
{
v21 = v2[3] < 0x20u; /*0x101bf67e*/
v2[2] = 1; /*0x101bf682*/
if ( v21 ) /*0x101bf686*/
{
v2[3] = 33; /*0x101bf79e*/
if ( (v45 & 0x40) == 0 ) /*0x101bf7a7*/
{
v27 = (unsigned __int8)v2[1]; /*0x101bf7ad*/
v2[1] = 1 - v27; /*0x101bf7b5*/
v28 = v5 + 20 * v27; /*0x101bf7be*/
*(_BYTE *)(v28 + 11) = *((_BYTE *)v4 + 8); /*0x101bf7c1*/
*(_BYTE *)(v28 + 10) = *((_BYTE *)v4 + 12); /*0x101bf7c7*/
*(_DWORD *)v28 = v45; /*0x101bf7ce*/
*(_DWORD *)(v28 + 4) = v47; /*0x101bf7d4*/
*(_BYTE *)(v28 + 12) = *((_BYTE *)v4 + 16); /*0x101bf7da*/
v29 = *(unsigned __int8 *)(v28 + 9); /*0x101bf7dd*/
*(_BYTE *)(v28 + 14) = v48[0]; /*0x101bf7e8*/
switch ( v29 ) /*0x101bf7ed*/
{
case 0: /*0x101bf7ed*/
*(_BYTE *)(v28 + 9) = (*(_BYTE *)(v28 + 15) == 1) + 6; /*0x101bf7fe*/
*(_BYTE *)(v28 + 15) = 1; /*0x101bf801*/
break; /*0x101bf805*/
case 1: /*0x101bf7ed*/
case 4: /*0x101bf7ed*/
case 6: /*0x101bf7ed*/
*(_BYTE *)(v28 + 9) = 6; /*0x101bf80a*/
*(_BYTE *)(v28 + 15) = 1; /*0x101bf80e*/
break; /*0x101bf812*/
case 2: /*0x101bf7ed*/
case 3: /*0x101bf7ed*/
case 5: /*0x101bf7ed*/
case 7: /*0x101bf7ed*/
*(_BYTE *)(v28 + 9) = 7; /*0x101bf817*/
default:
*(_BYTE *)(v28 + 15) = 1; /*0x101bf81b*/
break; /*0x101bf81f*/
}
}
}
else if ( (v45 & 0x40) != 0 ) /*0x101bf691*/
{
*(_BYTE *)(v5 + 11) = *((_BYTE *)v4 + 8); /*0x101bf696*/
*(_BYTE *)(v5 + 10) = *((_BYTE *)v4 + 12); /*0x101bf69c*/
*(_DWORD *)v5 = v45; /*0x101bf6a3*/
*(_DWORD *)(v5 + 4) = v47; /*0x101bf6a9*/
*(_BYTE *)(v5 + 12) = *((_BYTE *)v4 + 16); /*0x101bf6af*/
*(_BYTE *)(v5 + 14) = v48[0]; /*0x101bf6b6*/
v2[1] = 0; /*0x101bf6b9*/
switch ( *(_BYTE *)(v5 + 9) ) /*0x101bf6c6*/
{
case 0: /*0x101bf6c6*/
*(_BYTE *)(v5 + 9) = 2 * (*(_BYTE *)(v5 + 15) == 1) + 1; /*0x101bf6d8*/
break; /*0x101bf6db*/
case 1: /*0x101bf6c6*/
case 4: /*0x101bf6c6*/
case 6: /*0x101bf6c6*/
*(_BYTE *)(v5 + 9) = 1; /*0x101bf6dd*/
break; /*0x101bf6e1*/
case 2: /*0x101bf6c6*/
case 3: /*0x101bf6c6*/
case 5: /*0x101bf6c6*/
case 7: /*0x101bf6c6*/
*(_BYTE *)(v5 + 9) = 3; /*0x101bf6e3*/
break; /*0x101bf6e3*/
default:
break;
}
v22 = *(_BYTE *)(v5 + 35) == 1; /*0x101bf6e7*/
*(_BYTE *)(v5 + 15) = 1; /*0x101bf6eb*/
if ( v22 ) /*0x101bf6ef*/
{
*(_BYTE *)(v5 + 30) = 33; /*0x101bf6f5*/
*(_BYTE *)(v5 + 35) = 0; /*0x101bf6f9*/
*(_BYTE *)(v5 + 29) = 2; /*0x101bf6fd*/
}
}
else
{
v23 = (unsigned __int8)v2[1]; /*0x101bf706*/
v24 = 20 * v23; /*0x101bf70d*/
if ( *(_BYTE *)(v5 - 20 * v23 + 36) < 4u ) /*0x101bf718*/
{
v3 = v42; /*0x101bf71a*/
v4 = v46; /*0x101bf71e*/
v2[1] = 1 - v23; /*0x101bf726*/
}
*(_BYTE *)(v24 + v5 + 11) = *((_BYTE *)v4 + 8); /*0x101bf72c*/
*(_BYTE *)(v24 + v5 + 10) = *((_BYTE *)v4 + 12); /*0x101bf733*/
*(_DWORD *)(v24 + v5) = v45; /*0x101bf73b*/
*(_DWORD *)(v24 + v5 + 4) = v47; /*0x101bf742*/
*(_BYTE *)(v24 + v5 + 12) = *((_BYTE *)v4 + 16); /*0x101bf749*/
v25 = *(unsigned __int8 *)(v24 + v5 + 9); /*0x101bf74d*/
*(_BYTE *)(v24 + v5 + 14) = v48[0]; /*0x101bf759*/
switch ( v25 ) /*0x101bf75f*/
{
case 0: /*0x101bf75f*/
v26 = *(_BYTE *)(v24 + v5 + 15) == 1; /*0x101bf76b*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x101bf76e*/
*(_BYTE *)(v24 + v5 + 9) = 2 * v26 + 1; /*0x101bf777*/
break; /*0x101bf77b*/
case 1: /*0x101bf75f*/
case 4: /*0x101bf75f*/
case 6: /*0x101bf75f*/
*(_BYTE *)(v24 + v5 + 9) = 1; /*0x101bf780*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x101bf785*/
break; /*0x101bf78a*/
case 2: /*0x101bf75f*/
case 3: /*0x101bf75f*/
case 5: /*0x101bf75f*/
case 7: /*0x101bf75f*/
*(_BYTE *)(v24 + v5 + 9) = 3; /*0x101bf78f*/
default:
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x101bf794*/
break; /*0x101bf799*/
}
}
}
break; /*0x101bf701*/
case 0x21: /*0x101bf62e*/
if ( v2[2] != 0 ) /*0x101bf829*/
v44 = 0; /*0x101bf840*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x101bf83a*/
v30 = *((_BYTE *)v4 + 12); /*0x101bf848*/
if ( *(_BYTE *)(v5 + 10) == v30 && *(_BYTE *)(v5 + 11) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 15) == 1 ) /*0x101bf85c*/
{
v2[1] = 0; /*0x101bf85e*/
v2[2] = 2; /*0x101bf862*/
*(_BYTE *)(v5 + 9) = 2; /*0x101bf866*/
*(_BYTE *)(v5 + 10) = 33; /*0x101bf86a*/
*(_BYTE *)(v5 + 15) = 0; /*0x101bf86e*/
}
else if ( *(_BYTE *)(v5 + 30) == v30 && *(_BYTE *)(v5 + 31) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 35) == 1 ) /*0x101bf890*/
{
v2[1] = 1; /*0x101bf896*/
v2[2] = 2; /*0x101bf89a*/
*(_BYTE *)(v5 + 29) = 2; /*0x101bf89e*/
*(_BYTE *)(v5 + 30) = 33; /*0x101bf8a2*/
*(_BYTE *)(v5 + 35) = 0; /*0x101bf8a6*/
}
break; /*0x101bf872*/
case 0x22: /*0x101bf62e*/
if ( v2[2] != 0 ) /*0x101bf8b4*/
v44 = 0; /*0x101bf8cb*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x101bf8c5*/
if ( *(_BYTE *)(v5 + 16) < 4u /*0x101bf911*/
&& *(_BYTE *)(v5 + 36) < 4u
&& (int)sub_101FDAA0(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0
&& (v45 & 0x40) == 0 )
{
v2[2] = 4; /*0x101bf917*/
v2[3] = *((_BYTE *)v4 + 12); /*0x101bf91e*/
v31 = (unsigned __int8)v2[1]; /*0x101bf921*/
v2[1] = 1 - v31; /*0x101bf929*/
v32 = v5 + 20 * v31; /*0x101bf932*/
*(_BYTE *)(v32 + 11) = *((_BYTE *)v4 + 8); /*0x101bf935*/
*(_BYTE *)(v32 + 10) = *((_BYTE *)v4 + 12); /*0x101bf93b*/
*(_DWORD *)v32 = v45; /*0x101bf942*/
*(_DWORD *)(v32 + 4) = v47; /*0x101bf948*/
*(_BYTE *)(v32 + 12) = *((_BYTE *)v4 + 16); /*0x101bf94e*/
v33 = *(unsigned __int8 *)(v32 + 9); /*0x101bf951*/
*(_BYTE *)(v32 + 14) = v48[0]; /*0x101bf95c*/
switch ( v33 ) /*0x101bf961*/
{
case 0: /*0x101bf961*/
*(_BYTE *)(v32 + 9) = (*(_BYTE *)(v32 + 15) == 1) + 4; /*0x101bf972*/
*(_BYTE *)(v32 + 15) = 1; /*0x101bf975*/
break; /*0x101bf979*/
case 1: /*0x101bf961*/
case 4: /*0x101bf961*/
case 6: /*0x101bf961*/
*(_BYTE *)(v32 + 9) = 4; /*0x101bf97e*/
*(_BYTE *)(v32 + 15) = 1; /*0x101bf982*/
break; /*0x101bf986*/
case 2: /*0x101bf961*/
case 3: /*0x101bf961*/
case 5: /*0x101bf961*/
case 7: /*0x101bf961*/
*(_BYTE *)(v32 + 9) = 5; /*0x101bf98b*/
default:
*(_BYTE *)(v32 + 15) = 1; /*0x101bf98f*/
break; /*0x101bf993*/
}
}
break; /*0x101bf993*/
default:
v44 = sub_101BD9A0(a1: 0, a2: *v4, a3: v8, a4: v4[2], a5: v4[3], a6: v4[4]); /*0x101bfa64*/
break; /*0x101bfa64*/
}
if ( v44 <= 0 ) /*0x101bfa6e*/
goto LABEL_108; /*0x101bfa6e*/
i = v44 + a2; /*0x101bfa7b*/
if ( v44 + a2 <= a1 ) /*0x101bfa7f*/
{
for ( j = 0; j < v44; ++j ) /*0x101bfa85*/
{
*(_BYTE *)(a2 + j + *((_DWORD *)v3 + 27)) = *(_BYTE *)(j + *((_DWORD *)v3 + 24)); /*0x101bfa9b*/
v3 = v42; /*0x101bfaa2*/
}
a2 = i; /*0x101bfaaf*/
goto LABEL_108; /*0x101bfaaf*/
}
*((_DWORD *)v3 + 25) = v44; /*0x101bfb0b*/
LABEL_113:
*((_DWORD *)v3 + 28) = a2; /*0x101bfb0e*/
return 0; /*0x101bf41c*/
}
