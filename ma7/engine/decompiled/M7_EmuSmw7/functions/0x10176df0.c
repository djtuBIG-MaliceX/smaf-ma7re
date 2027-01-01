// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176DF0
// address: 0x10176df0
// end: 0x1017749b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10176DF0@<al>(int a1@<eax>)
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
_BYTE *v11; // ebx
int v12; // esi
char v13; // cl
unsigned int v14; // esi
char v15; // bl
unsigned int v16; // esi
unsigned __int8 v17; // bl
unsigned int v18; // esi
unsigned __int8 v19; // bl
unsigned __int8 v20; // bl
unsigned int v21; // esi
unsigned __int8 v22; // bl
unsigned int v23; // esi
unsigned int v24; // esi
unsigned __int8 v26; // [esp+Dh] [ebp-3h]
char v27; // [esp+Dh] [ebp-3h]
char v28; // [esp+Dh] [ebp-3h]
char v29; // [esp+Dh] [ebp-3h]
char v30; // [esp+Eh] [ebp-2h]
char v31; // [esp+Eh] [ebp-2h]
char v32; // [esp+Fh] [ebp-1h]
char v33; // [esp+Fh] [ebp-1h]

v2 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10176e04*/
v3 = v2 & 0xF; /*0x10176e10*/
v4 = (v2 & 0xF0) - 128; /*0x10176e18*/
switch ( v4 ) /*0x10176e2c*/
{
case 0: /*0x10176e2c*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x10176e33*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10176e3b*/
funcs_10176B00[v5](a1: a1 + 1004); /*0x10176e45*/
LOBYTE(v4) = sub_10176AF0(a1); /*0x10176e4f*/
break; /*0x10176e59*/
case 16: /*0x10176e2c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x10176e5a*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10176e62*/
funcs_10176B00[v6](a1: a1 + 1004); /*0x10176e6c*/
v26 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10176e84*/
sub_10176AF0(a1); /*0x10176e88*/
LOBYTE(v4) = sub_1019CEA0(a1: v26); /*0x10176e93*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x10176ea2*/
break; /*0x10176ead*/
case 32: /*0x10176e2c*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10176eb6*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10176ec5*/
break; /*0x10176ed4*/
case 48: /*0x10176e2c*/
v27 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10176eee*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10176f01*/
switch ( v27 ) /*0x10176f13*/
{
case 0: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x10176f21*/
break; /*0x10176f2c*/
case 1: /*0x10176f13*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x10176f46*/
{
if ( (_BYTE)v4 != 0 ) /*0x10176f4e*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x10176f65*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x10176f7e*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x10176f9d*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x10176fa3*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x10176f89*/
LOBYTE(v4) = 2; /*0x10176f84*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x10176f70*/
LOBYTE(v4) = 1; /*0x10176f6b*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x10176f57*/
}
}
break; /*0x10176f62*/
case 6: /*0x10176f13*/
v7 = 32 * v3; /*0x10177003*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x10177006*/
v9 = v7 + a1 + 8588; /*0x1017700f*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x10177029*/
*(_BYTE *)(v9 + 13) = v4; /*0x10177032*/
break; /*0x10177037*/
case 7: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x10176fb6*/
break; /*0x10176fc1*/
case 10: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x10176fc9*/
break; /*0x10176fd4*/
case 11: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x10176fdc*/
break; /*0x10176fe7*/
case 32: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x10176f34*/
break; /*0x10176f3f*/
case 64: /*0x10176f13*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x10176fed*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x10176ff4*/
break; /*0x10176fff*/
case 100: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x1017703f*/
break; /*0x1017704a*/
case 101: /*0x10176f13*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x10177052*/
break; /*0x1017705d*/
case 121: /*0x10176f13*/
if ( (_BYTE)v4 == 0 ) /*0x10177060*/
{
v4 = 32 * v3 + a1 + 8588; /*0x1017706d*/
*(_BYTE *)(v4 + 6) = 0; /*0x10177076*/
*(_BYTE *)(v4 + 9) = 127; /*0x1017707a*/
*(_BYTE *)(v4 + 10) = 0; /*0x1017707e*/
*(_BYTE *)(v4 + 5) = 127; /*0x10177082*/
*(_BYTE *)(v4 + 4) = 127; /*0x10177086*/
*(_BYTE *)(v4 + 12) = 64; /*0x1017708a*/
*(_BYTE *)(v4 + 16) = 90; /*0x1017708e*/
}
break; /*0x10177094*/
case 126: /*0x10176f13*/
if ( (_BYTE)v4 == 1 ) /*0x10177097*/
{
v4 = 1 << v3; /*0x101770ab*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x101770af*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x101770b8*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x101770c9*/
}
}
break; /*0x101770d3*/
case 127: /*0x10176f13*/
v4 = 1 << v3; /*0x101770db*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x101770e6*/
break; /*0x101770f0*/
default:
return v4;
}
break; /*0x101770f0*/
case 64: /*0x10176e2c*/
v10 = v3; /*0x101770f8*/
v11 = (_BYTE *)(32 * v3 + a1 + 8588); /*0x10177101*/
v11[3] = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177111*/
LOBYTE(v4) = (unsigned __int8)sub_1010FB80(result: v11, a2: nullptr, a3: v10); /*0x1017711b*/
break; /*0x10177125*/
case 80: /*0x10176e2c*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1017712e*/
break; /*0x1017713d*/
case 96: /*0x10176e2c*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177146*/
v12 = 32 * v3 + a1 + 8588; /*0x1017715b*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177162*/
v13 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x10177169*/
LOBYTE(v4) = v4 & 0x7F; /*0x1017716f*/
*(_BYTE *)(v12 + 12) = v4; /*0x10177171*/
*(_BYTE *)(v12 + 14) = v13; /*0x10177174*/
break; /*0x1017717c*/
case 112: /*0x10176e2c*/
if ( v3 == 15 ) /*0x10177180*/
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177191*/
if ( (_BYTE)v4 == 47 ) /*0x10177198*/
*(_DWORD *)(a1 + 3140) = 0; /*0x1017719f*/
}
else
{
v14 = sub_10176AF0(a1); /*0x101771b3*/
v15 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101771cc*/
v32 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101771dd*/
v28 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101771e8*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101771f4*/
if ( v15 == 67 && v32 == 121 && v28 == 6 && (_BYTE)v4 == 127 ) /*0x1017721f*/
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177237*/
if ( (_BYTE)v4 != 0 ) /*0x10177239*/
{
if ( (_BYTE)v4 == 8 ) /*0x10177241*/
{
v33 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1017735f*/
v20 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177374*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1017737e*/
v31 = v4; /*0x10177386*/
if ( v14 > 8 ) /*0x1017738a*/
{
v21 = v14 - 8; /*0x1017738c*/
do /*0x101773a3*/
{
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177398*/
--v21; /*0x101773a2*/
}
while ( v21 != 0 ); /*0x101773a3*/
LOBYTE(v4) = v31; /*0x101773a5*/
}
if ( v20 != 0 && v20 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v20 != (_BYTE)v4 ) /*0x101773cd*/
{
v22 = v20 - 1; /*0x101773d7*/
LOBYTE(v4) = v4 - 1; /*0x101773d9*/
if ( v33 != 0 ) /*0x101773e0*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = -1; /*0x1017740d*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x1017741b*/
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = v4; /*0x101773e9*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v22; /*0x101773fa*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x10177249*/
{
v17 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177294*/
v29 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101772a8*/
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101772b3*/
v30 = v4; /*0x101772bb*/
if ( v14 > 8 ) /*0x101772bf*/
{
v18 = v14 - 8; /*0x101772c1*/
do /*0x101772e3*/
{
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101772d8*/
--v18; /*0x101772e2*/
}
while ( v18 != 0 ); /*0x101772e3*/
LOBYTE(v4) = v30; /*0x101772e5*/
}
if ( v17 != 0 && v17 <= 0x20u ) /*0x101772f5*/
{
v19 = v17 - 1; /*0x10177300*/
if ( v29 == 1 ) /*0x10177303*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = -1; /*0x1017733e*/
LOBYTE(v4) = v19; /*0x10177331*/
}
else if ( v29 == 2 ) /*0x10177306*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = 0x80; /*0x10177329*/
LOBYTE(v4) = v19; /*0x1017731c*/
}
else
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = v4; /*0x10177315*/
}
}
}
else if ( v14 > 5 ) /*0x1017724e*/
{
v16 = v14 - 5; /*0x10177254*/
do /*0x10177273*/
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177268*/
--v16; /*0x10177272*/
}
while ( v16 != 0 ); /*0x10177273*/
}
}
else
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177431*/
*(_BYTE *)(a1 + 3149) = v4; /*0x10177439*/
if ( v14 > 6 ) /*0x1017743f*/
{
v23 = v14 - 6; /*0x10177441*/
do /*0x10177463*/
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177458*/
--v23; /*0x10177462*/
}
while ( v23 != 0 ); /*0x10177463*/
}
}
}
else if ( v14 > 4 ) /*0x1017746e*/
{
v24 = v14 - 4; /*0x10177470*/
do /*0x10177493*/
{
LOBYTE(v4) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177488*/
--v24; /*0x10177492*/
}
while ( v24 != 0 ); /*0x10177493*/
}
}
break; /*0x101771ad*/
default:
return v4;
}
return v4; /*0x10176e55*/
}
