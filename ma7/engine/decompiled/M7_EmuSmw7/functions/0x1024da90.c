// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024DA90
// address: 0x1024da90
// end: 0x1024dede
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1024DA90@<al>(int a1@<edi>)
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

v1 = *(_DWORD *)(a1 + 1008); /*0x1024da97*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x1024da9d*/
*(_DWORD *)(a1 + 1012) = v2; /*0x1024daa2*/
if ( v2 <= v1 ) /*0x1024daa8*/
{
v4 = *(char **)(a1 + 3064); /*0x1024daae*/
v3 = *v4; /*0x1024dab6*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x1024dab9*/
}
else
{
v3 = 0; /*0x1024daaa*/
}
v5 = v3 & 0xF; /*0x1024daca*/
switch ( v3 & 0xF0 ) /*0x1024dade*/
{
case 0x80: /*0x1024dade*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024dae7*/
sub_10178120(this: (unsigned int *)a1); /*0x1024daf1*/
LOBYTE(v7) = sub_10178150(this: v6); /*0x1024dafb*/
return v7; /*0x1024dafb*/
case 0x90: /*0x1024dade*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024db02*/
sub_10178120(this: (unsigned int *)a1); /*0x1024db0c*/
v28 = sub_10178120(this: v8) & 0x7F; /*0x1024db18*/
LOBYTE(v7) = sub_10178150(this: v9); /*0x1024db1c*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v28; /*0x1024db2c*/
return v7; /*0x1024db35*/
case 0xA0: /*0x1024dade*/
sub_10178120(this: (unsigned int *)a1); /*0x1024db38*/
goto LABEL_8; /*0x1024db38*/
case 0xB0: /*0x1024dade*/
v29 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024db52*/
LOBYTE(v7) = sub_10178120(this: v10) & 0x7F; /*0x1024db60*/
switch ( v29 ) /*0x1024db72*/
{
case 0: /*0x1024db72*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x1024db80*/
break; /*0x1024db89*/
case 1: /*0x1024db72*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x1024dba1*/
{
if ( (_BYTE)v7 != 0 ) /*0x1024dba9*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x1024dbbe*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x1024dbd5*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x1024dbf2*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x1024dbf8*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x1024dbe0*/
LOBYTE(v7) = 2; /*0x1024dbda*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x1024dbc9*/
LOBYTE(v7) = 1; /*0x1024dbc3*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x1024dbb2*/
}
}
break; /*0x1024dbbb*/
case 7: /*0x1024db72*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x1024dc09*/
break; /*0x1024dc12*/
case 10: /*0x1024db72*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x1024dc1a*/
break; /*0x1024dc23*/
case 11: /*0x1024db72*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x1024dc2b*/
break; /*0x1024dc34*/
case 15: /*0x1024db72*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x1024dc4d*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x1024dc5a*/
break; /*0x1024dc63*/
case 32: /*0x1024db72*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x1024db91*/
break; /*0x1024db9a*/
case 64: /*0x1024db72*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x1024dc3a*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x1024dc41*/
break; /*0x1024dc4a*/
case 71: /*0x1024db72*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x1024dc6a*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x1024dc77*/
break; /*0x1024dc80*/
case 74: /*0x1024db72*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x1024dc87*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x1024dc94*/
break; /*0x1024dc9d*/
case 121: /*0x1024db72*/
if ( (_BYTE)v7 == 0 ) /*0x1024dca0*/
{
v7 = 32 * v5 + a1 + 8588; /*0x1024dcac*/
*(_BYTE *)(v7 + 6) = 0; /*0x1024dcb4*/
*(_BYTE *)(v7 + 9) = 127; /*0x1024dcb8*/
*(_BYTE *)(v7 + 10) = 0; /*0x1024dcbc*/
*(_BYTE *)(v7 + 12) = 64; /*0x1024dcc0*/
*(_BYTE *)(v7 + 16) = 100; /*0x1024dcc4*/
}
break; /*0x1024dcca*/
case 126: /*0x1024db72*/
if ( (_BYTE)v7 == 1 ) /*0x1024dccd*/
{
v7 = 1 << v5; /*0x1024dce1*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x1024dce5*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x1024dcee*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x1024dcff*/
}
}
break; /*0x1024dd07*/
default:
return v7;
}
return v7;
case 0xC0: /*0x1024dade*/
v11 = v5; /*0x1024dd08*/
v12 = (_BYTE *)(32 * v5 + a1 + 8588); /*0x1024dd12*/
v12[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024dd20*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v12, a2: nullptr, a3: v11); /*0x1024dd27*/
return v7; /*0x1024dd2f*/
case 0xD0: /*0x1024dade*/
LABEL_8:
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1024db3d*/
return v7; /*0x1024db44*/
case 0xE0: /*0x1024dade*/
sub_10178120(this: (unsigned int *)a1); /*0x1024dd32*/
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1024dd46*/
v13 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x1024dd4b*/
LOBYTE(v7) = v7 & 0x7F; /*0x1024dd4e*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x1024dd50*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v13; /*0x1024dd53*/
return v7; /*0x1024dd59*/
case 0xF0: /*0x1024dade*/
if ( v5 == 15 ) /*0x1024dd5f*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024dd66*/
if ( (_BYTE)v7 == 47 ) /*0x1024dd6a*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x1024dd6c*/
*(_DWORD *)(a1 + 1012) = v7; /*0x1024dd72*/
}
}
else
{
v14 = sub_10178150(this: (_DWORD *)a1); /*0x1024dd83*/
v15 = sub_10178120(this: (unsigned int *)a1); /*0x1024dd8a*/
v32 = sub_10178120(this: v16); /*0x1024dd91*/
v30 = sub_10178120(this: v17); /*0x1024dd9a*/
LOBYTE(v7) = sub_10178120(this: v18); /*0x1024dd9e*/
if ( v15 == 67 && v32 == 121 && v30 == 7 && (_BYTE)v7 == 127 ) /*0x1024ddc4*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ddd1*/
if ( (_BYTE)v7 != 0 ) /*0x1024ddd3*/
{
if ( (_BYTE)v7 == 11 ) /*0x1024dddb*/
{
v20 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ddfc*/
v31 = sub_10178120(this: v21) & 0x7F; /*0x1024de06*/
LOBYTE(v7) = sub_10178120(this: v22) & 0x7F; /*0x1024de0f*/
v33 = v7; /*0x1024de14*/
if ( v14 > 8 ) /*0x1024de18*/
{
v23 = v14 - 8; /*0x1024de1a*/
do /*0x1024de28*/
{
sub_10178120(this: (unsigned int *)a1); /*0x1024de22*/
--v23; /*0x1024de27*/
}
while ( v23 != 0 ); /*0x1024de28*/
LOBYTE(v7) = v33; /*0x1024de2a*/
}
if ( v20 != 0 && v20 <= 0x20u ) /*0x1024de3a*/
{
v24 = v20 - 1; /*0x1024de45*/
if ( v31 != 0 ) /*0x1024de4a*/
{
if ( v31 == 1 ) /*0x1024de4d*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = -1; /*0x1024de74*/
LOBYTE(v7) = v24; /*0x1024de69*/
}
else if ( v31 == 2 ) /*0x1024de50*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = 0x80; /*0x1024de61*/
LOBYTE(v7) = v24; /*0x1024de56*/
}
}
else
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = v7; /*0x1024de87*/
}
}
}
else if ( v14 > 5 ) /*0x1024dde0*/
{
v19 = v14 - 5; /*0x1024dde2*/
do /*0x1024dded*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1024dde7*/
--v19; /*0x1024ddec*/
}
while ( v19 != 0 ); /*0x1024dded*/
}
}
else
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024de95*/
*(_BYTE *)(a1 + 3149) = v7; /*0x1024de9a*/
if ( v14 > 6 ) /*0x1024dea0*/
{
v25 = v14 - 6; /*0x1024dea6*/
do /*0x1024deb8*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1024deb2*/
--v25; /*0x1024deb7*/
}
while ( v25 != 0 ); /*0x1024deb8*/
}
}
}
else if ( v14 > 4 ) /*0x1024dec1*/
{
v26 = v14 - 4; /*0x1024dec7*/
do /*0x1024ded8*/
{
LOBYTE(v7) = sub_10178120(this: (unsigned int *)a1); /*0x1024ded2*/
--v26; /*0x1024ded7*/
}
while ( v26 != 0 ); /*0x1024ded8*/
}
}
return v7; /*0x1024db35*/
default:
goto LABEL_39;
}
}
