// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024E920
// address: 0x1024e920
// end: 0x1024efa0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1024E920@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // al
unsigned __int8 v6; // bl
_DWORD *v7; // ecx
int v8; // eax
unsigned int *v9; // ecx
_DWORD *v10; // ecx
unsigned int *v11; // ecx
__int16 v12; // dx
__int16 v13; // dx
_WORD *v14; // ecx
int v15; // esi
_BYTE *v16; // ebx
char v17; // dl
unsigned int v18; // esi
char v19; // bl
unsigned int *v20; // ecx
unsigned int *v21; // ecx
unsigned int *v22; // ecx
unsigned __int8 v23; // bl
unsigned int *v24; // ecx
unsigned int *v25; // ecx
unsigned int v26; // esi
unsigned __int8 v27; // bl
unsigned int v28; // esi
int v29; // ebx
unsigned int v30; // esi
unsigned int v31; // esi
unsigned __int8 v32; // bl
unsigned int *v33; // ecx
unsigned int v34; // esi
unsigned int v35; // esi
unsigned __int8 v36; // bl
unsigned int v37; // esi
unsigned int v38; // esi
unsigned int v39; // esi
char v41; // [esp+2h] [ebp-6h]
char v42; // [esp+2h] [ebp-6h]
char v43; // [esp+2h] [ebp-6h]
char v44; // [esp+2h] [ebp-6h]
char v45; // [esp+3h] [ebp-5h]
char v46; // [esp+3h] [ebp-5h]
char v47; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 1008); /*0x1024e926*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x1024e92f*/
*(_DWORD *)(a1 + 1012) = v2; /*0x1024e934*/
if ( v2 <= v1 ) /*0x1024e93a*/
{
v4 = *(char **)(a1 + 3064); /*0x1024e940*/
v3 = *v4; /*0x1024e946*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x1024e949*/
}
else
{
v3 = 0; /*0x1024e93c*/
}
v47 = v3; /*0x1024e952*/
if ( v3 >= 0 ) /*0x1024e957*/
{
v5 = v3 & 0xF; /*0x1024e962*/
v6 = v5; /*0x1024e964*/
}
else
{
v5 = v3 & 0xF; /*0x1024e959*/
v6 = v5 + 16; /*0x1024e95d*/
}
switch ( v47 & 0xF0 ) /*0x1024e983*/
{
case 0: /*0x1024e983*/
case 0x80: /*0x1024e983*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024e98c*/
sub_10178120(this: (unsigned int *)a1); /*0x1024e996*/
LOBYTE(v8) = sub_10178150(this: v7); /*0x1024e9a0*/
return v8; /*0x1024e9a0*/
case 0x10: /*0x1024e983*/
case 0x90: /*0x1024e983*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024e9a7*/
sub_10178120(this: (unsigned int *)a1); /*0x1024e9b1*/
v41 = sub_10178120(this: v9) & 0x7F; /*0x1024e9bd*/
sub_10178150(this: v10); /*0x1024e9c1*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v41; /*0x1024e9d1*/
LOBYTE(v8) = v41; /*0x1024e9c6*/
return v8; /*0x1024e9dc*/
case 0x20: /*0x1024e983*/
case 0x70: /*0x1024e983*/
case 0xA0: /*0x1024e983*/
sub_10178120(this: (unsigned int *)a1); /*0x1024e9df*/
goto LABEL_11; /*0x1024e9df*/
case 0x30: /*0x1024e983*/
case 0xB0: /*0x1024e983*/
v42 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024e9f9*/
LOBYTE(v8) = sub_10178120(this: v11) & 0x7F; /*0x1024ea07*/
switch ( v42 ) /*0x1024ea19*/
{
case 0: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x1024ea27*/
break; /*0x1024ea32*/
case 1: /*0x1024ea19*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x1024ea4c*/
{
if ( (_BYTE)v8 != 0 ) /*0x1024ea54*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1024ea6b*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x1024ea84*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x1024eaa3*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x1024eaa9*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x1024ea8f*/
LOBYTE(v8) = 2; /*0x1024ea89*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x1024ea76*/
LOBYTE(v8) = 1; /*0x1024ea70*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x1024ea5d*/
}
}
break; /*0x1024ea68*/
case 7: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x1024eabc*/
break; /*0x1024eac7*/
case 10: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x1024eacf*/
break; /*0x1024eada*/
case 11: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x1024eae2*/
break; /*0x1024eaed*/
case 15: /*0x1024ea19*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x1024eb08*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x1024eb15*/
break; /*0x1024eb20*/
case 30: /*0x1024ea19*/
v12 = v8 & 0x7F; /*0x1024eb23*/
v8 = 32 * v6; /*0x1024eb2f*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x1024eb32*/
break; /*0x1024eb3d*/
case 31: /*0x1024ea19*/
v13 = v8 & 0x7F; /*0x1024eb46*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x1024eb4a*/
LOWORD(v8) = *v14 & 0x3F80; /*0x1024eb58*/
*v14 = v8 | v13; /*0x1024eb5f*/
break; /*0x1024eb65*/
case 32: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x1024ea3a*/
break; /*0x1024ea45*/
case 47: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x1024eb6d*/
break; /*0x1024eb78*/
case 64: /*0x1024ea19*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x1024eaf3*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x1024eafa*/
break; /*0x1024eb05*/
case 71: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x1024ebb9*/
break; /*0x1024ebc4*/
case 74: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x1024ebcc*/
break; /*0x1024ebd7*/
case 79: /*0x1024ea19*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x1024ebe2*/
{
v8 = 32 * v6; /*0x1024ebe7*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x1024ebeb*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x1024ebff*/
}
break; /*0x1024ebf7*/
case 90: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x1024eb80*/
break; /*0x1024eb8b*/
case 91: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x1024eb93*/
break; /*0x1024eb9e*/
case 93: /*0x1024ea19*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x1024eba6*/
break; /*0x1024ebb1*/
case 121: /*0x1024ea19*/
if ( (_BYTE)v8 == 0 ) /*0x1024ec0d*/
{
v8 = 32 * v6 + a1 + 8588; /*0x1024ec19*/
*(_BYTE *)(v8 + 6) = 0; /*0x1024ec21*/
*(_BYTE *)(v8 + 9) = 127; /*0x1024ec25*/
*(_BYTE *)(v8 + 10) = 0; /*0x1024ec29*/
*(_BYTE *)(v8 + 12) = 64; /*0x1024ec2d*/
*(_BYTE *)(v8 + 16) = 100; /*0x1024ec31*/
}
break; /*0x1024ec39*/
case 126: /*0x1024ea19*/
if ( (_BYTE)v8 == 1 ) /*0x1024ec3c*/
{
v8 = 1 << v6; /*0x1024ec50*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x1024ec54*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x1024ec5d*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x1024ec6e*/
}
}
break; /*0x1024ec78*/
default:
return v8;
}
return v8;
case 0x40: /*0x1024e983*/
case 0xC0: /*0x1024e983*/
v15 = v6; /*0x1024ec79*/
v16 = (_BYTE *)(32 * v6 + a1 + 8588); /*0x1024ec83*/
v16[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ec91*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v16, a2: nullptr, a3: v15); /*0x1024ec98*/
return v8; /*0x1024eca2*/
case 0x50: /*0x1024e983*/
case 0xD0: /*0x1024e983*/
LABEL_11:
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024e9e4*/
return v8; /*0x1024e9eb*/
case 0x60: /*0x1024e983*/
case 0xE0: /*0x1024e983*/
sub_10178120(this: (unsigned int *)a1); /*0x1024eca5*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ecb9*/
v17 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x1024ecbe*/
LOBYTE(v8) = v8 & 0x7F; /*0x1024ecc1*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x1024ecc3*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v17; /*0x1024ecc6*/
return v8; /*0x1024ecce*/
case 0xF0: /*0x1024e983*/
if ( v5 == 15 ) /*0x1024ecd3*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ecda*/
if ( (_BYTE)v8 == 47 ) /*0x1024ecde*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x1024ece0*/
*(_DWORD *)(a1 + 1012) = v8; /*0x1024ece6*/
}
}
else
{
v18 = sub_10178150(this: (_DWORD *)a1); /*0x1024ecf9*/
v19 = sub_10178120(this: (unsigned int *)a1); /*0x1024ed00*/
v45 = sub_10178120(this: v20); /*0x1024ed07*/
v43 = sub_10178120(this: v21); /*0x1024ed10*/
LOBYTE(v8) = sub_10178120(this: v22); /*0x1024ed14*/
if ( v19 == 67 && v45 == 121 && v43 == 8 && (_BYTE)v8 == 127 ) /*0x1024ed3a*/
{
v8 = (sub_10178120(this: (unsigned int *)a1) & 0x7F) - 11; /*0x1024ed4a*/
switch ( v8 ) /*0x1024ed5d*/
{
case 0: /*0x1024ed5d*/
v23 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ed6d*/
v44 = sub_10178120(this: v24) & 0x7F; /*0x1024ed77*/
LOBYTE(v8) = sub_10178120(this: v25) & 0x7F; /*0x1024ed80*/
v46 = v8; /*0x1024ed85*/
if ( v18 > 8 ) /*0x1024ed89*/
{
v26 = v18 - 8; /*0x1024ed8b*/
do /*0x1024ed98*/
{
sub_10178120(this: (unsigned int *)a1); /*0x1024ed92*/
--v26; /*0x1024ed97*/
}
while ( v26 != 0 ); /*0x1024ed98*/
LOBYTE(v8) = v46; /*0x1024ed9a*/
}
if ( v23 != 0 && v23 <= 0x20u ) /*0x1024edaa*/
{
v27 = v23 - 1; /*0x1024edb5*/
if ( v44 != 0 ) /*0x1024edba*/
{
if ( v44 == 1 ) /*0x1024edbd*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = -1; /*0x1024ede6*/
LOBYTE(v8) = v27; /*0x1024eddb*/
}
else if ( v44 == 2 ) /*0x1024edc0*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = 0x80; /*0x1024edd1*/
LOBYTE(v8) = v27; /*0x1024edc6*/
}
}
else
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = v8; /*0x1024edfb*/
}
}
break; /*0x1024edda*/
case 21: /*0x1024ed5d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1024ee0b*/
*(_BYTE *)(a1 + 3149) = v8; /*0x1024ee10*/
if ( v18 > 6 ) /*0x1024ee16*/
{
v28 = v18 - 6; /*0x1024ee1c*/
do /*0x1024ee28*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ee22*/
--v28; /*0x1024ee27*/
}
while ( v28 != 0 ); /*0x1024ee28*/
}
break; /*0x1024ee28*/
case 30: /*0x1024ed5d*/
v29 = *(_DWORD *)(a1 + 3064); /*0x1024ee30*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ee38*/
if ( (unsigned __int8)v8 <= 3u ) /*0x1024ee3f*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v29; /*0x1024ee66*/
if ( v18 > 6 ) /*0x1024ee6d*/
{
v31 = v18 - 6; /*0x1024ee73*/
do /*0x1024ee7e*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ee78*/
--v31; /*0x1024ee7d*/
}
while ( v31 != 0 ); /*0x1024ee7e*/
}
}
else if ( v18 > 6 ) /*0x1024ee44*/
{
v30 = v18 - 6; /*0x1024ee4a*/
do /*0x1024ee58*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ee52*/
--v30; /*0x1024ee57*/
}
while ( v30 != 0 ); /*0x1024ee58*/
}
break; /*0x1024ee58*/
case 31: /*0x1024ed5d*/
v32 = sub_10178120(this: (unsigned int *)a1); /*0x1024ee8d*/
LOBYTE(v8) = sub_10178120(this: v33) & 0x7F; /*0x1024ee94*/
*(_WORD *)(a1 + 7268) = (v32 << 7) | (unsigned __int8)v8; /*0x1024eea6*/
if ( v18 > 7 ) /*0x1024eead*/
{
v34 = v18 - 7; /*0x1024eeb3*/
do /*0x1024eebe*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024eeb8*/
--v34; /*0x1024eebd*/
}
while ( v34 != 0 ); /*0x1024eebe*/
}
break; /*0x1024eebe*/
case 32: /*0x1024ed5d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024eec8*/
*(_BYTE *)(a1 + 7270) = v8; /*0x1024eed0*/
if ( v18 > 6 ) /*0x1024eed6*/
{
v35 = v18 - 6; /*0x1024eedc*/
do /*0x1024eee8*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024eee2*/
--v35; /*0x1024eee7*/
}
while ( v35 != 0 ); /*0x1024eee8*/
}
break; /*0x1024eee8*/
case 34: /*0x1024ed5d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024eef2*/
v36 = v8; /*0x1024eefa*/
if ( v18 > 6 ) /*0x1024eefc*/
{
v37 = v18 - 6; /*0x1024eefe*/
do /*0x1024ef09*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ef03*/
--v37; /*0x1024ef08*/
}
while ( v37 != 0 ); /*0x1024ef09*/
}
if ( v36 > 0x1Fu ) /*0x1024ef0e*/
{
if ( v36 >= 0x40u && v36 <= 0x5Fu ) /*0x1024ef3f*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x1024ef45*/
if ( v8 != 0 ) /*0x1024ef4d*/
*(_BYTE *)(a1 + 7273) = v36; /*0x1024ef50*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x1024ef5c*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x1024ef10*/
if ( v8 != 0 ) /*0x1024ef18*/
*(_BYTE *)(a1 + 7272) = v36; /*0x1024ef1b*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x1024ef27*/
}
break; /*0x1024ef25*/
default:
if ( v18 > 5 ) /*0x1024ef6b*/
{
v38 = v18 - 5; /*0x1024ef71*/
do /*0x1024ef7c*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ef76*/
--v38; /*0x1024ef7b*/
}
while ( v38 != 0 ); /*0x1024ef7c*/
}
break; /*0x1024ef7c*/
}
}
else if ( v18 > 4 ) /*0x1024ef87*/
{
v39 = v18 - 4; /*0x1024ef8d*/
do /*0x1024ef98*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x1024ef92*/
--v39; /*0x1024ef97*/
}
while ( v39 != 0 ); /*0x1024ef98*/
}
}
return v8; /*0x1024e99d*/
default:
goto LABEL_51;
}
}
