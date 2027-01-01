// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024E030
// address: 0x1024e030
// end: 0x1024e6bd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1024E030(unsigned int *a1)
{
unsigned int *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
char v7; // dl
int v8; // eax
int v9; // kr04_4
_DWORD *v10; // ecx
unsigned int v11; // eax
unsigned int *v12; // ecx
_DWORD *v13; // ecx
unsigned int v14; // edi
int v15; // eax
unsigned int v16; // ecx
unsigned int *v17; // ecx
unsigned int *v18; // ecx
char v19; // dl
char v20; // dl
unsigned int *v21; // edx
unsigned int v22; // esi
unsigned int v23; // esi
_BYTE *v24; // edi
unsigned int *v25; // edx
unsigned int v26; // ecx
unsigned int *v27; // ecx
char v28; // al
unsigned int v29; // edi
unsigned int *v30; // ecx
unsigned int *v31; // ecx
unsigned int *v32; // ecx
unsigned int *v33; // ecx
unsigned int *v34; // ecx
unsigned int *v35; // ecx
unsigned int v36; // edi
unsigned int *v37; // ecx
unsigned __int8 v38; // bl
unsigned int v39; // edi
unsigned __int8 v40; // bl
unsigned int *v41; // ecx
unsigned int *v42; // ecx
unsigned int *v43; // ecx
unsigned int v44; // edi
unsigned __int8 v45; // bl
unsigned int *v46; // ecx
unsigned int v47; // edi
unsigned int v48; // edi
unsigned __int8 v50; // [esp+11h] [ebp-3h]
char v51; // [esp+11h] [ebp-3h]
char v52; // [esp+11h] [ebp-3h]
unsigned __int8 v53; // [esp+12h] [ebp-2h]
unsigned __int8 v54; // [esp+12h] [ebp-2h]
char v55; // [esp+12h] [ebp-2h]
char v56; // [esp+12h] [ebp-2h]
unsigned __int8 v57; // [esp+13h] [ebp-1h]
char v58; // [esp+13h] [ebp-1h]
char v59; // [esp+13h] [ebp-1h]
unsigned __int8 v60; // [esp+13h] [ebp-1h]

v2 = v1[252]; /*0x1024e031*/
v3 = v1[253] + 1; /*0x1024e045*/
v1[253] = v3; /*0x1024e047*/
v4 = (int)(v1 + 775); /*0x1024e052*/
if ( v3 <= v2 ) /*0x1024e058*/
{
v6 = (char *)v1[766]; /*0x1024e05e*/
v5 = *v6; /*0x1024e066*/
v1[766] = (unsigned int)(v6 + 1); /*0x1024e069*/
}
else
{
v5 = 0; /*0x1024e05a*/
}
v7 = v5 & 0xF; /*0x1024e076*/
v50 = v5 & 0xF; /*0x1024e07f*/
v9 = (v5 & 0xF0) - 128; /*0x1024e089*/
LOBYTE(v8) = byte_1024E6E4[v9]; /*0x1024e089*/
switch ( v9 ) /*0x1024e090*/
{
case 0: /*0x1024e090*/
v1[1819] = 0xFFFFFFFF; /*0x1024e097*/
v53 = sub_10178120(this: v1) & 0x7F; /*0x1024e0a8*/
v11 = sub_10178150(this: v10); /*0x1024e0ac*/
LOBYTE(v8) = (unsigned __int8)sub_1024D9E0( /*0x1024e0d8*/
result: (_DWORD *)v4,
a2: v11,
a3: a1,
a4: v50,
a5: v53,
a6: *(unsigned __int8 *)(32 * v50 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v50 + v4 + 5490));
return v8; /*0x1024e0e5*/
case 1: /*0x1024e090*/
case 2: /*0x1024e090*/
case 3: /*0x1024e090*/
case 4: /*0x1024e090*/
case 5: /*0x1024e090*/
case 6: /*0x1024e090*/
case 7: /*0x1024e090*/
case 8: /*0x1024e090*/
case 9: /*0x1024e090*/
case 10: /*0x1024e090*/
case 11: /*0x1024e090*/
case 12: /*0x1024e090*/
case 13: /*0x1024e090*/
case 14: /*0x1024e090*/
case 15: /*0x1024e090*/
case 17: /*0x1024e090*/
case 18: /*0x1024e090*/
case 19: /*0x1024e090*/
case 20: /*0x1024e090*/
case 21: /*0x1024e090*/
case 22: /*0x1024e090*/
case 23: /*0x1024e090*/
case 24: /*0x1024e090*/
case 25: /*0x1024e090*/
case 26: /*0x1024e090*/
case 27: /*0x1024e090*/
case 28: /*0x1024e090*/
case 29: /*0x1024e090*/
case 30: /*0x1024e090*/
case 31: /*0x1024e090*/
case 33: /*0x1024e090*/
case 34: /*0x1024e090*/
case 35: /*0x1024e090*/
case 36: /*0x1024e090*/
case 37: /*0x1024e090*/
case 38: /*0x1024e090*/
case 39: /*0x1024e090*/
case 40: /*0x1024e090*/
case 41: /*0x1024e090*/
case 42: /*0x1024e090*/
case 43: /*0x1024e090*/
case 44: /*0x1024e090*/
case 45: /*0x1024e090*/
case 46: /*0x1024e090*/
case 47: /*0x1024e090*/
case 49: /*0x1024e090*/
case 50: /*0x1024e090*/
case 51: /*0x1024e090*/
case 52: /*0x1024e090*/
case 53: /*0x1024e090*/
case 54: /*0x1024e090*/
case 55: /*0x1024e090*/
case 56: /*0x1024e090*/
case 57: /*0x1024e090*/
case 58: /*0x1024e090*/
case 59: /*0x1024e090*/
case 60: /*0x1024e090*/
case 61: /*0x1024e090*/
case 62: /*0x1024e090*/
case 63: /*0x1024e090*/
case 65: /*0x1024e090*/
case 66: /*0x1024e090*/
case 67: /*0x1024e090*/
case 68: /*0x1024e090*/
case 69: /*0x1024e090*/
case 70: /*0x1024e090*/
case 71: /*0x1024e090*/
case 72: /*0x1024e090*/
case 73: /*0x1024e090*/
case 74: /*0x1024e090*/
case 75: /*0x1024e090*/
case 76: /*0x1024e090*/
case 77: /*0x1024e090*/
case 78: /*0x1024e090*/
case 79: /*0x1024e090*/
case 81: /*0x1024e090*/
case 82: /*0x1024e090*/
case 83: /*0x1024e090*/
case 84: /*0x1024e090*/
case 85: /*0x1024e090*/
case 86: /*0x1024e090*/
case 87: /*0x1024e090*/
case 88: /*0x1024e090*/
case 89: /*0x1024e090*/
case 90: /*0x1024e090*/
case 91: /*0x1024e090*/
case 92: /*0x1024e090*/
case 93: /*0x1024e090*/
case 94: /*0x1024e090*/
case 95: /*0x1024e090*/
case 97: /*0x1024e090*/
case 98: /*0x1024e090*/
case 99: /*0x1024e090*/
case 100: /*0x1024e090*/
case 101: /*0x1024e090*/
case 102: /*0x1024e090*/
case 103: /*0x1024e090*/
case 104: /*0x1024e090*/
case 105: /*0x1024e090*/
case 106: /*0x1024e090*/
case 107: /*0x1024e090*/
case 108: /*0x1024e090*/
case 109: /*0x1024e090*/
case 110: /*0x1024e090*/
case 111: /*0x1024e090*/
goto LABEL_51;
case 16: /*0x1024e090*/
v1[1819] = 0xFFFFFFFF; /*0x1024e0e6*/
v54 = sub_10178120(this: v1) & 0x7F; /*0x1024e0f7*/
v57 = sub_10178120(this: v12) & 0x7F; /*0x1024e102*/
v14 = sub_10178150(this: v13); /*0x1024e110*/
v15 = 32 * v50; /*0x1024e114*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x1024e117*/
*(_BYTE *)(v15 + v4 + 5504) = v57; /*0x1024e130*/
LOBYTE(v8) = (unsigned __int8)sub_1024D9E0( /*0x1024e13e*/
result: (_DWORD *)v4,
a2: v14,
a3: a1,
a4: v50,
a5: v54,
a6: v57,
a7: v16);
return v8; /*0x1024e14b*/
case 32: /*0x1024e090*/
sub_10178120(this: v1); /*0x1024e14c*/
LOBYTE(v8) = sub_10178120(this: v17); /*0x1024e151*/
goto LABEL_52; /*0x1024e156*/
case 48: /*0x1024e090*/
v55 = sub_10178120(this: v1) & 0x7F; /*0x1024e162*/
LOBYTE(v8) = sub_10178120(this: v18) & 0x7F; /*0x1024e170*/
switch ( v55 ) /*0x1024e182*/
{
case 0: /*0x1024e182*/
*(_BYTE *)(32 * v50 + v4 + 5488) = v8; /*0x1024e191*/
goto LABEL_52; /*0x1024e198*/
case 1: /*0x1024e182*/
if ( *(_BYTE *)(v4 + 4182) == v50 ) /*0x1024e1bb*/
goto LABEL_52; /*0x1024e1bb*/
if ( (_BYTE)v8 != 0 ) /*0x1024e1c3*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1024e1c7*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x1024e1cf*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x1024e1da*/
else
LOBYTE(v8) = 2; /*0x1024e1d1*/
}
else
{
LOBYTE(v8) = 1; /*0x1024e1c9*/
}
}
a1[4] = 0; /*0x1024e1e3*/
a1[1] = 3; /*0x1024e1e7*/
a1[2] = v50; /*0x1024e1ee*/
a1[3] = (unsigned __int8)v8; /*0x1024e1f1*/
return v8; /*0x1024e1f7*/
case 7: /*0x1024e182*/
*(_BYTE *)(32 * v50 + v4 + 5495) = v8; /*0x1024e202*/
a1[4] = 0; /*0x1024e20d*/
a1[1] = 4; /*0x1024e211*/
a1[2] = v50; /*0x1024e218*/
a1[3] = (unsigned __int8)v8; /*0x1024e21b*/
return v8; /*0x1024e221*/
case 10: /*0x1024e182*/
a1[4] = 0; /*0x1024e22b*/
a1[1] = 5; /*0x1024e22f*/
a1[2] = v50; /*0x1024e236*/
a1[3] = (unsigned __int8)v8; /*0x1024e239*/
return v8; /*0x1024e23f*/
case 11: /*0x1024e182*/
a1[4] = 0; /*0x1024e249*/
a1[1] = 6; /*0x1024e24d*/
a1[2] = v50; /*0x1024e254*/
a1[3] = (unsigned __int8)v8; /*0x1024e257*/
return v8; /*0x1024e25d*/
case 15: /*0x1024e182*/
a1[4] = 0; /*0x1024e283*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x1024e286*/
goto LABEL_26; /*0x1024e286*/
a1[1] = 13; /*0x1024e292*/
a1[2] = v50; /*0x1024e299*/
a1[3] = (unsigned __int8)v8; /*0x1024e29c*/
break; /*0x1024e2a2*/
case 32: /*0x1024e182*/
*(_BYTE *)(32 * v50 + v4 + 5489) = v8; /*0x1024e1a5*/
goto LABEL_52; /*0x1024e1ac*/
case 64: /*0x1024e182*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x1024e265*/
a1[4] = 0; /*0x1024e26c*/
a1[1] = 7; /*0x1024e270*/
a1[2] = v50; /*0x1024e277*/
a1[3] = (unsigned __int8)v8; /*0x1024e27a*/
return v8; /*0x1024e280*/
case 71: /*0x1024e182*/
v19 = *(_BYTE *)(v4 + 4181); /*0x1024e2b6*/
a1[4] = 0; /*0x1024e2c2*/
if ( v50 != v19 ) /*0x1024e2c5*/
goto LABEL_26; /*0x1024e2c5*/
a1[1] = 8; /*0x1024e2cf*/
a1[2] = v50; /*0x1024e2d6*/
a1[3] = (unsigned __int8)v8; /*0x1024e2d9*/
break; /*0x1024e2df*/
case 74: /*0x1024e182*/
v20 = *(_BYTE *)(v4 + 4181); /*0x1024e2e0*/
a1[4] = 0; /*0x1024e2ec*/
if ( v50 == v20 ) /*0x1024e2ef*/
{
a1[1] = 9; /*0x1024e2f9*/
a1[2] = v50; /*0x1024e300*/
a1[3] = (unsigned __int8)v8; /*0x1024e303*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x1024e2a3*/
a1[3] = 0; /*0x1024e2a7*/
a1[1] = 27; /*0x1024e2ab*/
}
break; /*0x1024e309*/
case 120: /*0x1024e182*/
if ( (_BYTE)v8 != 0 ) /*0x1024e30c*/
goto LABEL_52; /*0x1024e30c*/
if ( v50 == *(_BYTE *)(v4 + 4182) ) /*0x1024e31c*/
{
v21 = *(unsigned int **)(v4 + 4); /*0x1024e31e*/
if ( v21 != nullptr ) /*0x1024e323*/
{
*(_DWORD *)(v4 + 4) = v21[8]; /*0x1024e328*/
*v21 = *a1; /*0x1024e32e*/
v21[7] = 6; /*0x1024e332*/
v21[1] = 47; /*0x1024e339*/
v21[2] = 0; /*0x1024e340*/
v21[3] = 127; /*0x1024e343*/
v21[4] = 0; /*0x1024e34a*/
sub_1003F550(result: (_DWORD *)v4, a2: v21); /*0x1024e34d*/
}
}
v22 = *a1; /*0x1024e357*/
a1[1] = 16; /*0x1024e35e*/
a1[2] = v50; /*0x1024e365*/
a1[3] = 0; /*0x1024e368*/
a1[4] = 0; /*0x1024e36b*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v22); /*0x1024e36e*/
break; /*0x1024e378*/
case 121: /*0x1024e182*/
if ( (_BYTE)v8 != 0 ) /*0x1024e37b*/
goto LABEL_52; /*0x1024e37b*/
*(_BYTE *)(32 * v50 + v4 + 5504) = 100; /*0x1024e38b*/
a1[3] = 0; /*0x1024e394*/
a1[4] = 0; /*0x1024e397*/
a1[1] = 17; /*0x1024e39b*/
a1[2] = v50; /*0x1024e3a2*/
LOBYTE(v8) = v50; /*0x1024e381*/
break; /*0x1024e3a8*/
case 123: /*0x1024e182*/
if ( (_BYTE)v8 != 0 ) /*0x1024e3ab*/
goto LABEL_52; /*0x1024e3ab*/
v23 = *a1; /*0x1024e3b6*/
a1[1] = 18; /*0x1024e3bd*/
a1[2] = v50; /*0x1024e3c4*/
a1[3] = 0; /*0x1024e3c7*/
a1[4] = 0; /*0x1024e3ca*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v23); /*0x1024e3cd*/
break; /*0x1024e3d7*/
case 126: /*0x1024e182*/
if ( (_BYTE)v8 != 1 ) /*0x1024e3da*/
goto LABEL_52; /*0x1024e3da*/
v8 = *(_DWORD *)(v4 + 4176); /*0x1024e3e5*/
if ( (v8 & (1 << v50)) != 0 ) /*0x1024e3f4*/
goto LABEL_52; /*0x1024e3f4*/
v8 |= 1 << v50; /*0x1024e3fa*/
*(_DWORD *)(v4 + 4176) = v8; /*0x1024e3fc*/
a1[3] = 0; /*0x1024e403*/
a1[4] = 0; /*0x1024e406*/
a1[1] = 19; /*0x1024e40a*/
a1[2] = v50; /*0x1024e411*/
break; /*0x1024e417*/
default:
goto LABEL_52;
}
return v8; /*0x1024e417*/
case 64: /*0x1024e090*/
v24 = (_BYTE *)(32 * v50 + v4 + 5488); /*0x1024e422*/
v24[3] = sub_10178120(this: v1) & 0x7F; /*0x1024e430*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v24, a2: a1, a3: v50); /*0x1024e437*/
return v8; /*0x1024e441*/
case 80: /*0x1024e090*/
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x1024e447*/
if ( (unsigned __int8)v8 <= 0x3Fu && v50 == *(_BYTE *)(v4 + 4182) ) /*0x1024e45b*/
{
v25 = *(unsigned int **)(v4 + 4); /*0x1024e45d*/
if ( v25 != nullptr ) /*0x1024e462*/
{
*(_DWORD *)(v4 + 4) = v25[8]; /*0x1024e467*/
v26 = *a1; /*0x1024e46a*/
v25[3] = (unsigned __int8)v8; /*0x1024e470*/
*v25 = v26; /*0x1024e475*/
v25[7] = 6; /*0x1024e477*/
v25[1] = 47; /*0x1024e47e*/
v25[2] = 0; /*0x1024e485*/
v25[4] = 0; /*0x1024e488*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v25); /*0x1024e48b*/
}
}
goto LABEL_52; /*0x1024e490*/
case 96: /*0x1024e090*/
sub_10178120(this: v1); /*0x1024e492*/
v28 = sub_10178120(this: v27); /*0x1024e497*/
a1[4] = 0; /*0x1024e4a2*/
v8 = (v28 & 0x7F) << 7; /*0x1024e4a8*/
a1[1] = 21; /*0x1024e4ac*/
a1[2] = v50; /*0x1024e4b3*/
a1[3] = v8; /*0x1024e4b6*/
return v8; /*0x1024e4bc*/
case 112: /*0x1024e090*/
if ( v7 == 15 ) /*0x1024e4c0*/
{
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x1024e4c7*/
if ( (_BYTE)v8 == 47 ) /*0x1024e4cb*/
LABEL_51:
v1[253] = v1[252]; /*0x1024e4cd*/
goto LABEL_52; /*0x1024e4d3*/
}
v29 = sub_10178150(this: v1); /*0x1024e4f4*/
v56 = sub_10178120(this: v30); /*0x1024e4fb*/
v58 = sub_10178120(this: v31); /*0x1024e504*/
v51 = sub_10178120(this: v32); /*0x1024e50d*/
LOBYTE(v8) = sub_10178120(this: v33); /*0x1024e511*/
if ( v56 != 67 || v58 != 121 || v51 != 7 || (_BYTE)v8 != 127 ) /*0x1024e539*/
{
if ( v29 > 4 ) /*0x1024e6a1*/
{
v48 = v29 - 4; /*0x1024e6a7*/
do /*0x1024e6b6*/
{
LOBYTE(v8) = sub_10178120(this: v34); /*0x1024e6b0*/
--v48; /*0x1024e6b5*/
}
while ( v48 != 0 ); /*0x1024e6b6*/
}
goto LABEL_52; /*0x1024e6b6*/
}
LOBYTE(v8) = sub_10178120(this: v34) & 0x7F; /*0x1024e544*/
if ( (_BYTE)v8 != 0 ) /*0x1024e546*/
{
if ( (_BYTE)v8 == 11 ) /*0x1024e54e*/
{
v40 = sub_10178120(this: v35) & 0x7F; /*0x1024e5bd*/
v52 = sub_10178120(this: v41) & 0x7F; /*0x1024e5c7*/
LOBYTE(v8) = sub_10178120(this: v42) & 0x7F; /*0x1024e5d0*/
v59 = v8; /*0x1024e5d5*/
if ( v29 > 8 ) /*0x1024e5d9*/
{
v44 = v29 - 8; /*0x1024e5db*/
do /*0x1024e5e6*/
{
sub_10178120(this: v43); /*0x1024e5e0*/
--v44; /*0x1024e5e5*/
}
while ( v44 != 0 ); /*0x1024e5e6*/
LOBYTE(v8) = v59; /*0x1024e5e8*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x1024e5f8*/
goto LABEL_52; /*0x1024e5f8*/
v45 = v40 - 1; /*0x1024e603*/
a1[2] = 0; /*0x1024e607*/
switch ( v52 ) /*0x1024e60a*/
{
case 0: /*0x1024e60a*/
a1[1] = 35; /*0x1024e652*/
a1[3] = v45; /*0x1024e659*/
a1[4] = (unsigned __int8)v8; /*0x1024e65c*/
break;
case 1: /*0x1024e60a*/
a1[1] = 35; /*0x1024e635*/
a1[3] = v45; /*0x1024e63c*/
a1[4] = 255; /*0x1024e63f*/
break;
case 2: /*0x1024e60a*/
a1[1] = 35; /*0x1024e61b*/
a1[3] = v45; /*0x1024e622*/
a1[4] = 128; /*0x1024e625*/
break;
default:
goto LABEL_53; /*0x1024e610*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x1024e552*/
{
if ( v29 > 5 ) /*0x1024e557*/
{
v36 = v29 - 5; /*0x1024e559*/
do /*0x1024e566*/
{
LOBYTE(v8) = sub_10178120(this: v35); /*0x1024e560*/
--v36; /*0x1024e565*/
}
while ( v36 != 0 ); /*0x1024e566*/
}
LABEL_52:
a1[2] = 0; /*0x1024e4d9*/
LABEL_53:
a1[3] = 0; /*0x1024e4dc*/
a1[4] = 0; /*0x1024e4e0*/
a1[1] = 27; /*0x1024e4e4*/
return v8; /*0x1024e4ee*/
}
LOBYTE(v8) = sub_10178120(this: v35); /*0x1024e56d*/
v38 = v8 & 0x7F; /*0x1024e574*/
if ( v29 > 6 ) /*0x1024e57a*/
{
v39 = v29 - 6; /*0x1024e57c*/
do /*0x1024e586*/
{
LOBYTE(v8) = sub_10178120(this: v37); /*0x1024e580*/
--v39; /*0x1024e585*/
}
while ( v39 != 0 ); /*0x1024e586*/
}
a1[4] = 0; /*0x1024e58b*/
a1[2] = 0; /*0x1024e58e*/
if ( v38 > 0xFu ) /*0x1024e591*/
{
a1[3] = 0; /*0x1024e5a7*/
a1[1] = 27; /*0x1024e5ab*/
}
else
{
a1[1] = 37; /*0x1024e598*/
a1[3] = v38; /*0x1024e59f*/
LOBYTE(v8) = v38; /*0x1024e593*/
}
}
}
else
{
v60 = sub_10178120(this: v35) & 0x7F; /*0x1024e66d*/
if ( v29 > 6 ) /*0x1024e671*/
{
v47 = v29 - 6; /*0x1024e673*/
do /*0x1024e67c*/
{
sub_10178120(this: v46); /*0x1024e676*/
--v47; /*0x1024e67b*/
}
while ( v47 != 0 ); /*0x1024e67c*/
}
*(_BYTE *)(v4 + 49) = v60; /*0x1024e682*/
a1[2] = 0; /*0x1024e689*/
a1[4] = 0; /*0x1024e68c*/
a1[1] = 22; /*0x1024e690*/
a1[3] = v60; /*0x1024e697*/
LOBYTE(v8) = v60; /*0x1024e686*/
}
return v8; /*0x1024e0e0*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
