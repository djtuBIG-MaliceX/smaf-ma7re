// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100418B0
// address: 0x100418b0
// end: 0x10041cfe
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100418B0@<al>(int a1@<edi>)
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

v1 = *(_DWORD *)(a1 + 1008); /*0x100418b7*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x100418bd*/
*(_DWORD *)(a1 + 1012) = v2; /*0x100418c2*/
if ( v2 <= v1 ) /*0x100418c8*/
{
v4 = *(char **)(a1 + 3064); /*0x100418ce*/
v3 = *v4; /*0x100418d6*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x100418d9*/
}
else
{
v3 = 0; /*0x100418ca*/
}
v5 = v3 & 0xF; /*0x100418ea*/
switch ( v3 & 0xF0 ) /*0x100418fe*/
{
case 0x80: /*0x100418fe*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10041907*/
sub_10178120(a1); /*0x10041911*/
LOBYTE(v7) = sub_10178150(a1: v6); /*0x1004191b*/
return v7; /*0x1004191b*/
case 0x90: /*0x100418fe*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10041922*/
sub_10178120(a1); /*0x1004192c*/
v26 = sub_10178120(a1: v8) & 0x7F; /*0x10041938*/
LOBYTE(v7) = sub_10178150(a1: v9); /*0x1004193c*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v26; /*0x1004194c*/
return v7; /*0x10041955*/
case 0xA0: /*0x100418fe*/
sub_10178120(a1); /*0x10041958*/
goto LABEL_8; /*0x10041958*/
case 0xB0: /*0x100418fe*/
v27 = sub_10178120(a1) & 0x7F; /*0x10041972*/
LOBYTE(v7) = sub_10178120(a1: v10) & 0x7F; /*0x10041980*/
switch ( v27 ) /*0x10041992*/
{
case 0: /*0x10041992*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x100419a0*/
break; /*0x100419a9*/
case 1: /*0x10041992*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x100419c1*/
{
if ( (_BYTE)v7 != 0 ) /*0x100419c9*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x100419de*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x100419f5*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x10041a12*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x10041a18*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x10041a00*/
LOBYTE(v7) = 2; /*0x100419fa*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x100419e9*/
LOBYTE(v7) = 1; /*0x100419e3*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x100419d2*/
}
}
break; /*0x100419db*/
case 7: /*0x10041992*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x10041a29*/
break; /*0x10041a32*/
case 10: /*0x10041992*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x10041a3a*/
break; /*0x10041a43*/
case 11: /*0x10041992*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x10041a4b*/
break; /*0x10041a54*/
case 15: /*0x10041992*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x10041a6d*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x10041a7a*/
break; /*0x10041a83*/
case 32: /*0x10041992*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x100419b1*/
break; /*0x100419ba*/
case 64: /*0x10041992*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x10041a5a*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x10041a61*/
break; /*0x10041a6a*/
case 71: /*0x10041992*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x10041a8a*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x10041a97*/
break; /*0x10041aa0*/
case 74: /*0x10041992*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x10041aa7*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x10041ab4*/
break; /*0x10041abd*/
case 121: /*0x10041992*/
if ( (_BYTE)v7 == 0 ) /*0x10041ac0*/
{
v7 = 32 * v5 + a1 + 8588; /*0x10041acc*/
*(_BYTE *)(v7 + 6) = 0; /*0x10041ad4*/
*(_BYTE *)(v7 + 9) = 127; /*0x10041ad8*/
*(_BYTE *)(v7 + 10) = 0; /*0x10041adc*/
*(_BYTE *)(v7 + 12) = 64; /*0x10041ae0*/
*(_BYTE *)(v7 + 16) = 100; /*0x10041ae4*/
}
break; /*0x10041aea*/
case 126: /*0x10041992*/
if ( (_BYTE)v7 == 1 ) /*0x10041aed*/
{
v7 = 1 << v5; /*0x10041b01*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x10041b05*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x10041b0e*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x10041b1f*/
}
}
break; /*0x10041b27*/
default:
return v7;
}
return v7;
case 0xC0: /*0x100418fe*/
*(_BYTE *)(32 * v5 + a1 + 8591) = sub_10178120(a1) & 0x7F; /*0x10041b40*/
LOBYTE(v7) = sub_1010FB80(a1: 0); /*0x10041b47*/
return v7; /*0x10041b4f*/
case 0xD0: /*0x100418fe*/
LABEL_8:
LOBYTE(v7) = sub_10178120(a1); /*0x1004195d*/
return v7; /*0x10041964*/
case 0xE0: /*0x100418fe*/
sub_10178120(a1); /*0x10041b52*/
LOBYTE(v7) = sub_10178120(a1); /*0x10041b66*/
v11 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x10041b6b*/
LOBYTE(v7) = v7 & 0x7F; /*0x10041b6e*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x10041b70*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v11; /*0x10041b73*/
return v7; /*0x10041b79*/
case 0xF0: /*0x100418fe*/
if ( v5 == 15 ) /*0x10041b7f*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10041b86*/
if ( (_BYTE)v7 == 47 ) /*0x10041b8a*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x10041b8c*/
*(_DWORD *)(a1 + 1012) = v7; /*0x10041b92*/
}
}
else
{
v12 = sub_10178150(a1); /*0x10041ba3*/
v13 = sub_10178120(a1); /*0x10041baa*/
v30 = sub_10178120(a1: v14); /*0x10041bb1*/
v28 = sub_10178120(a1: v15); /*0x10041bba*/
LOBYTE(v7) = sub_10178120(a1: v16); /*0x10041bbe*/
if ( v13 == 67 && v30 == 121 && v28 == 7 && (_BYTE)v7 == 127 ) /*0x10041be4*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10041bf1*/
if ( (_BYTE)v7 != 0 ) /*0x10041bf3*/
{
if ( (_BYTE)v7 == 11 ) /*0x10041bfb*/
{
v18 = sub_10178120(a1) & 0x7F; /*0x10041c1c*/
v29 = sub_10178120(a1: v19) & 0x7F; /*0x10041c26*/
LOBYTE(v7) = sub_10178120(a1: v20) & 0x7F; /*0x10041c2f*/
v31 = v7; /*0x10041c34*/
if ( v12 > 8 ) /*0x10041c38*/
{
v21 = v12 - 8; /*0x10041c3a*/
do /*0x10041c48*/
{
sub_10178120(a1); /*0x10041c42*/
--v21; /*0x10041c47*/
}
while ( v21 != 0 ); /*0x10041c48*/
LOBYTE(v7) = v31; /*0x10041c4a*/
}
if ( v18 != 0 && v18 <= 0x20u ) /*0x10041c5a*/
{
v22 = v18 - 1; /*0x10041c65*/
if ( v29 != 0 ) /*0x10041c6a*/
{
if ( v29 == 1 ) /*0x10041c6d*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = -1; /*0x10041c94*/
LOBYTE(v7) = v22; /*0x10041c89*/
}
else if ( v29 == 2 ) /*0x10041c70*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = 0x80; /*0x10041c81*/
LOBYTE(v7) = v22; /*0x10041c76*/
}
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 2) = v7; /*0x10041ca7*/
}
}
}
else if ( v12 > 5 ) /*0x10041c00*/
{
v17 = v12 - 5; /*0x10041c02*/
do /*0x10041c0d*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10041c07*/
--v17; /*0x10041c0c*/
}
while ( v17 != 0 ); /*0x10041c0d*/
}
}
else
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10041cb5*/
*(_BYTE *)(a1 + 3149) = v7; /*0x10041cba*/
if ( v12 > 6 ) /*0x10041cc0*/
{
v23 = v12 - 6; /*0x10041cc6*/
do /*0x10041cd8*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10041cd2*/
--v23; /*0x10041cd7*/
}
while ( v23 != 0 ); /*0x10041cd8*/
}
}
}
else if ( v12 > 4 ) /*0x10041ce1*/
{
v24 = v12 - 4; /*0x10041ce7*/
do /*0x10041cf8*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10041cf2*/
--v24; /*0x10041cf7*/
}
while ( v24 != 0 ); /*0x10041cf8*/
}
}
return v7; /*0x10041955*/
default:
goto LABEL_39;
}
}
