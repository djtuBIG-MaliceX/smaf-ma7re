// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026330
// address: 0x10026330
// end: 0x1002659e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10026330(int a1, int a2)
{
int v2; // ecx
int v3; // eax
unsigned int v4; // ebx
unsigned int v5; // ebp
int result; // eax
signed int v7; // eax
int v8; // ebx
int v9; // ebx
signed int v10; // eax
int v11; // ebx
signed int v12; // eax
unsigned int v13; // ecx
signed int v14; // eax
int v15; // ebx
signed int v16; // eax
int v17; // ebx
signed int v18; // eax
signed int v19; // eax
int v20; // ebx
signed int v21; // eax
signed int v22; // eax
signed int v23; // eax
unsigned int v24; // esi
int v25; // [esp+8h] [ebp-10h] BYREF
int v26; // [esp+Ch] [ebp-Ch]
unsigned int v27; // [esp+10h] [ebp-8h] BYREF
int v28; // [esp+14h] [ebp-4h] BYREF

v4 = 0; /*0x10026337*/
v5 = *(_DWORD *)(v2 + 16); /*0x1002633c*/
v26 = *(_DWORD *)(v2 + 12); /*0x1002633f*/
v3 = v26; /*0x10026333*/
if ( v26 == 0 ) /*0x10026343*/
return 6; /*0x1002634f*/
if ( v5 == 0 ) /*0x10026354*/
return 6; /*0x10026356*/
while ( 1 ) /*0x10026373*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x10026373*/
if ( v7 < 0 ) /*0x1002637d*/
return -1; /*0x1002637d*/
v8 = v7 + v4; /*0x10026383*/
if ( v25 != 0 ) /*0x1002638d*/
{
v9 = v25 + v8; /*0x1002638f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x1002639f*/
if ( v10 < 0 ) /*0x100263a9*/
return -1; /*0x100263a9*/
v11 = v10 + v9; /*0x100263b3*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x100263c1*/
if ( v12 < 0 ) /*0x100263cb*/
return -1; /*0x100263cb*/
v13 = v12 + v25; /*0x100263d5*/
goto LABEL_18; /*0x100263d7*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x100263e7*/
if ( v14 < 0 ) /*0x100263f1*/
return -1; /*0x100263f1*/
v15 = v14 + v8; /*0x100263f7*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x10026405*/
if ( v16 < 0 ) /*0x1002640f*/
return -1; /*0x1002640f*/
v17 = v16 + v15; /*0x10026411*/
if ( v25 != 0 ) /*0x10026419*/
return 6; /*0x10026419*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x1002642f*/
if ( v18 < 0 ) /*0x10026439*/
return -1; /*0x10026439*/
v13 = v27; /*0x1002643b*/
if ( v17 + v27 + v18 > v5 ) /*0x10026446*/
return -1; /*0x10026446*/
v11 = v18 + v17; /*0x1002644c*/
if ( v28 == a1 ) /*0x10026454*/
break; /*0x10026454*/
LABEL_18:
v4 = v13 + v11; /*0x10026456*/
if ( v5 <= v4 ) /*0x1002645a*/
return 6; /*0x1002646c*/
v3 = v26; /*0x10026363*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10026488*/
if ( v19 < 0 ) /*0x10026492*/
return -1; /*0x10026477*/
v20 = v19 + v11; /*0x10026498*/
switch ( a1 ) /*0x100264aa*/
{
case 0: /*0x100264aa*/
result = 6; /*0x100264b5*/
if ( v25 != 6 ) /*0x100264bc*/
return result; /*0x100264bc*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x100264d2*/
if ( v21 < 0 ) /*0x100264dc*/
return -1; /*0x100264dc*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x100264f0*/
goto LABEL_26; /*0x100264f0*/
case 3: /*0x100264aa*/
result = 6; /*0x10026510*/
if ( v25 != 6 ) /*0x10026517*/
return result; /*0x10026517*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x1002652d*/
if ( v23 < 0 ) /*0x10026537*/
return -1; /*0x10026537*/
if ( v25 != 0 ) /*0x10026543*/
return 6; /*0x10026543*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x10026557*/
LABEL_26:
if ( v22 < 0 ) /*0x100264fa*/
return -1; /*0x100264fa*/
result = v28; /*0x10026500*/
break; /*0x1002650b*/
case 8: /*0x100264aa*/
case 9: /*0x100264aa*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x10026575*/
return 6; /*0x10026575*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x10026584*/
{
v24 = v27 - v19; /*0x1002658c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x1002658e*/
*(_DWORD *)(a2 + 8) = v24; /*0x10026591*/
}
return 0; /*0x10026597*/
default:
return 6;
}
return result; /*0x10026345*/
}
