// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A8700
// address: 0x100a8700
// end: 0x100a8dab
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100A8700@<al>(int a1@<eax>)
{
char v2; // al
unsigned __int8 v3; // bl
int v4; // eax
int v5; // edx
int v6; // eax
int v7; // ecx
char v8; // dl
int v9; // ecx
int v10; // esi
char v11; // cl
unsigned int v12; // esi
char v13; // bl
unsigned int v14; // esi
unsigned __int8 v15; // bl
unsigned int v16; // esi
unsigned __int8 v17; // bl
unsigned __int8 v18; // bl
unsigned int v19; // esi
unsigned __int8 v20; // bl
unsigned int v21; // esi
unsigned int v22; // esi
unsigned __int8 v24; // [esp+Dh] [ebp-3h]
char v25; // [esp+Dh] [ebp-3h]
char v26; // [esp+Dh] [ebp-3h]
char v27; // [esp+Dh] [ebp-3h]
char v28; // [esp+Eh] [ebp-2h]
char v29; // [esp+Eh] [ebp-2h]
char v30; // [esp+Fh] [ebp-1h]
char v31; // [esp+Fh] [ebp-1h]

v2 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8714*/
v3 = v2 & 0xF; /*0x100a8720*/
v4 = (v2 & 0xF0) - 128; /*0x100a8728*/
switch ( v4 ) /*0x100a873c*/
{
case 0: /*0x100a873c*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x100a8743*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a874b*/
funcs_100A83B0[v5](a1: a1 + 1004); /*0x100a8755*/
LOBYTE(v4) = sub_100A83A0(a1); /*0x100a875f*/
break; /*0x100a8769*/
case 16: /*0x100a873c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x100a876a*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a8772*/
funcs_100A83B0[v6](a1: a1 + 1004); /*0x100a877c*/
v24 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8794*/
sub_100A83A0(a1); /*0x100a8798*/
LOBYTE(v4) = sub_100CE890(a1: v24); /*0x100a87a3*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x100a87b2*/
break; /*0x100a87bd*/
case 32: /*0x100a873c*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a87c6*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a87d5*/
break; /*0x100a87e4*/
case 48: /*0x100a873c*/
v25 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a87fe*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8811*/
switch ( v25 ) /*0x100a8823*/
{
case 0: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x100a8831*/
break; /*0x100a883c*/
case 1: /*0x100a8823*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x100a8856*/
{
if ( (_BYTE)v4 != 0 ) /*0x100a885e*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x100a8875*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x100a888e*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x100a88ad*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x100a88b3*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x100a8899*/
LOBYTE(v4) = 2; /*0x100a8894*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x100a8880*/
LOBYTE(v4) = 1; /*0x100a887b*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x100a8867*/
}
}
break; /*0x100a8872*/
case 6: /*0x100a8823*/
v7 = 32 * v3; /*0x100a8913*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x100a8916*/
v9 = v7 + a1 + 8588; /*0x100a891f*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x100a8939*/
*(_BYTE *)(v9 + 13) = v4; /*0x100a8942*/
break; /*0x100a8947*/
case 7: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x100a88c6*/
break; /*0x100a88d1*/
case 10: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x100a88d9*/
break; /*0x100a88e4*/
case 11: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x100a88ec*/
break; /*0x100a88f7*/
case 32: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x100a8844*/
break; /*0x100a884f*/
case 64: /*0x100a8823*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x100a88fd*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x100a8904*/
break; /*0x100a890f*/
case 100: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x100a894f*/
break; /*0x100a895a*/
case 101: /*0x100a8823*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x100a8962*/
break; /*0x100a896d*/
case 121: /*0x100a8823*/
if ( (_BYTE)v4 == 0 ) /*0x100a8970*/
{
v4 = 32 * v3 + a1 + 8588; /*0x100a897d*/
*(_BYTE *)(v4 + 6) = 0; /*0x100a8986*/
*(_BYTE *)(v4 + 9) = 127; /*0x100a898a*/
*(_BYTE *)(v4 + 10) = 0; /*0x100a898e*/
*(_BYTE *)(v4 + 5) = 127; /*0x100a8992*/
*(_BYTE *)(v4 + 4) = 127; /*0x100a8996*/
*(_BYTE *)(v4 + 12) = 64; /*0x100a899a*/
*(_BYTE *)(v4 + 16) = 90; /*0x100a899e*/
}
break; /*0x100a89a4*/
case 126: /*0x100a8823*/
if ( (_BYTE)v4 == 1 ) /*0x100a89a7*/
{
v4 = 1 << v3; /*0x100a89bb*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x100a89bf*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x100a89c8*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x100a89d9*/
}
}
break; /*0x100a89e3*/
case 127: /*0x100a8823*/
v4 = 1 << v3; /*0x100a89eb*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x100a89f6*/
break; /*0x100a8a00*/
default:
return v4;
}
break; /*0x100a8a00*/
case 64: /*0x100a873c*/
*(_BYTE *)(32 * v3 + a1 + 8591) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8a21*/
LOBYTE(v4) = sub_1010FB80(a1: 0); /*0x100a8a2b*/
break; /*0x100a8a35*/
case 80: /*0x100a873c*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8a3e*/
break; /*0x100a8a4d*/
case 96: /*0x100a873c*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8a56*/
v10 = 32 * v3 + a1 + 8588; /*0x100a8a6b*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8a72*/
v11 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x100a8a79*/
LOBYTE(v4) = v4 & 0x7F; /*0x100a8a7f*/
*(_BYTE *)(v10 + 12) = v4; /*0x100a8a81*/
*(_BYTE *)(v10 + 14) = v11; /*0x100a8a84*/
break; /*0x100a8a8c*/
case 112: /*0x100a873c*/
if ( v3 == 15 ) /*0x100a8a90*/
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8aa1*/
if ( (_BYTE)v4 == 47 ) /*0x100a8aa8*/
*(_DWORD *)(a1 + 3140) = 0; /*0x100a8aaf*/
}
else
{
v12 = sub_100A83A0(a1); /*0x100a8ac3*/
v13 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8adc*/
v30 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8aed*/
v26 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8af8*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8b04*/
if ( v13 == 67 && v30 == 121 && v26 == 6 && (_BYTE)v4 == 127 ) /*0x100a8b2f*/
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8b47*/
if ( (_BYTE)v4 != 0 ) /*0x100a8b49*/
{
if ( (_BYTE)v4 == 8 ) /*0x100a8b51*/
{
v31 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8c6f*/
v18 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8c84*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8c8e*/
v29 = v4; /*0x100a8c96*/
if ( v12 > 8 ) /*0x100a8c9a*/
{
v19 = v12 - 8; /*0x100a8c9c*/
do /*0x100a8cb3*/
{
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8ca8*/
--v19; /*0x100a8cb2*/
}
while ( v19 != 0 ); /*0x100a8cb3*/
LOBYTE(v4) = v29; /*0x100a8cb5*/
}
if ( v18 != 0 && v18 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v18 != (_BYTE)v4 ) /*0x100a8cdd*/
{
v20 = v18 - 1; /*0x100a8ce7*/
LOBYTE(v4) = v4 - 1; /*0x100a8ce9*/
if ( v31 != 0 ) /*0x100a8cf0*/
{
*(_BYTE *)(v20 + a1 + 2 * v20 + 8332 + 1) = -1; /*0x100a8d1d*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x100a8d2b*/
}
else
{
*(_BYTE *)(v20 + a1 + 2 * v20 + 8332 + 1) = v4; /*0x100a8cf9*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v20; /*0x100a8d0a*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x100a8b59*/
{
v15 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8ba4*/
v27 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8bb8*/
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8bc3*/
v28 = v4; /*0x100a8bcb*/
if ( v12 > 8 ) /*0x100a8bcf*/
{
v16 = v12 - 8; /*0x100a8bd1*/
do /*0x100a8bf3*/
{
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8be8*/
--v16; /*0x100a8bf2*/
}
while ( v16 != 0 ); /*0x100a8bf3*/
LOBYTE(v4) = v28; /*0x100a8bf5*/
}
if ( v15 != 0 && v15 <= 0x20u ) /*0x100a8c05*/
{
v17 = v15 - 1; /*0x100a8c10*/
if ( v27 == 1 ) /*0x100a8c13*/
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = -1; /*0x100a8c4e*/
LOBYTE(v4) = v17; /*0x100a8c41*/
}
else if ( v27 == 2 ) /*0x100a8c16*/
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = 0x80; /*0x100a8c39*/
LOBYTE(v4) = v17; /*0x100a8c2c*/
}
else
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = v4; /*0x100a8c25*/
}
}
}
else if ( v12 > 5 ) /*0x100a8b5e*/
{
v14 = v12 - 5; /*0x100a8b64*/
do /*0x100a8b83*/
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8b78*/
--v14; /*0x100a8b82*/
}
while ( v14 != 0 ); /*0x100a8b83*/
}
}
else
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8d41*/
*(_BYTE *)(a1 + 3149) = v4; /*0x100a8d49*/
if ( v12 > 6 ) /*0x100a8d4f*/
{
v21 = v12 - 6; /*0x100a8d51*/
do /*0x100a8d73*/
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8d68*/
--v21; /*0x100a8d72*/
}
while ( v21 != 0 ); /*0x100a8d73*/
}
}
}
else if ( v12 > 4 ) /*0x100a8d7e*/
{
v22 = v12 - 4; /*0x100a8d80*/
do /*0x100a8da3*/
{
LOBYTE(v4) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8d98*/
--v22; /*0x100a8da2*/
}
while ( v22 != 0 ); /*0x100a8da3*/
}
}
break; /*0x100a8abd*/
default:
return v4;
}
return v4; /*0x100a8765*/
}
