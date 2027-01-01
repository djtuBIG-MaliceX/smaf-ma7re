// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D7F0
// address: 0x1023d7f0
// end: 0x1023da5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023D7F0(int a1, int a2)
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

v4 = 0; /*0x1023d7f7*/
v5 = *(_DWORD *)(v2 + 16); /*0x1023d7fc*/
v26 = *(_DWORD *)(v2 + 12); /*0x1023d7ff*/
v3 = v26; /*0x1023d7f3*/
if ( v26 == 0 ) /*0x1023d803*/
return 6; /*0x1023d80f*/
if ( v5 == 0 ) /*0x1023d814*/
return 6; /*0x1023d816*/
while ( 1 ) /*0x1023d833*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x1023d833*/
if ( v7 < 0 ) /*0x1023d83d*/
return -1; /*0x1023d83d*/
v8 = v7 + v4; /*0x1023d843*/
if ( v25 != 0 ) /*0x1023d84d*/
{
v9 = v25 + v8; /*0x1023d84f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x1023d85f*/
if ( v10 < 0 ) /*0x1023d869*/
return -1; /*0x1023d869*/
v11 = v10 + v9; /*0x1023d873*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x1023d881*/
if ( v12 < 0 ) /*0x1023d88b*/
return -1; /*0x1023d88b*/
v13 = v12 + v25; /*0x1023d895*/
goto LABEL_18; /*0x1023d897*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x1023d8a7*/
if ( v14 < 0 ) /*0x1023d8b1*/
return -1; /*0x1023d8b1*/
v15 = v14 + v8; /*0x1023d8b7*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x1023d8c5*/
if ( v16 < 0 ) /*0x1023d8cf*/
return -1; /*0x1023d8cf*/
v17 = v16 + v15; /*0x1023d8d1*/
if ( v25 != 0 ) /*0x1023d8d9*/
return 6; /*0x1023d8d9*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x1023d8ef*/
if ( v18 < 0 ) /*0x1023d8f9*/
return -1; /*0x1023d8f9*/
v13 = v27; /*0x1023d8fb*/
if ( v17 + v27 + v18 > v5 ) /*0x1023d906*/
return -1; /*0x1023d906*/
v11 = v18 + v17; /*0x1023d90c*/
if ( v28 == a1 ) /*0x1023d914*/
break; /*0x1023d914*/
LABEL_18:
v4 = v13 + v11; /*0x1023d916*/
if ( v5 <= v4 ) /*0x1023d91a*/
return 6; /*0x1023d92c*/
v3 = v26; /*0x1023d823*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x1023d948*/
if ( v19 < 0 ) /*0x1023d952*/
return -1; /*0x1023d937*/
v20 = v19 + v11; /*0x1023d958*/
switch ( a1 ) /*0x1023d96a*/
{
case 0: /*0x1023d96a*/
result = 6; /*0x1023d975*/
if ( v25 != 6 ) /*0x1023d97c*/
return result; /*0x1023d97c*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x1023d992*/
if ( v21 < 0 ) /*0x1023d99c*/
return -1; /*0x1023d99c*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x1023d9b0*/
goto LABEL_26; /*0x1023d9b0*/
case 3: /*0x1023d96a*/
result = 6; /*0x1023d9d0*/
if ( v25 != 6 ) /*0x1023d9d7*/
return result; /*0x1023d9d7*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x1023d9ed*/
if ( v23 < 0 ) /*0x1023d9f7*/
return -1; /*0x1023d9f7*/
if ( v25 != 0 ) /*0x1023da03*/
return 6; /*0x1023da03*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x1023da17*/
LABEL_26:
if ( v22 < 0 ) /*0x1023d9ba*/
return -1; /*0x1023d9ba*/
result = v28; /*0x1023d9c0*/
break; /*0x1023d9cb*/
case 8: /*0x1023d96a*/
case 9: /*0x1023d96a*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x1023da35*/
return 6; /*0x1023da35*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x1023da44*/
{
v24 = v27 - v19; /*0x1023da4c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x1023da4e*/
*(_DWORD *)(a2 + 8) = v24; /*0x1023da51*/
}
return 0; /*0x1023da57*/
default:
return 6;
}
return result; /*0x1023d805*/
}
