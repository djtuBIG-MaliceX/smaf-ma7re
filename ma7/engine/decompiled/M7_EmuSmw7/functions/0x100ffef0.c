// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FFEF0
// address: 0x100ffef0
// end: 0x1010015e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FFEF0(int a1, int a2)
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

v4 = 0; /*0x100ffef7*/
v5 = *(_DWORD *)(v2 + 16); /*0x100ffefc*/
v26 = *(_DWORD *)(v2 + 12); /*0x100ffeff*/
v3 = v26; /*0x100ffef3*/
if ( v26 == 0 ) /*0x100fff03*/
return 6; /*0x100fff0f*/
if ( v5 == 0 ) /*0x100fff14*/
return 6; /*0x100fff16*/
while ( 1 ) /*0x100fff33*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x100fff33*/
if ( v7 < 0 ) /*0x100fff3d*/
return -1; /*0x100fff3d*/
v8 = v7 + v4; /*0x100fff43*/
if ( v25 != 0 ) /*0x100fff4d*/
{
v9 = v25 + v8; /*0x100fff4f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x100fff5f*/
if ( v10 < 0 ) /*0x100fff69*/
return -1; /*0x100fff69*/
v11 = v10 + v9; /*0x100fff73*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x100fff81*/
if ( v12 < 0 ) /*0x100fff8b*/
return -1; /*0x100fff8b*/
v13 = v12 + v25; /*0x100fff95*/
goto LABEL_18; /*0x100fff97*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x100fffa7*/
if ( v14 < 0 ) /*0x100fffb1*/
return -1; /*0x100fffb1*/
v15 = v14 + v8; /*0x100fffb7*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x100fffc5*/
if ( v16 < 0 ) /*0x100fffcf*/
return -1; /*0x100fffcf*/
v17 = v16 + v15; /*0x100fffd1*/
if ( v25 != 0 ) /*0x100fffd9*/
return 6; /*0x100fffd9*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x100fffef*/
if ( v18 < 0 ) /*0x100ffff9*/
return -1; /*0x100ffff9*/
v13 = v27; /*0x100ffffb*/
if ( v17 + v27 + v18 > v5 ) /*0x10100006*/
return -1; /*0x10100006*/
v11 = v18 + v17; /*0x1010000c*/
if ( v28 == a1 ) /*0x10100014*/
break; /*0x10100014*/
LABEL_18:
v4 = v13 + v11; /*0x10100016*/
if ( v5 <= v4 ) /*0x1010001a*/
return 6; /*0x1010002c*/
v3 = v26; /*0x100fff23*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10100048*/
if ( v19 < 0 ) /*0x10100052*/
return -1; /*0x10100037*/
v20 = v19 + v11; /*0x10100058*/
switch ( a1 ) /*0x1010006a*/
{
case 0: /*0x1010006a*/
result = 6; /*0x10100075*/
if ( v25 != 6 ) /*0x1010007c*/
return result; /*0x1010007c*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x10100092*/
if ( v21 < 0 ) /*0x1010009c*/
return -1; /*0x1010009c*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x101000b0*/
goto LABEL_26; /*0x101000b0*/
case 3: /*0x1010006a*/
result = 6; /*0x101000d0*/
if ( v25 != 6 ) /*0x101000d7*/
return result; /*0x101000d7*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x101000ed*/
if ( v23 < 0 ) /*0x101000f7*/
return -1; /*0x101000f7*/
if ( v25 != 0 ) /*0x10100103*/
return 6; /*0x10100103*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x10100117*/
LABEL_26:
if ( v22 < 0 ) /*0x101000ba*/
return -1; /*0x101000ba*/
result = v28; /*0x101000c0*/
break; /*0x101000cb*/
case 8: /*0x1010006a*/
case 9: /*0x1010006a*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x10100135*/
return 6; /*0x10100135*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x10100144*/
{
v24 = v27 - v19; /*0x1010014c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x1010014e*/
*(_DWORD *)(a2 + 8) = v24; /*0x10100151*/
}
return 0; /*0x10100157*/
default:
return 6;
}
return result; /*0x100fff05*/
}
