// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E7920
// address: 0x101e7920
// end: 0x101e7d6e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E7920@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // bl
_DWORD *v6; // ecx
int v7; // eax
unsigned int *v8; // ecx
_DWORD *v9; // ecx
unsigned int *v10; // ecx
int v11; // esi
_BYTE *v12; // ebx
char v13; // dl
unsigned int v14; // esi
char v15; // bl
unsigned int *v16; // ecx
unsigned int *v17; // ecx
unsigned int *v18; // ecx
unsigned int v19; // esi
unsigned __int8 v20; // bl
unsigned int *v21; // ecx
unsigned int *v22; // ecx
unsigned int v23; // esi
unsigned __int8 v24; // bl
unsigned int v25; // esi
unsigned int v26; // esi
char v28; // [esp+0h] [ebp-2h]
char v29; // [esp+0h] [ebp-2h]
char v30; // [esp+0h] [ebp-2h]
char v31; // [esp+0h] [ebp-2h]
char v32; // [esp+1h] [ebp-1h]
char v33; // [esp+1h] [ebp-1h]

v1 = *(_DWORD *)(a1 + 1008); /*0x101e7927*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x101e792d*/
*(_DWORD *)(a1 + 1012) = v2; /*0x101e7932*/
if ( v2 <= v1 ) /*0x101e7938*/
{
v4 = *(char **)(a1 + 3064); /*0x101e793e*/
v3 = *v4; /*0x101e7946*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x101e7949*/
}
else
{
v3 = 0; /*0x101e793a*/
}
v5 = v3 & 0xF; /*0x101e795a*/
switch ( v3 & 0xF0 ) /*0x101e796e*/
{
case 0x80: /*0x101e796e*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e7977*/
sub_10178120(this: (unsigned int *)a1); /*0x101e7981*/
LOBYTE(v7) = sub_10178150(this: v6); /*0x101e798b*/
return v7; /*0x101e798b*/
case 0x90: /*0x101e796e*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e7992*/
sub_10178120(this: (unsigned int *)a1); /*0x101e799c*/
v28 = sub_10178120(this: v8) & 0x7F; /*0x101e79a8*/
LOBYTE(v7) = sub_10178150(this: v9); /*0x101e79ac*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v28; /*0x101e79bc*/
return v7; /*0x101e79c5*/
case 0xA0: /*0x101e796e*/
sub_10178120(this: (unsigned int *)a1); /*0x101e79c8*/
goto LABEL_8; /*0x101e79c8*/
case 0xB0: /*0x101e796e*/
v29 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e79e2*/
LOBYTE(v7) = sub_10178120(this: v10) & 0x7F; /*0x101e79f0*/
switch ( v29 ) /*0x101e7a02*/
{
case 0: /*0x101e7a02*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x101e7a10*/
break; /*0x101e7a19*/
case 1: /*0x101e7a02*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x101e7a31*/
{
if ( (_BYTE)v7 != 0 ) /*0x101e7a39*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x101e7a4e*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x101e7a65*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x101e7a82*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x101e7a88*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x101e7a70*/
LOBYTE(v7) = 2; /*0x101e7a6a*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x101e7a59*/
LOBYTE(v7) = 1; /*0x101e7a53*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x101e7a42*/
}
}
break; /*0x101e7a4b*/
case 7: /*0x101e7a02*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x101e7a99*/
break; /*0x101e7aa2*/
case 10: /*0x101e7a02*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x101e7aaa*/
break; /*0x101e7ab3*/
case 11: /*0x101e7a02*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x101e7abb*/
break; /*0x101e7ac4*/
case 15: /*0x101e7a02*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x101e7add*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x101e7aea*/
break; /*0x101e7af3*/
case 32: /*0x101e7a02*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x101e7a21*/
break; /*0x101e7a2a*/
case 64: /*0x101e7a02*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x101e7aca*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x101e7ad1*/
break; /*0x101e7ada*/
case 71: /*0x101e7a02*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x101e7afa*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x101e7b07*/
break; /*0x101e7b10*/
case 74: /*0x101e7a02*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x101e7b17*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x101e7b24*/
break; /*0x101e7b2d*/
case 121: /*0x101e7a02*/
if ( (_BYTE)v7 == 0 ) /*0x101e7b30*/
{
v7 = 32 * v5 + a1 + 8588; /*0x101e7b3c*/
*(_BYTE *)(v7 + 6) = 0; /*0x101e7b44*/
*(_BYTE *)(v7 + 9) = 127; /*0x101e7b48*/
*(_BYTE *)(v7 + 10) = 0; /*0x101e7b4c*/
*(_BYTE *)(v7 + 12) = 64; /*0x101e7b50*/
*(_BYTE *)(v7 + 16) = 100; /*0x101e7b54*/
}
break; /*0x101e7b5a*/
case 126: /*0x101e7a02*/
if ( (_BYTE)v7 == 1 ) /*0x101e7b5d*/
{
v7 = 1 << v5; /*0x101e7b71*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x101e7b75*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x101e7b7e*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x101e7b8f*/
}
}
break; /*0x101e7b97*/
default:
return v7;
}
return v7;
case 0xC0: /*0x101e796e*/
v11 = v5; /*0x101e7b98*/
v12 = (_BYTE *)(32 * v5 + a1 + 8588); /*0x101e7ba2*/
v12[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e7bb0*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v12, a2: nullptr, a3: v11); /*0x101e7bb7*/
return v7; /*0x101e7bbf*/
case 0xD0: /*0x101e796e*/
LABEL_8:
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101e79cd*/
return v7; /*0x101e79d4*/
case 0xE0: /*0x101e796e*/
sub_10178120(this: (unsigned int *)a1); /*0x101e7bc2*/
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101e7bd6*/
v13 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x101e7bdb*/
LOBYTE(v7) = v7 & 0x7F; /*0x101e7bde*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x101e7be0*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v13; /*0x101e7be3*/
return v7; /*0x101e7be9*/
case 0xF0: /*0x101e796e*/
if ( v5 == 15 ) /*0x101e7bef*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e7bf6*/
if ( (_BYTE)v7 == 47 ) /*0x101e7bfa*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x101e7bfc*/
*(_DWORD *)(a1 + 1012) = v7; /*0x101e7c02*/
}
}
else
{
v14 = sub_10178150(this: (_DWORD *)a1); /*0x101e7c13*/
v15 = sub_10178120(this: (unsigned int *)a1); /*0x101e7c1a*/
v32 = sub_10178120(this: v16); /*0x101e7c21*/
v30 = sub_10178120(this: v17); /*0x101e7c2a*/
LOBYTE(v7) = sub_10178120(this: v18); /*0x101e7c2e*/
if ( v15 == 67 && v32 == 121 && v30 == 7 && (_BYTE)v7 == 127 ) /*0x101e7c54*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e7c61*/
if ( (_BYTE)v7 != 0 ) /*0x101e7c63*/
{
if ( (_BYTE)v7 == 11 ) /*0x101e7c6b*/
{
v20 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e7c8c*/
v31 = sub_10178120(this: v21) & 0x7F; /*0x101e7c96*/
LOBYTE(v7) = sub_10178120(this: v22) & 0x7F; /*0x101e7c9f*/
v33 = v7; /*0x101e7ca4*/
if ( v14 > 8 ) /*0x101e7ca8*/
{
v23 = v14 - 8; /*0x101e7caa*/
do /*0x101e7cb8*/
{
sub_10178120(this: (unsigned int *)a1); /*0x101e7cb2*/
--v23; /*0x101e7cb7*/
}
while ( v23 != 0 ); /*0x101e7cb8*/
LOBYTE(v7) = v33; /*0x101e7cba*/
}
if ( v20 != 0 && v20 <= 0x20u ) /*0x101e7cca*/
{
v24 = v20 - 1; /*0x101e7cd5*/
if ( v31 != 0 ) /*0x101e7cda*/
{
if ( v31 == 1 ) /*0x101e7cdd*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = -1; /*0x101e7d04*/
LOBYTE(v7) = v24; /*0x101e7cf9*/
}
else if ( v31 == 2 ) /*0x101e7ce0*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = 0x80; /*0x101e7cf1*/
LOBYTE(v7) = v24; /*0x101e7ce6*/
}
}
else
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = v7; /*0x101e7d17*/
}
}
}
else if ( v14 > 5 ) /*0x101e7c70*/
{
v19 = v14 - 5; /*0x101e7c72*/
do /*0x101e7c7d*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101e7c77*/
--v19; /*0x101e7c7c*/
}
while ( v19 != 0 ); /*0x101e7c7d*/
}
}
else
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e7d25*/
*(_BYTE *)(a1 + 3149) = v7; /*0x101e7d2a*/
if ( v14 > 6 ) /*0x101e7d30*/
{
v25 = v14 - 6; /*0x101e7d36*/
do /*0x101e7d48*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101e7d42*/
--v25; /*0x101e7d47*/
}
while ( v25 != 0 ); /*0x101e7d48*/
}
}
}
else if ( v14 > 4 ) /*0x101e7d51*/
{
v26 = v14 - 4; /*0x101e7d57*/
do /*0x101e7d68*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101e7d62*/
--v26; /*0x101e7d67*/
}
while ( v26 != 0 ); /*0x101e7d68*/
}
}
return v7; /*0x101e79c5*/
default:
goto LABEL_39;
}
}
