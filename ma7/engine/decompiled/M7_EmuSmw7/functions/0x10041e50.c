// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10041E50
// address: 0x10041e50
// end: 0x100424dd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10041E50(_DWORD *a1)
{
_DWORD *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
char v7; // dl
int v8; // eax
int v9; // kr04_4
int v10; // ecx
int v11; // eax
int v12; // ecx
int v13; // ecx
int v14; // edi
int v15; // eax
unsigned int v16; // ecx
int v17; // ecx
int v18; // ecx
int v19; // ecx
char v20; // dl
char v21; // dl
_DWORD *v22; // edx
_DWORD *v23; // edx
int v24; // ecx
int v25; // ecx
char v26; // al
unsigned int v27; // edi
int v28; // ecx
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // ecx
int v33; // ecx
unsigned int v34; // edi
int v35; // ecx
unsigned __int8 v36; // bl
unsigned int v37; // edi
unsigned __int8 v38; // bl
int v39; // ecx
int v40; // ecx
int v41; // ecx
unsigned int v42; // edi
unsigned __int8 v43; // bl
int v44; // ecx
unsigned int v45; // edi
unsigned int v46; // edi
unsigned __int8 v48; // [esp+11h] [ebp-3h]
char v49; // [esp+11h] [ebp-3h]
char v50; // [esp+11h] [ebp-3h]
unsigned __int8 v51; // [esp+12h] [ebp-2h]
unsigned __int8 v52; // [esp+12h] [ebp-2h]
unsigned __int8 v53; // [esp+12h] [ebp-2h]
char v54; // [esp+12h] [ebp-2h]
unsigned __int8 v55; // [esp+13h] [ebp-1h]
char v56; // [esp+13h] [ebp-1h]
char v57; // [esp+13h] [ebp-1h]
unsigned __int8 v58; // [esp+13h] [ebp-1h]

v2 = v1[252]; /*0x10041e51*/
v3 = v1[253] + 1; /*0x10041e65*/
v1[253] = v3; /*0x10041e67*/
v4 = (int)(v1 + 775); /*0x10041e72*/
if ( v3 <= v2 ) /*0x10041e78*/
{
v6 = (char *)v1[766]; /*0x10041e7e*/
v5 = *v6; /*0x10041e86*/
v1[766] = v6 + 1; /*0x10041e89*/
}
else
{
v5 = 0; /*0x10041e7a*/
}
v7 = v5 & 0xF; /*0x10041e96*/
v48 = v5 & 0xF; /*0x10041e9f*/
v9 = (v5 & 0xF0) - 128; /*0x10041ea9*/
LOBYTE(v8) = byte_10042504[v9]; /*0x10041ea9*/
switch ( v9 ) /*0x10041eb0*/
{
case 0: /*0x10041eb0*/
v1[1819] = -1; /*0x10041eb7*/
v51 = sub_10178120(a1: v1) & 0x7F; /*0x10041ec8*/
v11 = sub_10178150(a1: v10); /*0x10041ecc*/
LOBYTE(v8) = sub_10041800( /*0x10041ef8*/
result: v4,
a2: v11,
a3: a1,
a4: v48,
a5: v51,
a6: *(unsigned __int8 *)(32 * v48 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v48 + v4 + 5490));
return v8; /*0x10041f05*/
case 1: /*0x10041eb0*/
case 2: /*0x10041eb0*/
case 3: /*0x10041eb0*/
case 4: /*0x10041eb0*/
case 5: /*0x10041eb0*/
case 6: /*0x10041eb0*/
case 7: /*0x10041eb0*/
case 8: /*0x10041eb0*/
case 9: /*0x10041eb0*/
case 10: /*0x10041eb0*/
case 11: /*0x10041eb0*/
case 12: /*0x10041eb0*/
case 13: /*0x10041eb0*/
case 14: /*0x10041eb0*/
case 15: /*0x10041eb0*/
case 17: /*0x10041eb0*/
case 18: /*0x10041eb0*/
case 19: /*0x10041eb0*/
case 20: /*0x10041eb0*/
case 21: /*0x10041eb0*/
case 22: /*0x10041eb0*/
case 23: /*0x10041eb0*/
case 24: /*0x10041eb0*/
case 25: /*0x10041eb0*/
case 26: /*0x10041eb0*/
case 27: /*0x10041eb0*/
case 28: /*0x10041eb0*/
case 29: /*0x10041eb0*/
case 30: /*0x10041eb0*/
case 31: /*0x10041eb0*/
case 33: /*0x10041eb0*/
case 34: /*0x10041eb0*/
case 35: /*0x10041eb0*/
case 36: /*0x10041eb0*/
case 37: /*0x10041eb0*/
case 38: /*0x10041eb0*/
case 39: /*0x10041eb0*/
case 40: /*0x10041eb0*/
case 41: /*0x10041eb0*/
case 42: /*0x10041eb0*/
case 43: /*0x10041eb0*/
case 44: /*0x10041eb0*/
case 45: /*0x10041eb0*/
case 46: /*0x10041eb0*/
case 47: /*0x10041eb0*/
case 49: /*0x10041eb0*/
case 50: /*0x10041eb0*/
case 51: /*0x10041eb0*/
case 52: /*0x10041eb0*/
case 53: /*0x10041eb0*/
case 54: /*0x10041eb0*/
case 55: /*0x10041eb0*/
case 56: /*0x10041eb0*/
case 57: /*0x10041eb0*/
case 58: /*0x10041eb0*/
case 59: /*0x10041eb0*/
case 60: /*0x10041eb0*/
case 61: /*0x10041eb0*/
case 62: /*0x10041eb0*/
case 63: /*0x10041eb0*/
case 65: /*0x10041eb0*/
case 66: /*0x10041eb0*/
case 67: /*0x10041eb0*/
case 68: /*0x10041eb0*/
case 69: /*0x10041eb0*/
case 70: /*0x10041eb0*/
case 71: /*0x10041eb0*/
case 72: /*0x10041eb0*/
case 73: /*0x10041eb0*/
case 74: /*0x10041eb0*/
case 75: /*0x10041eb0*/
case 76: /*0x10041eb0*/
case 77: /*0x10041eb0*/
case 78: /*0x10041eb0*/
case 79: /*0x10041eb0*/
case 81: /*0x10041eb0*/
case 82: /*0x10041eb0*/
case 83: /*0x10041eb0*/
case 84: /*0x10041eb0*/
case 85: /*0x10041eb0*/
case 86: /*0x10041eb0*/
case 87: /*0x10041eb0*/
case 88: /*0x10041eb0*/
case 89: /*0x10041eb0*/
case 90: /*0x10041eb0*/
case 91: /*0x10041eb0*/
case 92: /*0x10041eb0*/
case 93: /*0x10041eb0*/
case 94: /*0x10041eb0*/
case 95: /*0x10041eb0*/
case 97: /*0x10041eb0*/
case 98: /*0x10041eb0*/
case 99: /*0x10041eb0*/
case 100: /*0x10041eb0*/
case 101: /*0x10041eb0*/
case 102: /*0x10041eb0*/
case 103: /*0x10041eb0*/
case 104: /*0x10041eb0*/
case 105: /*0x10041eb0*/
case 106: /*0x10041eb0*/
case 107: /*0x10041eb0*/
case 108: /*0x10041eb0*/
case 109: /*0x10041eb0*/
case 110: /*0x10041eb0*/
case 111: /*0x10041eb0*/
goto LABEL_51;
case 16: /*0x10041eb0*/
v1[1819] = -1; /*0x10041f06*/
v52 = sub_10178120(a1: v1) & 0x7F; /*0x10041f17*/
v55 = sub_10178120(a1: v12) & 0x7F; /*0x10041f22*/
v14 = sub_10178150(a1: v13); /*0x10041f30*/
v15 = 32 * v48; /*0x10041f34*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x10041f37*/
*(_BYTE *)(v15 + v4 + 5504) = v55; /*0x10041f50*/
LOBYTE(v8) = sub_10041800(result: v4, a2: v14, a3: a1, a4: v48, a5: v52, a6: v55, a7: v16); /*0x10041f5e*/
return v8; /*0x10041f6b*/
case 32: /*0x10041eb0*/
sub_10178120(a1: v1); /*0x10041f6c*/
LOBYTE(v8) = sub_10178120(a1: v17); /*0x10041f71*/
goto LABEL_52; /*0x10041f76*/
case 48: /*0x10041eb0*/
v53 = sub_10178120(a1: v1) & 0x7F; /*0x10041f82*/
LOBYTE(v8) = sub_10178120(a1: v18); /*0x10041f86*/
v19 = v53; /*0x10041f8b*/
LOBYTE(v8) = v8 & 0x7F; /*0x10041f90*/
switch ( v53 ) /*0x10041fa2*/
{
case 0u: /*0x10041fa2*/
*(_BYTE *)(32 * v48 + v4 + 5488) = v8; /*0x10041fb1*/
goto LABEL_52; /*0x10041fb8*/
case 1u: /*0x10041fa2*/
if ( *(_BYTE *)(v4 + 4182) == v48 ) /*0x10041fdb*/
goto LABEL_52; /*0x10041fdb*/
if ( (_BYTE)v8 != 0 ) /*0x10041fe3*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x10041fe7*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x10041fef*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x10041ffa*/
else
LOBYTE(v8) = 2; /*0x10041ff1*/
}
else
{
LOBYTE(v8) = 1; /*0x10041fe9*/
}
}
a1[4] = 0; /*0x10042003*/
a1[1] = 3; /*0x10042007*/
a1[2] = v48; /*0x1004200e*/
a1[3] = (unsigned __int8)v8; /*0x10042011*/
return v8; /*0x10042017*/
case 7u: /*0x10041fa2*/
*(_BYTE *)(32 * v48 + v4 + 5495) = v8; /*0x10042022*/
a1[4] = 0; /*0x1004202d*/
a1[1] = 4; /*0x10042031*/
a1[2] = v48; /*0x10042038*/
a1[3] = (unsigned __int8)v8; /*0x1004203b*/
return v8; /*0x10042041*/
case 0xAu: /*0x10041fa2*/
a1[4] = 0; /*0x1004204b*/
a1[1] = 5; /*0x1004204f*/
a1[2] = v48; /*0x10042056*/
a1[3] = (unsigned __int8)v8; /*0x10042059*/
return v8; /*0x1004205f*/
case 0xBu: /*0x10041fa2*/
a1[4] = 0; /*0x10042069*/
a1[1] = 6; /*0x1004206d*/
a1[2] = v48; /*0x10042074*/
a1[3] = (unsigned __int8)v8; /*0x10042077*/
return v8; /*0x1004207d*/
case 0xFu: /*0x10041fa2*/
a1[4] = 0; /*0x100420a3*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x100420a6*/
goto LABEL_26; /*0x100420a6*/
a1[1] = 13; /*0x100420b2*/
a1[2] = v48; /*0x100420b9*/
a1[3] = (unsigned __int8)v8; /*0x100420bc*/
break; /*0x100420c2*/
case 0x20u: /*0x10041fa2*/
*(_BYTE *)(32 * v48 + v4 + 5489) = v8; /*0x10041fc5*/
goto LABEL_52; /*0x10041fcc*/
case 0x40u: /*0x10041fa2*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10042085*/
a1[4] = 0; /*0x1004208c*/
a1[1] = 7; /*0x10042090*/
a1[2] = v48; /*0x10042097*/
a1[3] = (unsigned __int8)v8; /*0x1004209a*/
return v8; /*0x100420a0*/
case 0x47u: /*0x10041fa2*/
v20 = *(_BYTE *)(v4 + 4181); /*0x100420d6*/
a1[4] = 0; /*0x100420e2*/
if ( v48 != v20 ) /*0x100420e5*/
goto LABEL_26; /*0x100420e5*/
a1[1] = 8; /*0x100420ef*/
a1[2] = v48; /*0x100420f6*/
a1[3] = (unsigned __int8)v8; /*0x100420f9*/
break; /*0x100420ff*/
case 0x4Au: /*0x10041fa2*/
v21 = *(_BYTE *)(v4 + 4181); /*0x10042100*/
a1[4] = 0; /*0x1004210c*/
if ( v48 == v21 ) /*0x1004210f*/
{
a1[1] = 9; /*0x10042119*/
a1[2] = v48; /*0x10042120*/
a1[3] = (unsigned __int8)v8; /*0x10042123*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x100420c3*/
a1[3] = 0; /*0x100420c7*/
a1[1] = 27; /*0x100420cb*/
}
break; /*0x10042129*/
case 0x78u: /*0x10041fa2*/
if ( (_BYTE)v8 != 0 ) /*0x1004212c*/
goto LABEL_52; /*0x1004212c*/
if ( v48 == *(_BYTE *)(v4 + 4182) ) /*0x1004213c*/
{
v22 = *(_DWORD **)(v4 + 4); /*0x1004213e*/
if ( v22 != nullptr ) /*0x10042143*/
{
*(_DWORD *)(v4 + 4) = v22[8]; /*0x10042148*/
*v22 = *a1; /*0x1004214e*/
v22[7] = 6; /*0x10042152*/
v22[1] = 47; /*0x10042159*/
v22[2] = 0; /*0x10042160*/
v22[3] = 127; /*0x10042163*/
v22[4] = 0; /*0x1004216a*/
sub_1003F550(result: (_DWORD *)v4, a2: v22); /*0x1004216d*/
}
}
a1[1] = 16; /*0x1004217e*/
a1[2] = v48; /*0x10042185*/
a1[3] = 0; /*0x10042188*/
a1[4] = 0; /*0x1004218b*/
LOBYTE(v8) = sub_100A86A0(a1: v19, a2: v4); /*0x1004218e*/
break; /*0x10042198*/
case 0x79u: /*0x10041fa2*/
if ( (_BYTE)v8 != 0 ) /*0x1004219b*/
goto LABEL_52; /*0x1004219b*/
*(_BYTE *)(32 * v48 + v4 + 5504) = 100; /*0x100421ab*/
a1[3] = 0; /*0x100421b4*/
a1[4] = 0; /*0x100421b7*/
a1[1] = 17; /*0x100421bb*/
a1[2] = v48; /*0x100421c2*/
LOBYTE(v8) = v48; /*0x100421a1*/
break; /*0x100421c8*/
case 0x7Bu: /*0x10041fa2*/
if ( (_BYTE)v8 != 0 ) /*0x100421cb*/
goto LABEL_52; /*0x100421cb*/
a1[1] = 18; /*0x100421dd*/
a1[2] = v48; /*0x100421e4*/
a1[3] = 0; /*0x100421e7*/
a1[4] = 0; /*0x100421ea*/
LOBYTE(v8) = sub_100A86A0(a1: v53, a2: v4); /*0x100421ed*/
break; /*0x100421f7*/
case 0x7Eu: /*0x10041fa2*/
if ( (_BYTE)v8 != 1 ) /*0x100421fa*/
goto LABEL_52; /*0x100421fa*/
v8 = *(_DWORD *)(v4 + 4176); /*0x10042205*/
if ( (v8 & (1 << v48)) != 0 ) /*0x10042214*/
goto LABEL_52; /*0x10042214*/
v8 |= 1 << v48; /*0x1004221a*/
*(_DWORD *)(v4 + 4176) = v8; /*0x1004221c*/
a1[3] = 0; /*0x10042223*/
a1[4] = 0; /*0x10042226*/
a1[1] = 19; /*0x1004222a*/
a1[2] = v48; /*0x10042231*/
break; /*0x10042237*/
default:
goto LABEL_52;
}
return v8; /*0x10042237*/
case 64: /*0x10041eb0*/
*(_BYTE *)(32 * v48 + v4 + 5491) = sub_10178120(a1: v1) & 0x7F; /*0x10042250*/
LOBYTE(v8) = sub_1010FB80(a1); /*0x10042257*/
return v8; /*0x10042261*/
case 80: /*0x10041eb0*/
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x10042267*/
if ( (unsigned __int8)v8 <= 0x3Fu && v48 == *(_BYTE *)(v4 + 4182) ) /*0x1004227b*/
{
v23 = *(_DWORD **)(v4 + 4); /*0x1004227d*/
if ( v23 != nullptr ) /*0x10042282*/
{
*(_DWORD *)(v4 + 4) = v23[8]; /*0x10042287*/
v24 = *a1; /*0x1004228a*/
v23[3] = (unsigned __int8)v8; /*0x10042290*/
*v23 = v24; /*0x10042295*/
v23[7] = 6; /*0x10042297*/
v23[1] = 47; /*0x1004229e*/
v23[2] = 0; /*0x100422a5*/
v23[4] = 0; /*0x100422a8*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v23); /*0x100422ab*/
}
}
goto LABEL_52; /*0x100422b0*/
case 96: /*0x10041eb0*/
sub_10178120(a1: v1); /*0x100422b2*/
v26 = sub_10178120(a1: v25); /*0x100422b7*/
a1[4] = 0; /*0x100422c2*/
v8 = (v26 & 0x7F) << 7; /*0x100422c8*/
a1[1] = 21; /*0x100422cc*/
a1[2] = v48; /*0x100422d3*/
a1[3] = v8; /*0x100422d6*/
return v8; /*0x100422dc*/
case 112: /*0x10041eb0*/
if ( v7 == 15 ) /*0x100422e0*/
{
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x100422e7*/
if ( (_BYTE)v8 == 47 ) /*0x100422eb*/
LABEL_51:
v1[253] = v1[252]; /*0x100422ed*/
goto LABEL_52; /*0x100422f3*/
}
v27 = sub_10178150(a1: v1); /*0x10042314*/
v54 = sub_10178120(a1: v28); /*0x1004231b*/
v56 = sub_10178120(a1: v29); /*0x10042324*/
v49 = sub_10178120(a1: v30); /*0x1004232d*/
LOBYTE(v8) = sub_10178120(a1: v31); /*0x10042331*/
if ( v54 != 67 || v56 != 121 || v49 != 7 || (_BYTE)v8 != 127 ) /*0x10042359*/
{
if ( v27 > 4 ) /*0x100424c1*/
{
v46 = v27 - 4; /*0x100424c7*/
do /*0x100424d6*/
{
LOBYTE(v8) = sub_10178120(a1: v32); /*0x100424d0*/
--v46; /*0x100424d5*/
}
while ( v46 != 0 ); /*0x100424d6*/
}
goto LABEL_52; /*0x100424d6*/
}
LOBYTE(v8) = sub_10178120(a1: v32) & 0x7F; /*0x10042364*/
if ( (_BYTE)v8 != 0 ) /*0x10042366*/
{
if ( (_BYTE)v8 == 11 ) /*0x1004236e*/
{
v38 = sub_10178120(a1: v33) & 0x7F; /*0x100423dd*/
v50 = sub_10178120(a1: v39) & 0x7F; /*0x100423e7*/
LOBYTE(v8) = sub_10178120(a1: v40) & 0x7F; /*0x100423f0*/
v57 = v8; /*0x100423f5*/
if ( v27 > 8 ) /*0x100423f9*/
{
v42 = v27 - 8; /*0x100423fb*/
do /*0x10042406*/
{
sub_10178120(a1: v41); /*0x10042400*/
--v42; /*0x10042405*/
}
while ( v42 != 0 ); /*0x10042406*/
LOBYTE(v8) = v57; /*0x10042408*/
}
if ( v38 == 0 || v38 > 0x20u ) /*0x10042418*/
goto LABEL_52; /*0x10042418*/
v43 = v38 - 1; /*0x10042423*/
a1[2] = 0; /*0x10042427*/
switch ( v50 ) /*0x1004242a*/
{
case 0: /*0x1004242a*/
a1[1] = 35; /*0x10042472*/
a1[3] = v43; /*0x10042479*/
a1[4] = (unsigned __int8)v8; /*0x1004247c*/
break;
case 1: /*0x1004242a*/
a1[1] = 35; /*0x10042455*/
a1[3] = v43; /*0x1004245c*/
a1[4] = 255; /*0x1004245f*/
break;
case 2: /*0x1004242a*/
a1[1] = 35; /*0x1004243b*/
a1[3] = v43; /*0x10042442*/
a1[4] = 128; /*0x10042445*/
break;
default:
goto LABEL_53; /*0x10042430*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x10042372*/
{
if ( v27 > 5 ) /*0x10042377*/
{
v34 = v27 - 5; /*0x10042379*/
do /*0x10042386*/
{
LOBYTE(v8) = sub_10178120(a1: v33); /*0x10042380*/
--v34; /*0x10042385*/
}
while ( v34 != 0 ); /*0x10042386*/
}
LABEL_52:
a1[2] = 0; /*0x100422f9*/
LABEL_53:
a1[3] = 0; /*0x100422fc*/
a1[4] = 0; /*0x10042300*/
a1[1] = 27; /*0x10042304*/
return v8; /*0x1004230e*/
}
LOBYTE(v8) = sub_10178120(a1: v33); /*0x1004238d*/
v36 = v8 & 0x7F; /*0x10042394*/
if ( v27 > 6 ) /*0x1004239a*/
{
v37 = v27 - 6; /*0x1004239c*/
do /*0x100423a6*/
{
LOBYTE(v8) = sub_10178120(a1: v35); /*0x100423a0*/
--v37; /*0x100423a5*/
}
while ( v37 != 0 ); /*0x100423a6*/
}
a1[4] = 0; /*0x100423ab*/
a1[2] = 0; /*0x100423ae*/
if ( v36 > 0xFu ) /*0x100423b1*/
{
a1[3] = 0; /*0x100423c7*/
a1[1] = 27; /*0x100423cb*/
}
else
{
a1[1] = 37; /*0x100423b8*/
a1[3] = v36; /*0x100423bf*/
LOBYTE(v8) = v36; /*0x100423b3*/
}
}
}
else
{
v58 = sub_10178120(a1: v33) & 0x7F; /*0x1004248d*/
if ( v27 > 6 ) /*0x10042491*/
{
v45 = v27 - 6; /*0x10042493*/
do /*0x1004249c*/
{
sub_10178120(a1: v44); /*0x10042496*/
--v45; /*0x1004249b*/
}
while ( v45 != 0 ); /*0x1004249c*/
}
*(_BYTE *)(v4 + 49) = v58; /*0x100424a2*/
a1[2] = 0; /*0x100424a9*/
a1[4] = 0; /*0x100424ac*/
a1[1] = 22; /*0x100424b0*/
a1[3] = v58; /*0x100424b7*/
LOBYTE(v8) = v58; /*0x100424a6*/
}
return v8; /*0x10041f00*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
