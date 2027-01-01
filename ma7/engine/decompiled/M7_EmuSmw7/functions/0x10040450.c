// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10040450
// address: 0x10040450
// end: 0x10040afb
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10040450@<al>(int a1@<eax>)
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

v2 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040464*/
v3 = v2 & 0xF; /*0x10040470*/
v4 = (v2 & 0xF0) - 128; /*0x10040478*/
switch ( v4 ) /*0x1004048c*/
{
case 0: /*0x1004048c*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x10040493*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1004049b*/
funcs_10040160[v5](a1: a1 + 1004); /*0x100404a5*/
LOBYTE(v4) = sub_10040150(a1); /*0x100404af*/
break; /*0x100404b9*/
case 16: /*0x1004048c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x100404ba*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100404c2*/
funcs_10040160[v6](a1: a1 + 1004); /*0x100404cc*/
v24 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100404e4*/
sub_10040150(a1); /*0x100404e8*/
LOBYTE(v4) = sub_100677C0(a1: v24); /*0x100404f3*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x10040502*/
break; /*0x1004050d*/
case 32: /*0x1004048c*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040516*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040525*/
break; /*0x10040534*/
case 48: /*0x1004048c*/
v25 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1004054e*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040561*/
switch ( v25 ) /*0x10040573*/
{
case 0: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x10040581*/
break; /*0x1004058c*/
case 1: /*0x10040573*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x100405a6*/
{
if ( (_BYTE)v4 != 0 ) /*0x100405ae*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x100405c5*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x100405de*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x100405fd*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x10040603*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x100405e9*/
LOBYTE(v4) = 2; /*0x100405e4*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x100405d0*/
LOBYTE(v4) = 1; /*0x100405cb*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x100405b7*/
}
}
break; /*0x100405c2*/
case 6: /*0x10040573*/
v7 = 32 * v3; /*0x10040663*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x10040666*/
v9 = v7 + a1 + 8588; /*0x1004066f*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x10040689*/
*(_BYTE *)(v9 + 13) = v4; /*0x10040692*/
break; /*0x10040697*/
case 7: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x10040616*/
break; /*0x10040621*/
case 10: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x10040629*/
break; /*0x10040634*/
case 11: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x1004063c*/
break; /*0x10040647*/
case 32: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x10040594*/
break; /*0x1004059f*/
case 64: /*0x10040573*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x1004064d*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x10040654*/
break; /*0x1004065f*/
case 100: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x1004069f*/
break; /*0x100406aa*/
case 101: /*0x10040573*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x100406b2*/
break; /*0x100406bd*/
case 121: /*0x10040573*/
if ( (_BYTE)v4 == 0 ) /*0x100406c0*/
{
v4 = 32 * v3 + a1 + 8588; /*0x100406cd*/
*(_BYTE *)(v4 + 6) = 0; /*0x100406d6*/
*(_BYTE *)(v4 + 9) = 127; /*0x100406da*/
*(_BYTE *)(v4 + 10) = 0; /*0x100406de*/
*(_BYTE *)(v4 + 5) = 127; /*0x100406e2*/
*(_BYTE *)(v4 + 4) = 127; /*0x100406e6*/
*(_BYTE *)(v4 + 12) = 64; /*0x100406ea*/
*(_BYTE *)(v4 + 16) = 90; /*0x100406ee*/
}
break; /*0x100406f4*/
case 126: /*0x10040573*/
if ( (_BYTE)v4 == 1 ) /*0x100406f7*/
{
v4 = 1 << v3; /*0x1004070b*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x1004070f*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x10040718*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x10040729*/
}
}
break; /*0x10040733*/
case 127: /*0x10040573*/
v4 = 1 << v3; /*0x1004073b*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x10040746*/
break; /*0x10040750*/
default:
return v4;
}
break; /*0x10040750*/
case 64: /*0x1004048c*/
*(_BYTE *)(32 * v3 + a1 + 8591) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040771*/
LOBYTE(v4) = sub_1010FB80(a1: 0); /*0x1004077b*/
break; /*0x10040785*/
case 80: /*0x1004048c*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1004078e*/
break; /*0x1004079d*/
case 96: /*0x1004048c*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100407a6*/
v10 = 32 * v3 + a1 + 8588; /*0x100407bb*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100407c2*/
v11 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x100407c9*/
LOBYTE(v4) = v4 & 0x7F; /*0x100407cf*/
*(_BYTE *)(v10 + 12) = v4; /*0x100407d1*/
*(_BYTE *)(v10 + 14) = v11; /*0x100407d4*/
break; /*0x100407dc*/
case 112: /*0x1004048c*/
if ( v3 == 15 ) /*0x100407e0*/
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100407f1*/
if ( (_BYTE)v4 == 47 ) /*0x100407f8*/
*(_DWORD *)(a1 + 3140) = 0; /*0x100407ff*/
}
else
{
v12 = sub_10040150(a1); /*0x10040813*/
v13 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1004082c*/
v30 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1004083d*/
v26 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040848*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040854*/
if ( v13 == 67 && v30 == 121 && v26 == 6 && (_BYTE)v4 == 127 ) /*0x1004087f*/
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040897*/
if ( (_BYTE)v4 != 0 ) /*0x10040899*/
{
if ( (_BYTE)v4 == 8 ) /*0x100408a1*/
{
v31 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100409bf*/
v18 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100409d4*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100409de*/
v29 = v4; /*0x100409e6*/
if ( v12 > 8 ) /*0x100409ea*/
{
v19 = v12 - 8; /*0x100409ec*/
do /*0x10040a03*/
{
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100409f8*/
--v19; /*0x10040a02*/
}
while ( v19 != 0 ); /*0x10040a03*/
LOBYTE(v4) = v29; /*0x10040a05*/
}
if ( v18 != 0 && v18 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v18 != (_BYTE)v4 ) /*0x10040a2d*/
{
v20 = v18 - 1; /*0x10040a37*/
LOBYTE(v4) = v4 - 1; /*0x10040a39*/
if ( v31 != 0 ) /*0x10040a40*/
{
*(_BYTE *)(v20 + a1 + 2 * v20 + 8332 + 1) = -1; /*0x10040a6d*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x10040a7b*/
}
else
{
*(_BYTE *)(v20 + a1 + 2 * v20 + 8332 + 1) = v4; /*0x10040a49*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v20; /*0x10040a5a*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x100408a9*/
{
v15 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100408f4*/
v27 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040908*/
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040913*/
v28 = v4; /*0x1004091b*/
if ( v12 > 8 ) /*0x1004091f*/
{
v16 = v12 - 8; /*0x10040921*/
do /*0x10040943*/
{
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040938*/
--v16; /*0x10040942*/
}
while ( v16 != 0 ); /*0x10040943*/
LOBYTE(v4) = v28; /*0x10040945*/
}
if ( v15 != 0 && v15 <= 0x20u ) /*0x10040955*/
{
v17 = v15 - 1; /*0x10040960*/
if ( v27 == 1 ) /*0x10040963*/
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = -1; /*0x1004099e*/
LOBYTE(v4) = v17; /*0x10040991*/
}
else if ( v27 == 2 ) /*0x10040966*/
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = 0x80; /*0x10040989*/
LOBYTE(v4) = v17; /*0x1004097c*/
}
else
{
*(_BYTE *)(v17 + a1 + 2 * v17 + 8332 + 2) = v4; /*0x10040975*/
}
}
}
else if ( v12 > 5 ) /*0x100408ae*/
{
v14 = v12 - 5; /*0x100408b4*/
do /*0x100408d3*/
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100408c8*/
--v14; /*0x100408d2*/
}
while ( v14 != 0 ); /*0x100408d3*/
}
}
else
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040a91*/
*(_BYTE *)(a1 + 3149) = v4; /*0x10040a99*/
if ( v12 > 6 ) /*0x10040a9f*/
{
v21 = v12 - 6; /*0x10040aa1*/
do /*0x10040ac3*/
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040ab8*/
--v21; /*0x10040ac2*/
}
while ( v21 != 0 ); /*0x10040ac3*/
}
}
}
else if ( v12 > 4 ) /*0x10040ace*/
{
v22 = v12 - 4; /*0x10040ad0*/
do /*0x10040af3*/
{
LOBYTE(v4) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040ae8*/
--v22; /*0x10040af2*/
}
while ( v22 != 0 ); /*0x10040af3*/
}
}
break; /*0x1004080d*/
default:
return v4;
}
return v4; /*0x100404b5*/
}
