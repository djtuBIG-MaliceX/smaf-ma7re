// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042740
// address: 0x10042740
// end: 0x10042dc0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10042740@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // al
unsigned __int8 v6; // bl
int v7; // ecx
int v8; // eax
int v9; // ecx
int v10; // ecx
int v11; // ecx
__int16 v12; // dx
__int16 v13; // dx
_WORD *v14; // ecx
char v15; // dl
unsigned int v16; // esi
char v17; // bl
int v18; // ecx
int v19; // ecx
int v20; // ecx
unsigned __int8 v21; // bl
int v22; // ecx
int v23; // ecx
unsigned int v24; // esi
unsigned __int8 v25; // bl
unsigned int v26; // esi
int v27; // ebx
unsigned int v28; // esi
unsigned int v29; // esi
unsigned __int8 v30; // bl
int v31; // ecx
unsigned int v32; // esi
unsigned int v33; // esi
unsigned __int8 v34; // bl
unsigned int v35; // esi
unsigned int v36; // esi
unsigned int v37; // esi
char v39; // [esp+2h] [ebp-6h]
char v40; // [esp+2h] [ebp-6h]
char v41; // [esp+2h] [ebp-6h]
char v42; // [esp+2h] [ebp-6h]
char v43; // [esp+3h] [ebp-5h]
char v44; // [esp+3h] [ebp-5h]
char v45; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 1008); /*0x10042746*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x1004274f*/
*(_DWORD *)(a1 + 1012) = v2; /*0x10042754*/
if ( v2 <= v1 ) /*0x1004275a*/
{
v4 = *(char **)(a1 + 3064); /*0x10042760*/
v3 = *v4; /*0x10042766*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x10042769*/
}
else
{
v3 = 0; /*0x1004275c*/
}
v45 = v3; /*0x10042772*/
if ( v3 >= 0 ) /*0x10042777*/
{
v5 = v3 & 0xF; /*0x10042782*/
v6 = v5; /*0x10042784*/
}
else
{
v5 = v3 & 0xF; /*0x10042779*/
v6 = v5 + 16; /*0x1004277d*/
}
switch ( v45 & 0xF0 ) /*0x100427a3*/
{
case 0: /*0x100427a3*/
case 0x80: /*0x100427a3*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100427ac*/
sub_10178120(a1); /*0x100427b6*/
LOBYTE(v8) = sub_10178150(a1: v7); /*0x100427c0*/
return v8; /*0x100427c0*/
case 0x10: /*0x100427a3*/
case 0x90: /*0x100427a3*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100427c7*/
sub_10178120(a1); /*0x100427d1*/
v39 = sub_10178120(a1: v9) & 0x7F; /*0x100427dd*/
sub_10178150(a1: v10); /*0x100427e1*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v39; /*0x100427f1*/
LOBYTE(v8) = v39; /*0x100427e6*/
return v8; /*0x100427fc*/
case 0x20: /*0x100427a3*/
case 0x70: /*0x100427a3*/
case 0xA0: /*0x100427a3*/
sub_10178120(a1); /*0x100427ff*/
goto LABEL_11; /*0x100427ff*/
case 0x30: /*0x100427a3*/
case 0xB0: /*0x100427a3*/
v40 = sub_10178120(a1) & 0x7F; /*0x10042819*/
LOBYTE(v8) = sub_10178120(a1: v11) & 0x7F; /*0x10042827*/
switch ( v40 ) /*0x10042839*/
{
case 0: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x10042847*/
break; /*0x10042852*/
case 1: /*0x10042839*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x1004286c*/
{
if ( (_BYTE)v8 != 0 ) /*0x10042874*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1004288b*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x100428a4*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x100428c3*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x100428c9*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x100428af*/
LOBYTE(v8) = 2; /*0x100428a9*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x10042896*/
LOBYTE(v8) = 1; /*0x10042890*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x1004287d*/
}
}
break; /*0x10042888*/
case 7: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x100428dc*/
break; /*0x100428e7*/
case 10: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x100428ef*/
break; /*0x100428fa*/
case 11: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x10042902*/
break; /*0x1004290d*/
case 15: /*0x10042839*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x10042928*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x10042935*/
break; /*0x10042940*/
case 30: /*0x10042839*/
v12 = v8 & 0x7F; /*0x10042943*/
v8 = 32 * v6; /*0x1004294f*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x10042952*/
break; /*0x1004295d*/
case 31: /*0x10042839*/
v13 = v8 & 0x7F; /*0x10042966*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x1004296a*/
LOWORD(v8) = *v14 & 0x3F80; /*0x10042978*/
*v14 = v8 | v13; /*0x1004297f*/
break; /*0x10042985*/
case 32: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x1004285a*/
break; /*0x10042865*/
case 47: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x1004298d*/
break; /*0x10042998*/
case 64: /*0x10042839*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10042913*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x1004291a*/
break; /*0x10042925*/
case 71: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x100429d9*/
break; /*0x100429e4*/
case 74: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x100429ec*/
break; /*0x100429f7*/
case 79: /*0x10042839*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x10042a02*/
{
v8 = 32 * v6; /*0x10042a07*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x10042a0b*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x10042a1f*/
}
break; /*0x10042a17*/
case 90: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x100429a0*/
break; /*0x100429ab*/
case 91: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x100429b3*/
break; /*0x100429be*/
case 93: /*0x10042839*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x100429c6*/
break; /*0x100429d1*/
case 121: /*0x10042839*/
if ( (_BYTE)v8 == 0 ) /*0x10042a2d*/
{
v8 = 32 * v6 + a1 + 8588; /*0x10042a39*/
*(_BYTE *)(v8 + 6) = 0; /*0x10042a41*/
*(_BYTE *)(v8 + 9) = 127; /*0x10042a45*/
*(_BYTE *)(v8 + 10) = 0; /*0x10042a49*/
*(_BYTE *)(v8 + 12) = 64; /*0x10042a4d*/
*(_BYTE *)(v8 + 16) = 100; /*0x10042a51*/
}
break; /*0x10042a59*/
case 126: /*0x10042839*/
if ( (_BYTE)v8 == 1 ) /*0x10042a5c*/
{
v8 = 1 << v6; /*0x10042a70*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x10042a74*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x10042a7d*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x10042a8e*/
}
}
break; /*0x10042a98*/
default:
return v8;
}
return v8;
case 0x40: /*0x100427a3*/
case 0xC0: /*0x100427a3*/
*(_BYTE *)(32 * v6 + a1 + 8591) = sub_10178120(a1) & 0x7F; /*0x10042ab1*/
LOBYTE(v8) = sub_1010FB80(a1: 0); /*0x10042ab8*/
return v8; /*0x10042ac2*/
case 0x50: /*0x100427a3*/
case 0xD0: /*0x100427a3*/
LABEL_11:
LOBYTE(v8) = sub_10178120(a1); /*0x10042804*/
return v8; /*0x1004280b*/
case 0x60: /*0x100427a3*/
case 0xE0: /*0x100427a3*/
sub_10178120(a1); /*0x10042ac5*/
LOBYTE(v8) = sub_10178120(a1); /*0x10042ad9*/
v15 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x10042ade*/
LOBYTE(v8) = v8 & 0x7F; /*0x10042ae1*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x10042ae3*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v15; /*0x10042ae6*/
return v8; /*0x10042aee*/
case 0xF0: /*0x100427a3*/
if ( v5 == 15 ) /*0x10042af3*/
{
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x10042afa*/
if ( (_BYTE)v8 == 47 ) /*0x10042afe*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x10042b00*/
*(_DWORD *)(a1 + 1012) = v8; /*0x10042b06*/
}
}
else
{
v16 = sub_10178150(a1); /*0x10042b19*/
v17 = sub_10178120(a1); /*0x10042b20*/
v43 = sub_10178120(a1: v18); /*0x10042b27*/
v41 = sub_10178120(a1: v19); /*0x10042b30*/
LOBYTE(v8) = sub_10178120(a1: v20); /*0x10042b34*/
if ( v17 == 67 && v43 == 121 && v41 == 8 && (_BYTE)v8 == 127 ) /*0x10042b5a*/
{
v8 = (sub_10178120(a1) & 0x7F) - 11; /*0x10042b6a*/
switch ( v8 ) /*0x10042b7d*/
{
case 0: /*0x10042b7d*/
v21 = sub_10178120(a1) & 0x7F; /*0x10042b8d*/
v42 = sub_10178120(a1: v22) & 0x7F; /*0x10042b97*/
LOBYTE(v8) = sub_10178120(a1: v23) & 0x7F; /*0x10042ba0*/
v44 = v8; /*0x10042ba5*/
if ( v16 > 8 ) /*0x10042ba9*/
{
v24 = v16 - 8; /*0x10042bab*/
do /*0x10042bb8*/
{
sub_10178120(a1); /*0x10042bb2*/
--v24; /*0x10042bb7*/
}
while ( v24 != 0 ); /*0x10042bb8*/
LOBYTE(v8) = v44; /*0x10042bba*/
}
if ( v21 != 0 && v21 <= 0x20u ) /*0x10042bca*/
{
v25 = v21 - 1; /*0x10042bd5*/
if ( v42 != 0 ) /*0x10042bda*/
{
if ( v42 == 1 ) /*0x10042bdd*/
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = -1; /*0x10042c06*/
LOBYTE(v8) = v25; /*0x10042bfb*/
}
else if ( v42 == 2 ) /*0x10042be0*/
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = 0x80; /*0x10042bf1*/
LOBYTE(v8) = v25; /*0x10042be6*/
}
}
else
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = v8; /*0x10042c1b*/
}
}
break; /*0x10042bfa*/
case 21: /*0x10042b7d*/
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x10042c2b*/
*(_BYTE *)(a1 + 3149) = v8; /*0x10042c30*/
if ( v16 > 6 ) /*0x10042c36*/
{
v26 = v16 - 6; /*0x10042c3c*/
do /*0x10042c48*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042c42*/
--v26; /*0x10042c47*/
}
while ( v26 != 0 ); /*0x10042c48*/
}
break; /*0x10042c48*/
case 30: /*0x10042b7d*/
v27 = *(_DWORD *)(a1 + 3064); /*0x10042c50*/
LOBYTE(v8) = sub_10178120(a1); /*0x10042c58*/
if ( (unsigned __int8)v8 <= 3u ) /*0x10042c5f*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v27; /*0x10042c86*/
if ( v16 > 6 ) /*0x10042c8d*/
{
v29 = v16 - 6; /*0x10042c93*/
do /*0x10042c9e*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042c98*/
--v29; /*0x10042c9d*/
}
while ( v29 != 0 ); /*0x10042c9e*/
}
}
else if ( v16 > 6 ) /*0x10042c64*/
{
v28 = v16 - 6; /*0x10042c6a*/
do /*0x10042c78*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042c72*/
--v28; /*0x10042c77*/
}
while ( v28 != 0 ); /*0x10042c78*/
}
break; /*0x10042c78*/
case 31: /*0x10042b7d*/
v30 = sub_10178120(a1); /*0x10042cad*/
LOBYTE(v8) = sub_10178120(a1: v31) & 0x7F; /*0x10042cb4*/
*(_WORD *)(a1 + 7268) = (v30 << 7) | (unsigned __int8)v8; /*0x10042cc6*/
if ( v16 > 7 ) /*0x10042ccd*/
{
v32 = v16 - 7; /*0x10042cd3*/
do /*0x10042cde*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042cd8*/
--v32; /*0x10042cdd*/
}
while ( v32 != 0 ); /*0x10042cde*/
}
break; /*0x10042cde*/
case 32: /*0x10042b7d*/
LOBYTE(v8) = sub_10178120(a1); /*0x10042ce8*/
*(_BYTE *)(a1 + 7270) = v8; /*0x10042cf0*/
if ( v16 > 6 ) /*0x10042cf6*/
{
v33 = v16 - 6; /*0x10042cfc*/
do /*0x10042d08*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042d02*/
--v33; /*0x10042d07*/
}
while ( v33 != 0 ); /*0x10042d08*/
}
break; /*0x10042d08*/
case 34: /*0x10042b7d*/
LOBYTE(v8) = sub_10178120(a1); /*0x10042d12*/
v34 = v8; /*0x10042d1a*/
if ( v16 > 6 ) /*0x10042d1c*/
{
v35 = v16 - 6; /*0x10042d1e*/
do /*0x10042d29*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042d23*/
--v35; /*0x10042d28*/
}
while ( v35 != 0 ); /*0x10042d29*/
}
if ( v34 > 0x1Fu ) /*0x10042d2e*/
{
if ( v34 >= 0x40u && v34 <= 0x5Fu ) /*0x10042d5f*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x10042d65*/
if ( v8 != 0 ) /*0x10042d6d*/
*(_BYTE *)(a1 + 7273) = v34; /*0x10042d70*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x10042d7c*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x10042d30*/
if ( v8 != 0 ) /*0x10042d38*/
*(_BYTE *)(a1 + 7272) = v34; /*0x10042d3b*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x10042d47*/
}
break; /*0x10042d45*/
default:
if ( v16 > 5 ) /*0x10042d8b*/
{
v36 = v16 - 5; /*0x10042d91*/
do /*0x10042d9c*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042d96*/
--v36; /*0x10042d9b*/
}
while ( v36 != 0 ); /*0x10042d9c*/
}
break; /*0x10042d9c*/
}
}
else if ( v16 > 4 ) /*0x10042da7*/
{
v37 = v16 - 4; /*0x10042dad*/
do /*0x10042db8*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10042db2*/
--v37; /*0x10042db7*/
}
while ( v37 != 0 ); /*0x10042db8*/
}
}
return v8; /*0x100427bd*/
default:
goto LABEL_51;
}
}
