// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AA100
// address: 0x100aa100
// end: 0x100aa78d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100AA100(unsigned int *a1)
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
char v19; // dl
char v20; // dl
unsigned int *v21; // edx
unsigned int v22; // esi
unsigned int v23; // esi
unsigned int *v24; // edx
unsigned int v25; // ecx
int v26; // ecx
char v27; // al
unsigned int v28; // edi
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // ecx
int v33; // ecx
int v34; // ecx
unsigned int v35; // edi
int v36; // ecx
unsigned __int8 v37; // bl
unsigned int v38; // edi
unsigned __int8 v39; // bl
int v40; // ecx
int v41; // ecx
int v42; // ecx
unsigned int v43; // edi
unsigned __int8 v44; // bl
int v45; // ecx
unsigned int v46; // edi
unsigned int v47; // edi
unsigned __int8 v49; // [esp+11h] [ebp-3h]
char v50; // [esp+11h] [ebp-3h]
char v51; // [esp+11h] [ebp-3h]
unsigned __int8 v52; // [esp+12h] [ebp-2h]
unsigned __int8 v53; // [esp+12h] [ebp-2h]
char v54; // [esp+12h] [ebp-2h]
char v55; // [esp+12h] [ebp-2h]
unsigned __int8 v56; // [esp+13h] [ebp-1h]
char v57; // [esp+13h] [ebp-1h]
char v58; // [esp+13h] [ebp-1h]
unsigned __int8 v59; // [esp+13h] [ebp-1h]

