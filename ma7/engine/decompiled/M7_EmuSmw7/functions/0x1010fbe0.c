// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010FBE0
// address: 0x1010fbe0
// end: 0x1011028b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1010FBE0@<al>(int a1@<eax>)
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

v2 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010fbf4*/
v3 = v2 & 0xF; /*0x1010fc00*/
v4 = (v2 & 0xF0) - 128; /*0x1010fc08*/
switch ( v4 ) /*0x1010fc1c*/
{
case 0: /*0x1010fc1c*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x1010fc23*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1010fc2b*/
funcs_1010F890[v5](a1: a1 + 1004); /*0x1010fc35*/
LOBYTE(v4) = sub_1010F880(a1); /*0x1010fc3f*/
break; /*0x1010fc49*/
case 16: /*0x1010fc1c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x1010fc4a*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1010fc52*/
funcs_1010F890[v6](a1: a1 + 1004); /*0x1010fc5c*/
v26 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1010fc74*/
sub_1010F880(a1); /*0x1010fc78*/
LOBYTE(v4) = sub_10135D60(a1: v26); /*0x1010fc83*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x1010fc92*/
break; /*0x1010fc9d*/
case 32: /*0x1010fc1c*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010fca6*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010fcb5*/
break; /*0x1010fcc4*/
case 48: /*0x1010fc1c*/
v27 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1010fcde*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1010fcf1*/
switch ( v27 ) /*0x1010fd03*/
{
case 0: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x1010fd11*/
break; /*0x1010fd1c*/
case 1: /*0x1010fd03*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x1010fd36*/
{
if ( (_BYTE)v4 != 0 ) /*0x1010fd3e*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x1010fd55*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x1010fd6e*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x1010fd8d*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x1010fd93*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x1010fd79*/
LOBYTE(v4) = 2; /*0x1010fd74*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x1010fd60*/
LOBYTE(v4) = 1; /*0x1010fd5b*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x1010fd47*/
}
}
break; /*0x1010fd52*/
case 6: /*0x1010fd03*/
v7 = 32 * v3; /*0x1010fdf3*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x1010fdf6*/
v9 = v7 + a1 + 8588; /*0x1010fdff*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x1010fe19*/
*(_BYTE *)(v9 + 13) = v4; /*0x1010fe22*/
break; /*0x1010fe27*/
case 7: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x1010fda6*/
break; /*0x1010fdb1*/
case 10: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x1010fdb9*/
break; /*0x1010fdc4*/
case 11: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x1010fdcc*/
break; /*0x1010fdd7*/
case 32: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x1010fd24*/
break; /*0x1010fd2f*/
case 64: /*0x1010fd03*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x1010fddd*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x1010fde4*/
break; /*0x1010fdef*/
case 100: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x1010fe2f*/
break; /*0x1010fe3a*/
case 101: /*0x1010fd03*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x1010fe42*/
break; /*0x1010fe4d*/
case 121: /*0x1010fd03*/
if ( (_BYTE)v4 == 0 ) /*0x1010fe50*/
{
v4 = 32 * v3 + a1 + 8588; /*0x1010fe5d*/
*(_BYTE *)(v4 + 6) = 0; /*0x1010fe66*/
*(_BYTE *)(v4 + 9) = 127; /*0x1010fe6a*/
*(_BYTE *)(v4 + 10) = 0; /*0x1010fe6e*/
*(_BYTE *)(v4 + 5) = 127; /*0x1010fe72*/
*(_BYTE *)(v4 + 4) = 127; /*0x1010fe76*/
*(_BYTE *)(v4 + 12) = 64; /*0x1010fe7a*/
*(_BYTE *)(v4 + 16) = 90; /*0x1010fe7e*/
}
break; /*0x1010fe84*/
case 126: /*0x1010fd03*/
if ( (_BYTE)v4 == 1 ) /*0x1010fe87*/
{
v4 = 1 << v3; /*0x1010fe9b*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x1010fe9f*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x1010fea8*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x1010feb9*/
}
}
break; /*0x1010fec3*/
case 127: /*0x1010fd03*/
v4 = 1 << v3; /*0x1010fecb*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x1010fed6*/
break; /*0x1010fee0*/
default:
return v4;
}
break; /*0x1010fee0*/
case 64: /*0x1010fc1c*/
v10 = v3; /*0x1010fee8*/
v11 = (_BYTE *)(32 * v3 + a1 + 8588); /*0x1010fef1*/
v11[3] = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1010ff01*/
LOBYTE(v4) = (unsigned __int8)sub_1010FB80(result: v11, a2: nullptr, a3: v10); /*0x1010ff0b*/
break; /*0x1010ff15*/
case 80: /*0x1010fc1c*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ff1e*/
break; /*0x1010ff2d*/
case 96: /*0x1010fc1c*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ff36*/
v12 = 32 * v3 + a1 + 8588; /*0x1010ff4b*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ff52*/
v13 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x1010ff59*/
LOBYTE(v4) = v4 & 0x7F; /*0x1010ff5f*/
*(_BYTE *)(v12 + 12) = v4; /*0x1010ff61*/
*(_BYTE *)(v12 + 14) = v13; /*0x1010ff64*/
break; /*0x1010ff6c*/
case 112: /*0x1010fc1c*/
if ( v3 == 15 ) /*0x1010ff70*/
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1010ff81*/
if ( (_BYTE)v4 == 47 ) /*0x1010ff88*/
*(_DWORD *)(a1 + 3140) = 0; /*0x1010ff8f*/
}
else
{
v14 = sub_1010F880(a1); /*0x1010ffa3*/
v15 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ffbc*/
v32 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ffcd*/
v28 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ffd8*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1010ffe4*/
if ( v15 == 67 && v32 == 121 && v28 == 6 && (_BYTE)v4 == 127 ) /*0x1011000f*/
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110027*/
if ( (_BYTE)v4 != 0 ) /*0x10110029*/
{
if ( (_BYTE)v4 == 8 ) /*0x10110031*/
{
v33 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1011014f*/
v20 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110164*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1011016e*/
v31 = v4; /*0x10110176*/
if ( v14 > 8 ) /*0x1011017a*/
{
v21 = v14 - 8; /*0x1011017c*/
do /*0x10110193*/
{
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110188*/
--v21; /*0x10110192*/
}
while ( v21 != 0 ); /*0x10110193*/
LOBYTE(v4) = v31; /*0x10110195*/
}
if ( v20 != 0 && v20 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v20 != (_BYTE)v4 ) /*0x101101bd*/
{
v22 = v20 - 1; /*0x101101c7*/
LOBYTE(v4) = v4 - 1; /*0x101101c9*/
if ( v33 != 0 ) /*0x101101d0*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = -1; /*0x101101fd*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x1011020b*/
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = v4; /*0x101101d9*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v22; /*0x101101ea*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x10110039*/
{
v17 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110084*/
v29 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110098*/
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101100a3*/
v30 = v4; /*0x101100ab*/
if ( v14 > 8 ) /*0x101100af*/
{
v18 = v14 - 8; /*0x101100b1*/
do /*0x101100d3*/
{
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101100c8*/
--v18; /*0x101100d2*/
}
while ( v18 != 0 ); /*0x101100d3*/
LOBYTE(v4) = v30; /*0x101100d5*/
}
if ( v17 != 0 && v17 <= 0x20u ) /*0x101100e5*/
{
v19 = v17 - 1; /*0x101100f0*/
if ( v29 == 1 ) /*0x101100f3*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = -1; /*0x1011012e*/
LOBYTE(v4) = v19; /*0x10110121*/
}
else if ( v29 == 2 ) /*0x101100f6*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = 0x80; /*0x10110119*/
LOBYTE(v4) = v19; /*0x1011010c*/
}
else
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = v4; /*0x10110105*/
}
}
}
else if ( v14 > 5 ) /*0x1011003e*/
{
v16 = v14 - 5; /*0x10110044*/
do /*0x10110063*/
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110058*/
--v16; /*0x10110062*/
}
while ( v16 != 0 ); /*0x10110063*/
}
}
else
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110221*/
*(_BYTE *)(a1 + 3149) = v4; /*0x10110229*/
if ( v14 > 6 ) /*0x1011022f*/
{
v23 = v14 - 6; /*0x10110231*/
do /*0x10110253*/
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110248*/
--v23; /*0x10110252*/
}
while ( v23 != 0 ); /*0x10110253*/
}
}
}
else if ( v14 > 4 ) /*0x1011025e*/
{
v24 = v14 - 4; /*0x10110260*/
do /*0x10110283*/
{
LOBYTE(v4) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110278*/
--v24; /*0x10110282*/
}
while ( v24 != 0 ); /*0x10110283*/
}
}
break; /*0x1010ff9d*/
default:
return v4;
}
return v4; /*0x1010fc45*/
}
