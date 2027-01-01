// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE8B0
// address: 0x101ce8b0
// end: 0x101ceb1e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CE8B0(int a1, int a2)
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

v4 = 0; /*0x101ce8b7*/
v5 = *(_DWORD *)(v2 + 16); /*0x101ce8bc*/
v26 = *(_DWORD *)(v2 + 12); /*0x101ce8bf*/
v3 = v26; /*0x101ce8b3*/
if ( v26 == 0 ) /*0x101ce8c3*/
return 6; /*0x101ce8cf*/
if ( v5 == 0 ) /*0x101ce8d4*/
return 6; /*0x101ce8d6*/
while ( 1 ) /*0x101ce8f3*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x101ce8f3*/
if ( v7 < 0 ) /*0x101ce8fd*/
return -1; /*0x101ce8fd*/
v8 = v7 + v4; /*0x101ce903*/
if ( v25 != 0 ) /*0x101ce90d*/
{
v9 = v25 + v8; /*0x101ce90f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x101ce91f*/
if ( v10 < 0 ) /*0x101ce929*/
return -1; /*0x101ce929*/
v11 = v10 + v9; /*0x101ce933*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x101ce941*/
if ( v12 < 0 ) /*0x101ce94b*/
return -1; /*0x101ce94b*/
v13 = v12 + v25; /*0x101ce955*/
goto LABEL_18; /*0x101ce957*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x101ce967*/
if ( v14 < 0 ) /*0x101ce971*/
return -1; /*0x101ce971*/
v15 = v14 + v8; /*0x101ce977*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x101ce985*/
if ( v16 < 0 ) /*0x101ce98f*/
return -1; /*0x101ce98f*/
v17 = v16 + v15; /*0x101ce991*/
if ( v25 != 0 ) /*0x101ce999*/
return 6; /*0x101ce999*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x101ce9af*/
if ( v18 < 0 ) /*0x101ce9b9*/
return -1; /*0x101ce9b9*/
v13 = v27; /*0x101ce9bb*/
if ( v17 + v27 + v18 > v5 ) /*0x101ce9c6*/
return -1; /*0x101ce9c6*/
v11 = v18 + v17; /*0x101ce9cc*/
if ( v28 == a1 ) /*0x101ce9d4*/
break; /*0x101ce9d4*/
LABEL_18:
v4 = v13 + v11; /*0x101ce9d6*/
if ( v5 <= v4 ) /*0x101ce9da*/
return 6; /*0x101ce9ec*/
v3 = v26; /*0x101ce8e3*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x101cea08*/
if ( v19 < 0 ) /*0x101cea12*/
return -1; /*0x101ce9f7*/
v20 = v19 + v11; /*0x101cea18*/
switch ( a1 ) /*0x101cea2a*/
{
case 0: /*0x101cea2a*/
result = 6; /*0x101cea35*/
if ( v25 != 6 ) /*0x101cea3c*/
return result; /*0x101cea3c*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x101cea52*/
if ( v21 < 0 ) /*0x101cea5c*/
return -1; /*0x101cea5c*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x101cea70*/
goto LABEL_26; /*0x101cea70*/
case 3: /*0x101cea2a*/
result = 6; /*0x101cea90*/
if ( v25 != 6 ) /*0x101cea97*/
return result; /*0x101cea97*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x101ceaad*/
if ( v23 < 0 ) /*0x101ceab7*/
return -1; /*0x101ceab7*/
if ( v25 != 0 ) /*0x101ceac3*/
return 6; /*0x101ceac3*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x101cead7*/
LABEL_26:
if ( v22 < 0 ) /*0x101cea7a*/
return -1; /*0x101cea7a*/
result = v28; /*0x101cea80*/
break; /*0x101cea8b*/
case 8: /*0x101cea2a*/
case 9: /*0x101cea2a*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x101ceaf5*/
return 6; /*0x101ceaf5*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x101ceb04*/
{
v24 = v27 - v19; /*0x101ceb0c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x101ceb0e*/
*(_DWORD *)(a2 + 8) = v24; /*0x101ceb11*/
}
return 0; /*0x101ceb17*/
default:
return 6;
}
return result; /*0x101ce8c5*/
}
