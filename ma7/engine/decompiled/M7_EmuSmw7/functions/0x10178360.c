// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10178360
// address: 0x10178360
// end: 0x101787ae
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10178360@<al>(int a1@<edi>)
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

v1 = *(_DWORD *)(a1 + 1008); /*0x10178367*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x1017836d*/
*(_DWORD *)(a1 + 1012) = v2; /*0x10178372*/
if ( v2 <= v1 ) /*0x10178378*/
{
v4 = *(char **)(a1 + 3064); /*0x1017837e*/
v3 = *v4; /*0x10178386*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x10178389*/
}
else
{
v3 = 0; /*0x1017837a*/
}
v5 = v3 & 0xF; /*0x1017839a*/
switch ( v3 & 0xF0 ) /*0x101783ae*/
{
case 0x80: /*0x101783ae*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101783b7*/
sub_10178120(this: (unsigned int *)a1); /*0x101783c1*/
LOBYTE(v7) = sub_10178150(this: v6); /*0x101783cb*/
return v7; /*0x101783cb*/
case 0x90: /*0x101783ae*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101783d2*/
sub_10178120(this: (unsigned int *)a1); /*0x101783dc*/
v28 = sub_10178120(this: v8) & 0x7F; /*0x101783e8*/
LOBYTE(v7) = sub_10178150(this: v9); /*0x101783ec*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v28; /*0x101783fc*/
return v7; /*0x10178405*/
case 0xA0: /*0x101783ae*/
sub_10178120(this: (unsigned int *)a1); /*0x10178408*/
goto LABEL_8; /*0x10178408*/
case 0xB0: /*0x101783ae*/
v29 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x10178422*/
LOBYTE(v7) = sub_10178120(this: v10) & 0x7F; /*0x10178430*/
switch ( v29 ) /*0x10178442*/
{
case 0: /*0x10178442*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x10178450*/
break; /*0x10178459*/
case 1: /*0x10178442*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x10178471*/
{
if ( (_BYTE)v7 != 0 ) /*0x10178479*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x1017848e*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x101784a5*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x101784c2*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x101784c8*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x101784b0*/
LOBYTE(v7) = 2; /*0x101784aa*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x10178499*/
LOBYTE(v7) = 1; /*0x10178493*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x10178482*/
}
}
break; /*0x1017848b*/
case 7: /*0x10178442*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x101784d9*/
break; /*0x101784e2*/
case 10: /*0x10178442*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x101784ea*/
break; /*0x101784f3*/
case 11: /*0x10178442*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x101784fb*/
break; /*0x10178504*/
case 15: /*0x10178442*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x1017851d*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x1017852a*/
break; /*0x10178533*/
case 32: /*0x10178442*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x10178461*/
break; /*0x1017846a*/
case 64: /*0x10178442*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x1017850a*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x10178511*/
break; /*0x1017851a*/
case 71: /*0x10178442*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x1017853a*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x10178547*/
break; /*0x10178550*/
case 74: /*0x10178442*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x10178557*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x10178564*/
break; /*0x1017856d*/
case 121: /*0x10178442*/
if ( (_BYTE)v7 == 0 ) /*0x10178570*/
{
v7 = 32 * v5 + a1 + 8588; /*0x1017857c*/
*(_BYTE *)(v7 + 6) = 0; /*0x10178584*/
*(_BYTE *)(v7 + 9) = 127; /*0x10178588*/
*(_BYTE *)(v7 + 10) = 0; /*0x1017858c*/
*(_BYTE *)(v7 + 12) = 64; /*0x10178590*/
*(_BYTE *)(v7 + 16) = 100; /*0x10178594*/
}
break; /*0x1017859a*/
case 126: /*0x10178442*/
if ( (_BYTE)v7 == 1 ) /*0x1017859d*/
{
v7 = 1 << v5; /*0x101785b1*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x101785b5*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x101785be*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x101785cf*/
}
}
break; /*0x101785d7*/
default:
return v7;
}
return v7;
case 0xC0: /*0x101783ae*/
v11 = v5; /*0x101785d8*/
v12 = (_BYTE *)(32 * v5 + a1 + 8588); /*0x101785e2*/
v12[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101785f0*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v12, a2: nullptr, a3: v11); /*0x101785f7*/
return v7; /*0x101785ff*/
case 0xD0: /*0x101783ae*/
LABEL_8:
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1017840d*/
return v7; /*0x10178414*/
case 0xE0: /*0x101783ae*/
sub_10178120(this: (unsigned int *)a1); /*0x10178602*/
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x10178616*/
v13 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x1017861b*/
LOBYTE(v7) = v7 & 0x7F; /*0x1017861e*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x10178620*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v13; /*0x10178623*/
return v7; /*0x10178629*/
case 0xF0: /*0x101783ae*/
if ( v5 == 15 ) /*0x1017862f*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x10178636*/
if ( (_BYTE)v7 == 47 ) /*0x1017863a*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x1017863c*/
*(_DWORD *)(a1 + 1012) = v7; /*0x10178642*/
}
}
else
{
v14 = sub_10178150(this: (_DWORD *)a1); /*0x10178653*/
v15 = sub_10178120(this: (unsigned int *)a1); /*0x1017865a*/
v32 = sub_10178120(this: v16); /*0x10178661*/
v30 = sub_10178120(this: v17); /*0x1017866a*/
LOBYTE(v7) = sub_10178120(this: v18); /*0x1017866e*/
if ( v15 == 67 && v32 == 121 && v30 == 7 && (_BYTE)v7 == 127 ) /*0x10178694*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101786a1*/
if ( (_BYTE)v7 != 0 ) /*0x101786a3*/
{
if ( (_BYTE)v7 == 11 ) /*0x101786ab*/
{
v20 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101786cc*/
v31 = sub_10178120(this: v21) & 0x7F; /*0x101786d6*/
LOBYTE(v7) = sub_10178120(this: v22) & 0x7F; /*0x101786df*/
v33 = v7; /*0x101786e4*/
if ( v14 > 8 ) /*0x101786e8*/
{
v23 = v14 - 8; /*0x101786ea*/
do /*0x101786f8*/
{
sub_10178120(this: (unsigned int *)a1); /*0x101786f2*/
--v23; /*0x101786f7*/
}
while ( v23 != 0 ); /*0x101786f8*/
LOBYTE(v7) = v33; /*0x101786fa*/
}
if ( v20 != 0 && v20 <= 0x20u ) /*0x1017870a*/
{
v24 = v20 - 1; /*0x10178715*/
if ( v31 != 0 ) /*0x1017871a*/
{
if ( v31 == 1 ) /*0x1017871d*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = -1; /*0x10178744*/
LOBYTE(v7) = v24; /*0x10178739*/
}
else if ( v31 == 2 ) /*0x10178720*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = 0x80; /*0x10178731*/
LOBYTE(v7) = v24; /*0x10178726*/
}
}
else
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = v7; /*0x10178757*/
}
}
}
else if ( v14 > 5 ) /*0x101786b0*/
{
v19 = v14 - 5; /*0x101786b2*/
do /*0x101786bd*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101786b7*/
--v19; /*0x101786bc*/
}
while ( v19 != 0 ); /*0x101786bd*/
}
}
else
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x10178765*/
*(_BYTE *)(a1 + 3149) = v7; /*0x1017876a*/
if ( v14 > 6 ) /*0x10178770*/
{
v25 = v14 - 6; /*0x10178776*/
do /*0x10178788*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x10178782*/
--v25; /*0x10178787*/
}
while ( v25 != 0 ); /*0x10178788*/
}
}
}
else if ( v14 > 4 ) /*0x10178791*/
{
v26 = v14 - 4; /*0x10178797*/
do /*0x101787a8*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x101787a2*/
--v26; /*0x101787a7*/
}
while ( v26 != 0 ); /*0x101787a8*/
}
}
return v7; /*0x10178405*/
default:
goto LABEL_39;
}
}
