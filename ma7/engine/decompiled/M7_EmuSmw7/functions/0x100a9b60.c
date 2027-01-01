// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A9B60
// address: 0x100a9b60
// end: 0x100a9fae
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100A9B60@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // bl
int v6; // ecx
int v7; // eax
int v8; // ecx
int v9; // ecx
int v10; // ecx
char v11; // dl
unsigned int v12; // esi
char v13; // bl
int v14; // ecx
int v15; // ecx
int v16; // ecx
unsigned int v17; // esi
unsigned __int8 v18; // bl
int v19; // ecx
int v20; // ecx
unsigned int v21; // esi
unsigned __int8 v22; // bl
unsigned int v23; // esi
unsigned int v24; // esi
char v26; // [esp+0h] [ebp-2h]
char v27; // [esp+0h] [ebp-2h]
char v28; // [esp+0h] [ebp-2h]
char v29; // [esp+0h] [ebp-2h]
char v30; // [esp+1h] [ebp-1h]
char v31; // [esp+1h] [ebp-1h]

v1 = *(_DWORD *)(a1 + 1008); /*0x100a9b67*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x100a9b6d*/
*(_DWORD *)(a1 + 1012) = v2; /*0x100a9b72*/
if ( v2 <= v1 ) /*0x100a9b78*/
{
v4 = *(char **)(a1 + 3064); /*0x100a9b7e*/
v3 = *v4; /*0x100a9b86*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x100a9b89*/
}
else
{
v3 = 0; /*0x100a9b7a*/
}
v5 = v3 & 0xF; /*0x100a9b9a*/
switch ( v3 & 0xF0 ) /*0x100a9bae*/
{
case 0x80: /*0x100a9bae*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a9bb7*/
sub_10178120(a1); /*0x100a9bc1*/
LOBYTE(v7) = sub_10178150(a1: v6); /*0x100a9bcb*/
return v7; /*0x100a9bcb*/
case 0x90: /*0x100a9bae*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a9bd2*/
sub_10178120(a1); /*0x100a9bdc*/
v26 = sub_10178120(a1: v8) & 0x7F; /*0x100a9be8*/
LOBYTE(v7) = sub_10178150(a1: v9); /*0x100a9bec*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v26; /*0x100a9bfc*/
return v7; /*0x100a9c05*/
case 0xA0: /*0x100a9bae*/
sub_10178120(a1); /*0x100a9c08*/
goto LABEL_8; /*0x100a9c08*/
case 0xB0: /*0x100a9bae*/
v27 = sub_10178120(a1) & 0x7F; /*0x100a9c22*/
LOBYTE(v7) = sub_10178120(a1: v10) & 0x7F; /*0x100a9c30*/
switch ( v27 ) /*0x100a9c42*/
{
case 0: /*0x100a9c42*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x100a9c50*/
break; /*0x100a9c59*/
case 1: /*0x100a9c42*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x100a9c71*/
{
if ( (_BYTE)v7 != 0 ) /*0x100a9c79*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x100a9c8e*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x100a9ca5*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x100a9cc2*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x100a9cc8*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x100a9cb0*/
LOBYTE(v7) = 2; /*0x100a9caa*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x100a9c99*/
LOBYTE(v7) = 1; /*0x100a9c93*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x100a9c82*/
}
}
break; /*0x100a9c8b*/
case 7: /*0x100a9c42*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x100a9cd9*/
break; /*0x100a9ce2*/
case 10: /*0x100a9c42*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x100a9cea*/
break; /*0x100a9cf3*/
case 11: /*0x100a9c42*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x100a9cfb*/
break; /*0x100a9d04*/
case 15: /*0x100a9c42*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x100a9d1d*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x100a9d2a*/
break; /*0x100a9d33*/
case 32: /*0x100a9c42*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x100a9c61*/
break; /*0x100a9c6a*/
case 64: /*0x100a9c42*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x100a9d0a*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x100a9d11*/
break; /*0x100a9d1a*/
case 71: /*0x100a9c42*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x100a9d3a*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x100a9d47*/
break; /*0x100a9d50*/
case 74: /*0x100a9c42*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x100a9d57*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x100a9d64*/
break; /*0x100a9d6d*/
case 121: /*0x100a9c42*/
if ( (_BYTE)v7 == 0 ) /*0x100a9d70*/
{
v7 = 32 * v5 + a1 + 8588; /*0x100a9d7c*/
*(_BYTE *)(v7 + 6) = 0; /*0x100a9d84*/
*(_BYTE *)(v7 + 9) = 127; /*0x100a9d88*/
*(_BYTE *)(v7 + 10) = 0; /*0x100a9d8c*/
*(_BYTE *)(v7 + 12) = 64; /*0x100a9d90*/
*(_BYTE *)(v7 + 16) = 100; /*0x100a9d94*/
}
break; /*0x100a9d9a*/
case 126: /*0x100a9c42*/
if ( (_BYTE)v7 == 1 ) /*0x100a9d9d*/
{
v7 = 1 << v5; /*0x100a9db1*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x100a9db5*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x100a9dbe*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x100a9dcf*/
}
}
break; /*0x100a9dd7*/
default:
return v7;
}
return v7;
case 0xC0: /*0x100a9bae*/
*(_BYTE *)(32 * v5 + a1 + 8591) = sub_10178120(a1) & 0x7F; /*0x100a9df0*/
LOBYTE(v7) = sub_1010FB80(a1: 0); /*0x100a9df7*/
return v7; /*0x100a9dff*/
case 0xD0: /*0x100a9bae*/
LABEL_8:
LOBYTE(v7) = sub_10178120(a1); /*0x100a9c0d*/
return v7; /*0x100a9c14*/
case 0xE0: /*0x100a9bae*/
sub_10178120(a1); /*0x100a9e02*/
LOBYTE(v7) = sub_10178120(a1); /*0x100a9e16*/
v11 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x100a9e1b*/
LOBYTE(v7) = v7 & 0x7F; /*0x100a9e1e*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x100a9e20*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v11; /*0x100a9e23*/
return v7; /*0x100a9e29*/
case 0xF0: /*0x100a9bae*/
if ( v5 == 15 ) /*0x100a9e2f*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x100a9e36*/
if ( (_BYTE)v7 == 47 ) /*0x100a9e3a*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x100a9e3c*/
*(_DWORD *)(a1 + 1012) = v7; /*0x100a9e42*/
}
}
else
{
v12 = sub_10178150(a1); /*0x100a9e53*/
v13 = sub_10178120(a1); /*0x100a9e5a*/
v30 = sub_10178120(a1: v14); /*0x100a9e61*/
v28 = sub_10178120(a1: v15); /*0x100a9e6a*/
LOBYTE(v7) = sub_10178120(a1: v16); /*0x100a9e6e*/
if ( v13 == 67 && v30 == 121 && v28 == 7 && (_BYTE)v7 == 127 ) /*0x100a9e94*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x100a9ea1*/
if ( (_BYTE)v7 != 0 ) /*0x100a9ea3*/
{
if ( (_BYTE)v7 == 11 ) /*0x100a9eab*/
{
v18 = sub_10178120(a1) & 0x7F; /*0x100a9ecc*/
v29 = sub_10178120(a1: v19) & 0x7F; /*0x100a9ed6*/
LOBYTE(v7) = sub_10178120(a1: v20) & 0x7F; /*0x100a9edf*/
v31 = v7; /*0x100a9ee4*/
if ( v12 > 8 ) /*0x100a9ee8*/
{
v21 = v12 - 8; /*0x100a9eea*/
do /*0x100a9ef8*/
{
sub_10178120(a1); /*0x100a9ef2*/
--v21; /*0x100a9ef7*/
}
while ( v21 != 0 ); /*0x100a9ef8*/
LOBYTE(v7) = v31; /*0x100a9efa*/
}
if ( v18 != 0 && v18 <= 0x20u ) /*0x100a9f0a*/
{
v22 = v18 - 1; /*0x100a9f15*/
if ( v29 != 0 ) /*0x100a9f1a*/
{
if ( v29 == 1 ) /*0x100a9f1d*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = -1; /*0x100a9f44*/
LOBYTE(v7) = v22; /*0x100a9f39*/
}
else if ( v29 == 2 ) /*0x100a9f20*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = 0x80; /*0x100a9f31*/
LOBYTE(v7) = v22; /*0x100a9f26*/
}
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = v7; /*0x100a9f57*/
}
}
}
else if ( v12 > 5 ) /*0x100a9eb0*/
{
v17 = v12 - 5; /*0x100a9eb2*/
do /*0x100a9ebd*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x100a9eb7*/
--v17; /*0x100a9ebc*/
}
while ( v17 != 0 ); /*0x100a9ebd*/
}
}
else
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x100a9f65*/
*(_BYTE *)(a1 + 3149) = v7; /*0x100a9f6a*/
if ( v12 > 6 ) /*0x100a9f70*/
{
v23 = v12 - 6; /*0x100a9f76*/
do /*0x100a9f88*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x100a9f82*/
--v23; /*0x100a9f87*/
}
while ( v23 != 0 ); /*0x100a9f88*/
}
}
}
else if ( v12 > 4 ) /*0x100a9f91*/
{
v24 = v12 - 4; /*0x100a9f97*/
do /*0x100a9fa8*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x100a9fa2*/
--v24; /*0x100a9fa7*/
}
while ( v24 != 0 ); /*0x100a9fa8*/
}
}
return v7; /*0x100a9c05*/
default:
goto LABEL_39;
}
}