v2 = v1[252]; /*0x100aa101*/
v3 = v1[253] + 1; /*0x100aa115*/
v1[253] = v3; /*0x100aa117*/
v4 = (int)(v1 + 775); /*0x100aa122*/
if ( v3 <= v2 ) /*0x100aa128*/
{
v6 = (char *)v1[766]; /*0x100aa12e*/
v5 = *v6; /*0x100aa136*/
v1[766] = v6 + 1; /*0x100aa139*/
}
else
{
v5 = 0; /*0x100aa12a*/
}
v7 = v5 & 0xF; /*0x100aa146*/
v49 = v5 & 0xF; /*0x100aa14f*/
v9 = (v5 & 0xF0) - 128; /*0x100aa159*/
LOBYTE(v8) = byte_100AA7B4[v9]; /*0x100aa159*/
switch ( v9 ) /*0x100aa160*/
{
case 0: /*0x100aa160*/
v1[1819] = -1; /*0x100aa167*/
v52 = sub_10178120(a1: v1) & 0x7F; /*0x100aa178*/
v11 = sub_10178150(a1: v10); /*0x100aa17c*/
LOBYTE(v8) = sub_100A9AB0( /*0x100aa1a8*/
result: v4,
a2: v11,
a3: a1,
a4: v49,
a5: v52,
a6: *(unsigned __int8 *)(32 * v49 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v49 + v4 + 5490));
return v8; /*0x100aa1b5*/
case 1: /*0x100aa160*/
case 2: /*0x100aa160*/
case 3: /*0x100aa160*/
case 4: /*0x100aa160*/
case 5: /*0x100aa160*/
case 6: /*0x100aa160*/
case 7: /*0x100aa160*/
case 8: /*0x100aa160*/
case 9: /*0x100aa160*/
case 10: /*0x100aa160*/
case 11: /*0x100aa160*/
case 12: /*0x100aa160*/
case 13: /*0x100aa160*/
case 14: /*0x100aa160*/
case 15: /*0x100aa160*/
case 17: /*0x100aa160*/
case 18: /*0x100aa160*/
case 19: /*0x100aa160*/
case 20: /*0x100aa160*/
case 21: /*0x100aa160*/
case 22: /*0x100aa160*/
case 23: /*0x100aa160*/
case 24: /*0x100aa160*/
case 25: /*0x100aa160*/
case 26: /*0x100aa160*/
case 27: /*0x100aa160*/
case 28: /*0x100aa160*/
case 29: /*0x100aa160*/
case 30: /*0x100aa160*/
case 31: /*0x100aa160*/
case 33: /*0x100aa160*/
case 34: /*0x100aa160*/
case 35: /*0x100aa160*/
case 36: /*0x100aa160*/
case 37: /*0x100aa160*/
case 38: /*0x100aa160*/
case 39: /*0x100aa160*/
case 40: /*0x100aa160*/
case 41: /*0x100aa160*/
case 42: /*0x100aa160*/
case 43: /*0x100aa160*/
case 44: /*0x100aa160*/
case 45: /*0x100aa160*/
case 46: /*0x100aa160*/
case 47: /*0x100aa160*/
case 49: /*0x100aa160*/
case 50: /*0x100aa160*/
case 51: /*0x100aa160*/
case 52: /*0x100aa160*/
case 53: /*0x100aa160*/
case 54: /*0x100aa160*/
case 55: /*0x100aa160*/
case 56: /*0x100aa160*/
case 57: /*0x100aa160*/
case 58: /*0x100aa160*/
case 59: /*0x100aa160*/
case 60: /*0x100aa160*/
case 61: /*0x100aa160*/
case 62: /*0x100aa160*/
case 63: /*0x100aa160*/
case 65: /*0x100aa160*/
case 66: /*0x100aa160*/
case 67: /*0x100aa160*/
case 68: /*0x100aa160*/
case 69: /*0x100aa160*/
case 70: /*0x100aa160*/
case 71: /*0x100aa160*/
case 72: /*0x100aa160*/
case 73: /*0x100aa160*/
case 74: /*0x100aa160*/
case 75: /*0x100aa160*/
case 76: /*0x100aa160*/
case 77: /*0x100aa160*/
case 78: /*0x100aa160*/
case 79: /*0x100aa160*/
case 81: /*0x100aa160*/
case 82: /*0x100aa160*/
case 83: /*0x100aa160*/
case 84: /*0x100aa160*/
case 85: /*0x100aa160*/
case 86: /*0x100aa160*/
case 87: /*0x100aa160*/
case 88: /*0x100aa160*/
case 89: /*0x100aa160*/
case 90: /*0x100aa160*/
case 91: /*0x100aa160*/
case 92: /*0x100aa160*/
case 93: /*0x100aa160*/
case 94: /*0x100aa160*/
case 95: /*0x100aa160*/
case 97: /*0x100aa160*/
case 98: /*0x100aa160*/
case 99: /*0x100aa160*/
case 100: /*0x100aa160*/
case 101: /*0x100aa160*/
case 102: /*0x100aa160*/
case 103: /*0x100aa160*/
case 104: /*0x100aa160*/
case 105: /*0x100aa160*/
case 106: /*0x100aa160*/
case 107: /*0x100aa160*/
case 108: /*0x100aa160*/
case 109: /*0x100aa160*/
case 110: /*0x100aa160*/
case 111: /*0x100aa160*/
goto LABEL_51;
case 16: /*0x100aa160*/
v1[1819] = -1; /*0x100aa1b6*/
v53 = sub_10178120(a1: v1) & 0x7F; /*0x100aa1c7*/
v56 = sub_10178120(a1: v12) & 0x7F; /*0x100aa1d2*/
v14 = sub_10178150(a1: v13); /*0x100aa1e0*/
v15 = 32 * v49; /*0x100aa1e4*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x100aa1e7*/
*(_BYTE *)(v15 + v4 + 5504) = v56; /*0x100aa200*/
LOBYTE(v8) = sub_100A9AB0(result: v4, a2: v14, a3: a1, a4: v49, a5: v53, a6: v56, a7: v16); /*0x100aa20e*/
return v8; /*0x100aa21b*/
case 32: /*0x100aa160*/
sub_10178120(a1: v1); /*0x100aa21c*/
LOBYTE(v8) = sub_10178120(a1: v17); /*0x100aa221*/
goto LABEL_52; /*0x100aa226*/
case 48: /*0x100aa160*/
v54 = sub_10178120(a1: v1) & 0x7F; /*0x100aa232*/
LOBYTE(v8) = sub_10178120(a1: v18) & 0x7F; /*0x100aa240*/
switch ( v54 ) /*0x100aa252*/
{
case 0: /*0x100aa252*/
*(_BYTE *)(32 * v49 + v4 + 5488) = v8; /*0x100aa261*/
goto LABEL_52; /*0x100aa268*/
case 1: /*0x100aa252*/
if ( *(_BYTE *)(v4 + 4182) == v49 ) /*0x100aa28b*/
goto LABEL_52; /*0x100aa28b*/
if ( (_BYTE)v8 != 0 ) /*0x100aa293*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x100aa297*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x100aa29f*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x100aa2aa*/
else
LOBYTE(v8) = 2; /*0x100aa2a1*/
}
else
{
LOBYTE(v8) = 1; /*0x100aa299*/
}
}
a1[4] = 0; /*0x100aa2b3*/
a1[1] = 3; /*0x100aa2b7*/
a1[2] = v49; /*0x100aa2be*/
a1[3] = (unsigned __int8)v8; /*0x100aa2c1*/
return v8; /*0x100aa2c7*/
case 7: /*0x100aa252*/
*(_BYTE *)(32 * v49 + v4 + 5495) = v8; /*0x100aa2d2*/
a1[4] = 0; /*0x100aa2dd*/
a1[1] = 4; /*0x100aa2e1*/
a1[2] = v49; /*0x100aa2e8*/
a1[3] = (unsigned __int8)v8; /*0x100aa2eb*/
return v8; /*0x100aa2f1*/
case 10: /*0x100aa252*/
a1[4] = 0; /*0x100aa2fb*/
a1[1] = 5; /*0x100aa2ff*/
a1[2] = v49; /*0x100aa306*/
a1[3] = (unsigned __int8)v8; /*0x100aa309*/
return v8; /*0x100aa30f*/
case 11: /*0x100aa252*/
a1[4] = 0; /*0x100aa319*/
a1[1] = 6; /*0x100aa31d*/
a1[2] = v49; /*0x100aa324*/
a1[3] = (unsigned __int8)v8; /*0x100aa327*/
return v8; /*0x100aa32d*/
case 15: /*0x100aa252*/
a1[4] = 0; /*0x100aa353*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x100aa356*/
goto LABEL_26; /*0x100aa356*/
a1[1] = 13; /*0x100aa362*/
a1[2] = v49; /*0x100aa369*/
a1[3] = (unsigned __int8)v8; /*0x100aa36c*/
break; /*0x100aa372*/
case 32: /*0x100aa252*/
*(_BYTE *)(32 * v49 + v4 + 5489) = v8; /*0x100aa275*/
goto LABEL_52; /*0x100aa27c*/
case 64: /*0x100aa252*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x100aa335*/
a1[4] = 0; /*0x100aa33c*/
a1[1] = 7; /*0x100aa340*/
a1[2] = v49; /*0x100aa347*/
a1[3] = (unsigned __int8)v8; /*0x100aa34a*/
return v8; /*0x100aa350*/
case 71: /*0x100aa252*/
v19 = *(_BYTE *)(v4 + 4181); /*0x100aa386*/
a1[4] = 0; /*0x100aa392*/
if ( v49 != v19 ) /*0x100aa395*/
goto LABEL_26; /*0x100aa395*/
a1[1] = 8; /*0x100aa39f*/
a1[2] = v49; /*0x100aa3a6*/
a1[3] = (unsigned __int8)v8; /*0x100aa3a9*/
break; /*0x100aa3af*/
case 74: /*0x100aa252*/
v20 = *(_BYTE *)(v4 + 4181); /*0x100aa3b0*/
a1[4] = 0; /*0x100aa3bc*/
if ( v49 == v20 ) /*0x100aa3bf*/
{
a1[1] = 9; /*0x100aa3c9*/
a1[2] = v49; /*0x100aa3d0*/
a1[3] = (unsigned __int8)v8; /*0x100aa3d3*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x100aa373*/
a1[3] = 0; /*0x100aa377*/
a1[1] = 27; /*0x100aa37b*/
}
break; /*0x100aa3d9*/
case 120: /*0x100aa252*/
if ( (_BYTE)v8 != 0 ) /*0x100aa3dc*/
goto LABEL_52; /*0x100aa3dc*/
if ( v49 == *(_BYTE *)(v4 + 4182) ) /*0x100aa3ec*/
{
v21 = *(unsigned int **)(v4 + 4); /*0x100aa3ee*/
if ( v21 != nullptr ) /*0x100aa3f3*/
{
*(_DWORD *)(v4 + 4) = v21[8]; /*0x100aa3f8*/
*v21 = *a1; /*0x100aa3fe*/
v21[7] = 6; /*0x100aa402*/
v21[1] = 47; /*0x100aa409*/
v21[2] = 0; /*0x100aa410*/
v21[3] = 127; /*0x100aa413*/
v21[4] = 0; /*0x100aa41a*/
sub_1003F550(result: (_DWORD *)v4, a2: v21); /*0x100aa41d*/
}
}
v22 = *a1; /*0x100aa427*/
a1[1] = 16; /*0x100aa42e*/
a1[2] = v49; /*0x100aa435*/
a1[3] = 0; /*0x100aa438*/
a1[4] = 0; /*0x100aa43b*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v49, a3: v22); /*0x100aa43e*/
break; /*0x100aa448*/
case 121: /*0x100aa252*/
if ( (_BYTE)v8 != 0 ) /*0x100aa44b*/
goto LABEL_52; /*0x100aa44b*/
*(_BYTE *)(32 * v49 + v4 + 5504) = 100; /*0x100aa45b*/
a1[3] = 0; /*0x100aa464*/
a1[4] = 0; /*0x100aa467*/
a1[1] = 17; /*0x100aa46b*/
a1[2] = v49; /*0x100aa472*/
LOBYTE(v8) = v49; /*0x100aa451*/
break; /*0x100aa478*/
case 123: /*0x100aa252*/
if ( (_BYTE)v8 != 0 ) /*0x100aa47b*/
goto LABEL_52; /*0x100aa47b*/
v23 = *a1; /*0x100aa486*/
a1[1] = 18; /*0x100aa48d*/
a1[2] = v49; /*0x100aa494*/
a1[3] = 0; /*0x100aa497*/
a1[4] = 0; /*0x100aa49a*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v49, a3: v23); /*0x100aa49d*/
break; /*0x100aa4a7*/
case 126: /*0x100aa252*/
if ( (_BYTE)v8 != 1 ) /*0x100aa4aa*/
goto LABEL_52; /*0x100aa4aa*/
v8 = *(_DWORD *)(v4 + 4176); /*0x100aa4b5*/
if ( (v8 & (1 << v49)) != 0 ) /*0x100aa4c4*/
goto LABEL_52; /*0x100aa4c4*/
v8 |= 1 << v49; /*0x100aa4ca*/
*(_DWORD *)(v4 + 4176) = v8; /*0x100aa4cc*/
a1[3] = 0; /*0x100aa4d3*/
a1[4] = 0; /*0x100aa4d6*/
a1[1] = 19; /*0x100aa4da*/
a1[2] = v49; /*0x100aa4e1*/
break; /*0x100aa4e7*/
default:
goto LABEL_52;
}
return v8; /*0x100aa4e7*/
case 64: /*0x100aa160*/
*(_BYTE *)(32 * v49 + v4 + 5491) = sub_10178120(a1: v1) & 0x7F; /*0x100aa500*/
LOBYTE(v8) = sub_1010FB80(a1); /*0x100aa507*/
return v8; /*0x100aa511*/
case 80: /*0x100aa160*/
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x100aa517*/
if ( (unsigned __int8)v8 <= 0x3Fu && v49 == *(_BYTE *)(v4 + 4182) ) /*0x100aa52b*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x100aa52d*/
if ( v24 != nullptr ) /*0x100aa532*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x100aa537*/
v25 = *a1; /*0x100aa53a*/
v24[3] = (unsigned __int8)v8; /*0x100aa540*/
*v24 = v25; /*0x100aa545*/
v24[7] = 6; /*0x100aa547*/
v24[1] = 47; /*0x100aa54e*/
v24[2] = 0; /*0x100aa555*/
v24[4] = 0; /*0x100aa558*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x100aa55b*/
}
}
goto LABEL_52; /*0x100aa560*/
case 96: /*0x100aa160*/
sub_10178120(a1: v1); /*0x100aa562*/
v27 = sub_10178120(a1: v26); /*0x100aa567*/
a1[4] = 0; /*0x100aa572*/
v8 = (v27 & 0x7F) << 7; /*0x100aa578*/
a1[1] = 21; /*0x100aa57c*/
a1[2] = v49; /*0x100aa583*/
a1[3] = v8; /*0x100aa586*/
return v8; /*0x100aa58c*/
case 112: /*0x100aa160*/
if ( v7 == 15 ) /*0x100aa590*/
{
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x100aa597*/
if ( (_BYTE)v8 == 47 ) /*0x100aa59b*/
LABEL_51:
v1[253] = v1[252]; /*0x100aa59d*/
goto LABEL_52; /*0x100aa5a3*/
}
v28 = sub_10178150(a1: v1); /*0x100aa5c4*/
v55 = sub_10178120(a1: v29); /*0x100aa5cb*/
v57 = sub_10178120(a1: v30); /*0x100aa5d4*/
v50 = sub_10178120(a1: v31); /*0x100aa5dd*/
LOBYTE(v8) = sub_10178120(a1: v32); /*0x100aa5e1*/
if ( v55 != 67 || v57 != 121 || v50 != 7 || (_BYTE)v8 != 127 ) /*0x100aa609*/
{
if ( v28 > 4 ) /*0x100aa771*/
{
v47 = v28 - 4; /*0x100aa777*/
do /*0x100aa786*/
{
LOBYTE(v8) = sub_10178120(a1: v33); /*0x100aa780*/
--v47; /*0x100aa785*/
}
while ( v47 != 0 ); /*0x100aa786*/
}
goto LABEL_52; /*0x100aa786*/
}
LOBYTE(v8) = sub_10178120(a1: v33) & 0x7F; /*0x100aa614*/
if ( (_BYTE)v8 != 0 ) /*0x100aa616*/
{
if ( (_BYTE)v8 == 11 ) /*0x100aa61e*/
{
v39 = sub_10178120(a1: v34) & 0x7F; /*0x100aa68d*/
v51 = sub_10178120(a1: v40) & 0x7F; /*0x100aa697*/
LOBYTE(v8) = sub_10178120(a1: v41) & 0x7F; /*0x100aa6a0*/
v58 = v8; /*0x100aa6a5*/
if ( v28 > 8 ) /*0x100aa6a9*/
{
v43 = v28 - 8; /*0x100aa6ab*/
do /*0x100aa6b6*/
{
sub_10178120(a1: v42); /*0x100aa6b0*/
--v43; /*0x100aa6b5*/
}
while ( v43 != 0 ); /*0x100aa6b6*/
LOBYTE(v8) = v58; /*0x100aa6b8*/
}
if ( v39 == 0 || v39 > 0x20u ) /*0x100aa6c8*/
goto LABEL_52; /*0x100aa6c8*/
v44 = v39 - 1; /*0x100aa6d3*/
a1[2] = 0; /*0x100aa6d7*/
switch ( v51 ) /*0x100aa6da*/
{
case 0: /*0x100aa6da*/
a1[1] = 35; /*0x100aa722*/
a1[3] = v44; /*0x100aa729*/
a1[4] = (unsigned __int8)v8; /*0x100aa72c*/
break;
case 1: /*0x100aa6da*/
a1[1] = 35; /*0x100aa705*/
a1[3] = v44; /*0x100aa70c*/
a1[4] = 255; /*0x100aa70f*/
break;
case 2: /*0x100aa6da*/
a1[1] = 35; /*0x100aa6eb*/
a1[3] = v44; /*0x100aa6f2*/
a1[4] = 128; /*0x100aa6f5*/
break;
default:
goto LABEL_53; /*0x100aa6e0*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x100aa622*/
{
if ( v28 > 5 ) /*0x100aa627*/
{
v35 = v28 - 5; /*0x100aa629*/
do /*0x100aa636*/
{
LOBYTE(v8) = sub_10178120(a1: v34); /*0x100aa630*/
--v35; /*0x100aa635*/
}
while ( v35 != 0 ); /*0x100aa636*/
}
LABEL_52:
a1[2] = 0; /*0x100aa5a9*/
LABEL_53:
a1[3] = 0; /*0x100aa5ac*/
a1[4] = 0; /*0x100aa5b0*/
a1[1] = 27; /*0x100aa5b4*/
return v8; /*0x100aa5be*/
}
LOBYTE(v8) = sub_10178120(a1: v34); /*0x100aa63d*/
v37 = v8 & 0x7F; /*0x100aa644*/
if ( v28 > 6 ) /*0x100aa64a*/
{
v38 = v28 - 6; /*0x100aa64c*/
do /*0x100aa656*/
{
LOBYTE(v8) = sub_10178120(a1: v36); /*0x100aa650*/
--v38; /*0x100aa655*/
}
while ( v38 != 0 ); /*0x100aa656*/
}
a1[4] = 0; /*0x100aa65b*/
a1[2] = 0; /*0x100aa65e*/
if ( v37 > 0xFu ) /*0x100aa661*/
{
a1[3] = 0; /*0x100aa677*/
a1[1] = 27; /*0x100aa67b*/
}
else
{
a1[1] = 37; /*0x100aa668*/
a1[3] = v37; /*0x100aa66f*/
LOBYTE(v8) = v37; /*0x100aa663*/
}
}
}
else
{
v59 = sub_10178120(a1: v34) & 0x7F; /*0x100aa73d*/
if ( v28 > 6 ) /*0x100aa741*/
{
v46 = v28 - 6; /*0x100aa743*/
do /*0x100aa74c*/
{
sub_10178120(a1: v45); /*0x100aa746*/
--v46; /*0x100aa74b*/
}
while ( v46 != 0 ); /*0x100aa74c*/
}
*(_BYTE *)(v4 + 49) = v59; /*0x100aa752*/
a1[2] = 0; /*0x100aa759*/
a1[4] = 0; /*0x100aa75c*/
a1[1] = 22; /*0x100aa760*/
a1[3] = v59; /*0x100aa767*/
LOBYTE(v8) = v59; /*0x100aa756*/
}
return v8; /*0x100aa1b0*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
