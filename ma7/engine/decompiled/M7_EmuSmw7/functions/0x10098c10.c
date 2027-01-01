// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098C10
// address: 0x10098c10
// end: 0x10098e7e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10098C10(int a1, int a2)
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

v4 = 0; /*0x10098c17*/
v5 = *(_DWORD *)(v2 + 16); /*0x10098c1c*/
v26 = *(_DWORD *)(v2 + 12); /*0x10098c1f*/
v3 = v26; /*0x10098c13*/
if ( v26 == 0 ) /*0x10098c23*/
return 6; /*0x10098c2f*/
if ( v5 == 0 ) /*0x10098c34*/
return 6; /*0x10098c36*/
while ( 1 ) /*0x10098c53*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x10098c53*/
if ( v7 < 0 ) /*0x10098c5d*/
return -1; /*0x10098c5d*/
v8 = v7 + v4; /*0x10098c63*/
if ( v25 != 0 ) /*0x10098c6d*/
{
v9 = v25 + v8; /*0x10098c6f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x10098c7f*/
if ( v10 < 0 ) /*0x10098c89*/
return -1; /*0x10098c89*/
v11 = v10 + v9; /*0x10098c93*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10098ca1*/
if ( v12 < 0 ) /*0x10098cab*/
return -1; /*0x10098cab*/
v13 = v12 + v25; /*0x10098cb5*/
goto LABEL_18; /*0x10098cb7*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x10098cc7*/
if ( v14 < 0 ) /*0x10098cd1*/
return -1; /*0x10098cd1*/
v15 = v14 + v8; /*0x10098cd7*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x10098ce5*/
if ( v16 < 0 ) /*0x10098cef*/
return -1; /*0x10098cef*/
v17 = v16 + v15; /*0x10098cf1*/
if ( v25 != 0 ) /*0x10098cf9*/
return 6; /*0x10098cf9*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x10098d0f*/
if ( v18 < 0 ) /*0x10098d19*/
return -1; /*0x10098d19*/
v13 = v27; /*0x10098d1b*/
if ( v17 + v27 + v18 > v5 ) /*0x10098d26*/
return -1; /*0x10098d26*/
v11 = v18 + v17; /*0x10098d2c*/
if ( v28 == a1 ) /*0x10098d34*/
break; /*0x10098d34*/
LABEL_18:
v4 = v13 + v11; /*0x10098d36*/
if ( v5 <= v4 ) /*0x10098d3a*/
return 6; /*0x10098d4c*/
v3 = v26; /*0x10098c43*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10098d68*/
if ( v19 < 0 ) /*0x10098d72*/
return -1; /*0x10098d57*/
v20 = v19 + v11; /*0x10098d78*/
switch ( a1 ) /*0x10098d8a*/
{
case 0: /*0x10098d8a*/
result = 6; /*0x10098d95*/
if ( v25 != 6 ) /*0x10098d9c*/
return result; /*0x10098d9c*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x10098db2*/
if ( v21 < 0 ) /*0x10098dbc*/
return -1; /*0x10098dbc*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x10098dd0*/
goto LABEL_26; /*0x10098dd0*/
case 3: /*0x10098d8a*/
result = 6; /*0x10098df0*/
if ( v25 != 6 ) /*0x10098df7*/
return result; /*0x10098df7*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x10098e0d*/
if ( v23 < 0 ) /*0x10098e17*/
return -1; /*0x10098e17*/
if ( v25 != 0 ) /*0x10098e23*/
return 6; /*0x10098e23*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x10098e37*/
LABEL_26:
if ( v22 < 0 ) /*0x10098dda*/
return -1; /*0x10098dda*/
result = v28; /*0x10098de0*/
break; /*0x10098deb*/
case 8: /*0x10098d8a*/
case 9: /*0x10098d8a*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x10098e55*/
return 6; /*0x10098e55*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x10098e64*/
{
v24 = v27 - v19; /*0x10098e6c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x10098e6e*/
*(_DWORD *)(a2 + 8) = v24; /*0x10098e71*/
}
return 0; /*0x10098e77*/
default:
return 6;
}
return result; /*0x10098c25*/
}
