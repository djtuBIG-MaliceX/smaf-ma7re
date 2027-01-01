// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10111ED0
// address: 0x10111ed0
// end: 0x10112550
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10111ED0@<al>(int a1@<edi>)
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
int v15; // esi
_BYTE *v16; // ebx
char v17; // dl
unsigned int v18; // esi
char v19; // bl
int v20; // ecx
int v21; // ecx
int v22; // ecx
unsigned __int8 v23; // bl
int v24; // ecx
int v25; // ecx
unsigned int v26; // esi
unsigned __int8 v27; // bl
unsigned int v28; // esi
int v29; // ebx
unsigned int v30; // esi
unsigned int v31; // esi
unsigned __int8 v32; // bl
int v33; // ecx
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

v1 = *(_DWORD *)(a1 + 1008); /*0x10111ed6*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x10111edf*/
*(_DWORD *)(a1 + 1012) = v2; /*0x10111ee4*/
if ( v2 <= v1 ) /*0x10111eea*/
{
v4 = *(char **)(a1 + 3064); /*0x10111ef0*/
v3 = *v4; /*0x10111ef6*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x10111ef9*/
}
else
{
v3 = 0; /*0x10111eec*/
}
v47 = v3; /*0x10111f02*/
if ( v3 >= 0 ) /*0x10111f07*/
{
v5 = v3 & 0xF; /*0x10111f12*/
v6 = v5; /*0x10111f14*/
}
else
{
v5 = v3 & 0xF; /*0x10111f09*/
v6 = v5 + 16; /*0x10111f0d*/
}
switch ( v47 & 0xF0 ) /*0x10111f33*/
{
case 0: /*0x10111f33*/
case 0x80: /*0x10111f33*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10111f3c*/
sub_10178120(a1); /*0x10111f46*/
LOBYTE(v8) = sub_10178150(a1: v7); /*0x10111f50*/
return v8; /*0x10111f50*/
case 0x10: /*0x10111f33*/
case 0x90: /*0x10111f33*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10111f57*/
sub_10178120(a1); /*0x10111f61*/
v41 = sub_10178120(a1: v9) & 0x7F; /*0x10111f6d*/
sub_10178150(a1: v10); /*0x10111f71*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v41; /*0x10111f81*/
LOBYTE(v8) = v41; /*0x10111f76*/
return v8; /*0x10111f8c*/
case 0x20: /*0x10111f33*/
case 0x70: /*0x10111f33*/
case 0xA0: /*0x10111f33*/
sub_10178120(a1); /*0x10111f8f*/
goto LABEL_11; /*0x10111f8f*/
case 0x30: /*0x10111f33*/
case 0xB0: /*0x10111f33*/
v42 = sub_10178120(a1) & 0x7F; /*0x10111fa9*/
LOBYTE(v8) = sub_10178120(a1: v11) & 0x7F; /*0x10111fb7*/
switch ( v42 ) /*0x10111fc9*/
{
case 0: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x10111fd7*/
break; /*0x10111fe2*/
case 1: /*0x10111fc9*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x10111ffc*/
{
if ( (_BYTE)v8 != 0 ) /*0x10112004*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1011201b*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x10112034*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x10112053*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x10112059*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x1011203f*/
LOBYTE(v8) = 2; /*0x10112039*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x10112026*/
LOBYTE(v8) = 1; /*0x10112020*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x1011200d*/
}
}
break; /*0x10112018*/
case 7: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x1011206c*/
break; /*0x10112077*/
case 10: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x1011207f*/
break; /*0x1011208a*/
case 11: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x10112092*/
break; /*0x1011209d*/
case 15: /*0x10111fc9*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x101120b8*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x101120c5*/
break; /*0x101120d0*/
case 30: /*0x10111fc9*/
v12 = v8 & 0x7F; /*0x101120d3*/
v8 = 32 * v6; /*0x101120df*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x101120e2*/
break; /*0x101120ed*/
case 31: /*0x10111fc9*/
v13 = v8 & 0x7F; /*0x101120f6*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x101120fa*/
LOWORD(v8) = *v14 & 0x3F80; /*0x10112108*/
*v14 = v8 | v13; /*0x1011210f*/
break; /*0x10112115*/
case 32: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x10111fea*/
break; /*0x10111ff5*/
case 47: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x1011211d*/
break; /*0x10112128*/
case 64: /*0x10111fc9*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x101120a3*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x101120aa*/
break; /*0x101120b5*/
case 71: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x10112169*/
break; /*0x10112174*/
case 74: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x1011217c*/
break; /*0x10112187*/
case 79: /*0x10111fc9*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x10112192*/
{
v8 = 32 * v6; /*0x10112197*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x1011219b*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x101121af*/
}
break; /*0x101121a7*/
case 90: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x10112130*/
break; /*0x1011213b*/
case 91: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x10112143*/
break; /*0x1011214e*/
case 93: /*0x10111fc9*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x10112156*/
break; /*0x10112161*/
case 121: /*0x10111fc9*/
if ( (_BYTE)v8 == 0 ) /*0x101121bd*/
{
v8 = 32 * v6 + a1 + 8588; /*0x101121c9*/
*(_BYTE *)(v8 + 6) = 0; /*0x101121d1*/
*(_BYTE *)(v8 + 9) = 127; /*0x101121d5*/
*(_BYTE *)(v8 + 10) = 0; /*0x101121d9*/
*(_BYTE *)(v8 + 12) = 64; /*0x101121dd*/
*(_BYTE *)(v8 + 16) = 100; /*0x101121e1*/
}
break; /*0x101121e9*/
case 126: /*0x10111fc9*/
if ( (_BYTE)v8 == 1 ) /*0x101121ec*/
{
v8 = 1 << v6; /*0x10112200*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x10112204*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x1011220d*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x1011221e*/
}
}
break; /*0x10112228*/
default:
return v8;
}
return v8;
case 0x40: /*0x10111f33*/
case 0xC0: /*0x10111f33*/
v15 = v6; /*0x10112229*/
v16 = (_BYTE *)(32 * v6 + a1 + 8588); /*0x10112233*/
v16[3] = sub_10178120(a1) & 0x7F; /*0x10112241*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v16, a2: nullptr, a3: v15); /*0x10112248*/
return v8; /*0x10112252*/
case 0x50: /*0x10111f33*/
case 0xD0: /*0x10111f33*/
LABEL_11:
LOBYTE(v8) = sub_10178120(a1); /*0x10111f94*/
return v8; /*0x10111f9b*/
case 0x60: /*0x10111f33*/
case 0xE0: /*0x10111f33*/
sub_10178120(a1); /*0x10112255*/
LOBYTE(v8) = sub_10178120(a1); /*0x10112269*/
v17 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x1011226e*/
LOBYTE(v8) = v8 & 0x7F; /*0x10112271*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x10112273*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v17; /*0x10112276*/
return v8; /*0x1011227e*/
case 0xF0: /*0x10111f33*/
if ( v5 == 15 ) /*0x10112283*/
{
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x1011228a*/
if ( (_BYTE)v8 == 47 ) /*0x1011228e*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x10112290*/
*(_DWORD *)(a1 + 1012) = v8; /*0x10112296*/
}
}
else
{
v18 = sub_10178150(a1); /*0x101122a9*/
v19 = sub_10178120(a1); /*0x101122b0*/
v45 = sub_10178120(a1: v20); /*0x101122b7*/
v43 = sub_10178120(a1: v21); /*0x101122c0*/
LOBYTE(v8) = sub_10178120(a1: v22); /*0x101122c4*/
if ( v19 == 67 && v45 == 121 && v43 == 8 && (_BYTE)v8 == 127 ) /*0x101122ea*/
{
v8 = (sub_10178120(a1) & 0x7F) - 11; /*0x101122fa*/
switch ( v8 ) /*0x1011230d*/
{
case 0: /*0x1011230d*/
v23 = sub_10178120(a1) & 0x7F; /*0x1011231d*/
v44 = sub_10178120(a1: v24) & 0x7F; /*0x10112327*/
LOBYTE(v8) = sub_10178120(a1: v25) & 0x7F; /*0x10112330*/
v46 = v8; /*0x10112335*/
if ( v18 > 8 ) /*0x10112339*/
{
v26 = v18 - 8; /*0x1011233b*/
do /*0x10112348*/
{
sub_10178120(a1); /*0x10112342*/
--v26; /*0x10112347*/
}
while ( v26 != 0 ); /*0x10112348*/
LOBYTE(v8) = v46; /*0x1011234a*/
}
if ( v23 != 0 && v23 <= 0x20u ) /*0x1011235a*/
{
v27 = v23 - 1; /*0x10112365*/
if ( v44 != 0 ) /*0x1011236a*/
{
if ( v44 == 1 ) /*0x1011236d*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = -1; /*0x10112396*/
LOBYTE(v8) = v27; /*0x1011238b*/
}
else if ( v44 == 2 ) /*0x10112370*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = 0x80; /*0x10112381*/
LOBYTE(v8) = v27; /*0x10112376*/
}
}
else
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = v8; /*0x101123ab*/
}
}
break; /*0x1011238a*/
case 21: /*0x1011230d*/
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x101123bb*/
*(_BYTE *)(a1 + 3149) = v8; /*0x101123c0*/
if ( v18 > 6 ) /*0x101123c6*/
{
v28 = v18 - 6; /*0x101123cc*/
do /*0x101123d8*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x101123d2*/
--v28; /*0x101123d7*/
}
while ( v28 != 0 ); /*0x101123d8*/
}
break; /*0x101123d8*/
case 30: /*0x1011230d*/
v29 = *(_DWORD *)(a1 + 3064); /*0x101123e0*/
LOBYTE(v8) = sub_10178120(a1); /*0x101123e8*/
if ( (unsigned __int8)v8 <= 3u ) /*0x101123ef*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v29; /*0x10112416*/
if ( v18 > 6 ) /*0x1011241d*/
{
v31 = v18 - 6; /*0x10112423*/
do /*0x1011242e*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112428*/
--v31; /*0x1011242d*/
}
while ( v31 != 0 ); /*0x1011242e*/
}
}
else if ( v18 > 6 ) /*0x101123f4*/
{
v30 = v18 - 6; /*0x101123fa*/
do /*0x10112408*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112402*/
--v30; /*0x10112407*/
}
while ( v30 != 0 ); /*0x10112408*/
}
break; /*0x10112408*/
case 31: /*0x1011230d*/
v32 = sub_10178120(a1); /*0x1011243d*/
LOBYTE(v8) = sub_10178120(a1: v33) & 0x7F; /*0x10112444*/
*(_WORD *)(a1 + 7268) = (v32 << 7) | (unsigned __int8)v8; /*0x10112456*/
if ( v18 > 7 ) /*0x1011245d*/
{
v34 = v18 - 7; /*0x10112463*/
do /*0x1011246e*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112468*/
--v34; /*0x1011246d*/
}
while ( v34 != 0 ); /*0x1011246e*/
}
break; /*0x1011246e*/
case 32: /*0x1011230d*/
LOBYTE(v8) = sub_10178120(a1); /*0x10112478*/
*(_BYTE *)(a1 + 7270) = v8; /*0x10112480*/
if ( v18 > 6 ) /*0x10112486*/
{
v35 = v18 - 6; /*0x1011248c*/
do /*0x10112498*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112492*/
--v35; /*0x10112497*/
}
while ( v35 != 0 ); /*0x10112498*/
}
break; /*0x10112498*/
case 34: /*0x1011230d*/
LOBYTE(v8) = sub_10178120(a1); /*0x101124a2*/
v36 = v8; /*0x101124aa*/
if ( v18 > 6 ) /*0x101124ac*/
{
v37 = v18 - 6; /*0x101124ae*/
do /*0x101124b9*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x101124b3*/
--v37; /*0x101124b8*/
}
while ( v37 != 0 ); /*0x101124b9*/
}
if ( v36 > 0x1Fu ) /*0x101124be*/
{
if ( v36 >= 0x40u && v36 <= 0x5Fu ) /*0x101124ef*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x101124f5*/
if ( v8 != 0 ) /*0x101124fd*/
*(_BYTE *)(a1 + 7273) = v36; /*0x10112500*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x1011250c*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x101124c0*/
if ( v8 != 0 ) /*0x101124c8*/
*(_BYTE *)(a1 + 7272) = v36; /*0x101124cb*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x101124d7*/
}
break; /*0x101124d5*/
default:
if ( v18 > 5 ) /*0x1011251b*/
{
v38 = v18 - 5; /*0x10112521*/
do /*0x1011252c*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112526*/
--v38; /*0x1011252b*/
}
while ( v38 != 0 ); /*0x1011252c*/
}
break; /*0x1011252c*/
}
}
else if ( v18 > 4 ) /*0x10112537*/
{
v39 = v18 - 4; /*0x1011253d*/
do /*0x10112548*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x10112542*/
--v39; /*0x10112547*/
}
while ( v39 != 0 ); /*0x10112548*/
}
}
return v8; /*0x10111f4d*/
default:
goto LABEL_51;
}
}
