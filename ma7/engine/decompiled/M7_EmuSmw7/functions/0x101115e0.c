// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101115E0
// address: 0x101115e0
// end: 0x10111c6d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101115E0(unsigned int *a1)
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
_BYTE *v24; // edi
unsigned int *v25; // edx
unsigned int v26; // ecx
int v27; // ecx
char v28; // al
unsigned int v29; // edi
int v30; // ecx
int v31; // ecx
int v32; // ecx
int v33; // ecx
int v34; // ecx
int v35; // ecx
unsigned int v36; // edi
int v37; // ecx
unsigned __int8 v38; // bl
unsigned int v39; // edi
unsigned __int8 v40; // bl
int v41; // ecx
int v42; // ecx
int v43; // ecx
unsigned int v44; // edi
unsigned __int8 v45; // bl
int v46; // ecx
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

v2 = v1[252]; /*0x101115e1*/
v3 = v1[253] + 1; /*0x101115f5*/
v1[253] = v3; /*0x101115f7*/
v4 = (int)(v1 + 775); /*0x10111602*/
if ( v3 <= v2 ) /*0x10111608*/
{
v6 = (char *)v1[766]; /*0x1011160e*/
v5 = *v6; /*0x10111616*/
v1[766] = v6 + 1; /*0x10111619*/
}
else
{
v5 = 0; /*0x1011160a*/
}
v7 = v5 & 0xF; /*0x10111626*/
v50 = v5 & 0xF; /*0x1011162f*/
v9 = (v5 & 0xF0) - 128; /*0x10111639*/
LOBYTE(v8) = byte_10111C94[v9]; /*0x10111639*/
switch ( v9 ) /*0x10111640*/
{
case 0: /*0x10111640*/
v1[1819] = -1; /*0x10111647*/
v53 = sub_10178120(a1: v1) & 0x7F; /*0x10111658*/
v11 = sub_10178150(a1: v10); /*0x1011165c*/
LOBYTE(v8) = sub_10110F90( /*0x10111688*/
result: v4,
a2: v11,
a3: a1,
a4: v50,
a5: v53,
a6: *(unsigned __int8 *)(32 * v50 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v50 + v4 + 5490));
return v8; /*0x10111695*/
case 1: /*0x10111640*/
case 2: /*0x10111640*/
case 3: /*0x10111640*/
case 4: /*0x10111640*/
case 5: /*0x10111640*/
case 6: /*0x10111640*/
case 7: /*0x10111640*/
case 8: /*0x10111640*/
case 9: /*0x10111640*/
case 10: /*0x10111640*/
case 11: /*0x10111640*/
case 12: /*0x10111640*/
case 13: /*0x10111640*/
case 14: /*0x10111640*/
case 15: /*0x10111640*/
case 17: /*0x10111640*/
case 18: /*0x10111640*/
case 19: /*0x10111640*/
case 20: /*0x10111640*/
case 21: /*0x10111640*/
case 22: /*0x10111640*/
case 23: /*0x10111640*/
case 24: /*0x10111640*/
case 25: /*0x10111640*/
case 26: /*0x10111640*/
case 27: /*0x10111640*/
case 28: /*0x10111640*/
case 29: /*0x10111640*/
case 30: /*0x10111640*/
case 31: /*0x10111640*/
case 33: /*0x10111640*/
case 34: /*0x10111640*/
case 35: /*0x10111640*/
case 36: /*0x10111640*/
case 37: /*0x10111640*/
case 38: /*0x10111640*/
case 39: /*0x10111640*/
case 40: /*0x10111640*/
case 41: /*0x10111640*/
case 42: /*0x10111640*/
case 43: /*0x10111640*/
case 44: /*0x10111640*/
case 45: /*0x10111640*/
case 46: /*0x10111640*/
case 47: /*0x10111640*/
case 49: /*0x10111640*/
case 50: /*0x10111640*/
case 51: /*0x10111640*/
case 52: /*0x10111640*/
case 53: /*0x10111640*/
case 54: /*0x10111640*/
case 55: /*0x10111640*/
case 56: /*0x10111640*/
case 57: /*0x10111640*/
case 58: /*0x10111640*/
case 59: /*0x10111640*/
case 60: /*0x10111640*/
case 61: /*0x10111640*/
case 62: /*0x10111640*/
case 63: /*0x10111640*/
case 65: /*0x10111640*/
case 66: /*0x10111640*/
case 67: /*0x10111640*/
case 68: /*0x10111640*/
case 69: /*0x10111640*/
case 70: /*0x10111640*/
case 71: /*0x10111640*/
case 72: /*0x10111640*/
case 73: /*0x10111640*/
case 74: /*0x10111640*/
case 75: /*0x10111640*/
case 76: /*0x10111640*/
case 77: /*0x10111640*/
case 78: /*0x10111640*/
case 79: /*0x10111640*/
case 81: /*0x10111640*/
case 82: /*0x10111640*/
case 83: /*0x10111640*/
case 84: /*0x10111640*/
case 85: /*0x10111640*/
case 86: /*0x10111640*/
case 87: /*0x10111640*/
case 88: /*0x10111640*/
case 89: /*0x10111640*/
case 90: /*0x10111640*/
case 91: /*0x10111640*/
case 92: /*0x10111640*/
case 93: /*0x10111640*/
case 94: /*0x10111640*/
case 95: /*0x10111640*/
case 97: /*0x10111640*/
case 98: /*0x10111640*/
case 99: /*0x10111640*/
case 100: /*0x10111640*/
case 101: /*0x10111640*/
case 102: /*0x10111640*/
case 103: /*0x10111640*/
case 104: /*0x10111640*/
case 105: /*0x10111640*/
case 106: /*0x10111640*/
case 107: /*0x10111640*/
case 108: /*0x10111640*/
case 109: /*0x10111640*/
case 110: /*0x10111640*/
case 111: /*0x10111640*/
goto LABEL_51;
case 16: /*0x10111640*/
v1[1819] = -1; /*0x10111696*/
v54 = sub_10178120(a1: v1) & 0x7F; /*0x101116a7*/
v57 = sub_10178120(a1: v12) & 0x7F; /*0x101116b2*/
v14 = sub_10178150(a1: v13); /*0x101116c0*/
v15 = 32 * v50; /*0x101116c4*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x101116c7*/
*(_BYTE *)(v15 + v4 + 5504) = v57; /*0x101116e0*/
LOBYTE(v8) = sub_10110F90(result: v4, a2: v14, a3: a1, a4: v50, a5: v54, a6: v57, a7: v16); /*0x101116ee*/
return v8; /*0x101116fb*/
case 32: /*0x10111640*/
sub_10178120(a1: v1); /*0x101116fc*/
LOBYTE(v8) = sub_10178120(a1: v17); /*0x10111701*/
goto LABEL_52; /*0x10111706*/
case 48: /*0x10111640*/
v55 = sub_10178120(a1: v1) & 0x7F; /*0x10111712*/
LOBYTE(v8) = sub_10178120(a1: v18) & 0x7F; /*0x10111720*/
switch ( v55 ) /*0x10111732*/
{
case 0: /*0x10111732*/
*(_BYTE *)(32 * v50 + v4 + 5488) = v8; /*0x10111741*/
goto LABEL_52; /*0x10111748*/
case 1: /*0x10111732*/
if ( *(_BYTE *)(v4 + 4182) == v50 ) /*0x1011176b*/
goto LABEL_52; /*0x1011176b*/
if ( (_BYTE)v8 != 0 ) /*0x10111773*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x10111777*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x1011177f*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x1011178a*/
else
LOBYTE(v8) = 2; /*0x10111781*/
}
else
{
LOBYTE(v8) = 1; /*0x10111779*/
}
}
a1[4] = 0; /*0x10111793*/
a1[1] = 3; /*0x10111797*/
a1[2] = v50; /*0x1011179e*/
a1[3] = (unsigned __int8)v8; /*0x101117a1*/
return v8; /*0x101117a7*/
case 7: /*0x10111732*/
*(_BYTE *)(32 * v50 + v4 + 5495) = v8; /*0x101117b2*/
a1[4] = 0; /*0x101117bd*/
a1[1] = 4; /*0x101117c1*/
a1[2] = v50; /*0x101117c8*/
a1[3] = (unsigned __int8)v8; /*0x101117cb*/
return v8; /*0x101117d1*/
case 10: /*0x10111732*/
a1[4] = 0; /*0x101117db*/
a1[1] = 5; /*0x101117df*/
a1[2] = v50; /*0x101117e6*/
a1[3] = (unsigned __int8)v8; /*0x101117e9*/
return v8; /*0x101117ef*/
case 11: /*0x10111732*/
a1[4] = 0; /*0x101117f9*/
a1[1] = 6; /*0x101117fd*/
a1[2] = v50; /*0x10111804*/
a1[3] = (unsigned __int8)v8; /*0x10111807*/
return v8; /*0x1011180d*/
case 15: /*0x10111732*/
a1[4] = 0; /*0x10111833*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x10111836*/
goto LABEL_26; /*0x10111836*/
a1[1] = 13; /*0x10111842*/
a1[2] = v50; /*0x10111849*/
a1[3] = (unsigned __int8)v8; /*0x1011184c*/
break; /*0x10111852*/
case 32: /*0x10111732*/
*(_BYTE *)(32 * v50 + v4 + 5489) = v8; /*0x10111755*/
goto LABEL_52; /*0x1011175c*/
case 64: /*0x10111732*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10111815*/
a1[4] = 0; /*0x1011181c*/
a1[1] = 7; /*0x10111820*/
a1[2] = v50; /*0x10111827*/
a1[3] = (unsigned __int8)v8; /*0x1011182a*/
return v8; /*0x10111830*/
case 71: /*0x10111732*/
v19 = *(_BYTE *)(v4 + 4181); /*0x10111866*/
a1[4] = 0; /*0x10111872*/
if ( v50 != v19 ) /*0x10111875*/
goto LABEL_26; /*0x10111875*/
a1[1] = 8; /*0x1011187f*/
a1[2] = v50; /*0x10111886*/
a1[3] = (unsigned __int8)v8; /*0x10111889*/
break; /*0x1011188f*/
case 74: /*0x10111732*/
v20 = *(_BYTE *)(v4 + 4181); /*0x10111890*/
a1[4] = 0; /*0x1011189c*/
if ( v50 == v20 ) /*0x1011189f*/
{
a1[1] = 9; /*0x101118a9*/
a1[2] = v50; /*0x101118b0*/
a1[3] = (unsigned __int8)v8; /*0x101118b3*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x10111853*/
a1[3] = 0; /*0x10111857*/
a1[1] = 27; /*0x1011185b*/
}
break; /*0x101118b9*/
case 120: /*0x10111732*/
if ( (_BYTE)v8 != 0 ) /*0x101118bc*/
goto LABEL_52; /*0x101118bc*/
if ( v50 == *(_BYTE *)(v4 + 4182) ) /*0x101118cc*/
{
v21 = *(unsigned int **)(v4 + 4); /*0x101118ce*/
if ( v21 != nullptr ) /*0x101118d3*/
{
*(_DWORD *)(v4 + 4) = v21[8]; /*0x101118d8*/
*v21 = *a1; /*0x101118de*/
v21[7] = 6; /*0x101118e2*/
v21[1] = 47; /*0x101118e9*/
v21[2] = 0; /*0x101118f0*/
v21[3] = 127; /*0x101118f3*/
v21[4] = 0; /*0x101118fa*/
sub_1003F550(result: (_DWORD *)v4, a2: v21); /*0x101118fd*/
}
}
v22 = *a1; /*0x10111907*/
a1[1] = 16; /*0x1011190e*/
a1[2] = v50; /*0x10111915*/
a1[3] = 0; /*0x10111918*/
a1[4] = 0; /*0x1011191b*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v22); /*0x1011191e*/
break; /*0x10111928*/
case 121: /*0x10111732*/
if ( (_BYTE)v8 != 0 ) /*0x1011192b*/
goto LABEL_52; /*0x1011192b*/
*(_BYTE *)(32 * v50 + v4 + 5504) = 100; /*0x1011193b*/
a1[3] = 0; /*0x10111944*/
a1[4] = 0; /*0x10111947*/
a1[1] = 17; /*0x1011194b*/
a1[2] = v50; /*0x10111952*/
LOBYTE(v8) = v50; /*0x10111931*/
break; /*0x10111958*/
case 123: /*0x10111732*/
if ( (_BYTE)v8 != 0 ) /*0x1011195b*/
goto LABEL_52; /*0x1011195b*/
v23 = *a1; /*0x10111966*/
a1[1] = 18; /*0x1011196d*/
a1[2] = v50; /*0x10111974*/
a1[3] = 0; /*0x10111977*/
a1[4] = 0; /*0x1011197a*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v23); /*0x1011197d*/
break; /*0x10111987*/
case 126: /*0x10111732*/
if ( (_BYTE)v8 != 1 ) /*0x1011198a*/
goto LABEL_52; /*0x1011198a*/
v8 = *(_DWORD *)(v4 + 4176); /*0x10111995*/
if ( (v8 & (1 << v50)) != 0 ) /*0x101119a4*/
goto LABEL_52; /*0x101119a4*/
v8 |= 1 << v50; /*0x101119aa*/
*(_DWORD *)(v4 + 4176) = v8; /*0x101119ac*/
a1[3] = 0; /*0x101119b3*/
a1[4] = 0; /*0x101119b6*/
a1[1] = 19; /*0x101119ba*/
a1[2] = v50; /*0x101119c1*/
break; /*0x101119c7*/
default:
goto LABEL_52;
}
return v8; /*0x101119c7*/
case 64: /*0x10111640*/
v24 = (_BYTE *)(32 * v50 + v4 + 5488); /*0x101119d2*/
v24[3] = sub_10178120(a1: v1) & 0x7F; /*0x101119e0*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v24, a2: a1, a3: v50); /*0x101119e7*/
return v8; /*0x101119f1*/
case 80: /*0x10111640*/
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x101119f7*/
if ( (unsigned __int8)v8 <= 0x3Fu && v50 == *(_BYTE *)(v4 + 4182) ) /*0x10111a0b*/
{
v25 = *(unsigned int **)(v4 + 4); /*0x10111a0d*/
if ( v25 != nullptr ) /*0x10111a12*/
{
*(_DWORD *)(v4 + 4) = v25[8]; /*0x10111a17*/
v26 = *a1; /*0x10111a1a*/
v25[3] = (unsigned __int8)v8; /*0x10111a20*/
*v25 = v26; /*0x10111a25*/
v25[7] = 6; /*0x10111a27*/
v25[1] = 47; /*0x10111a2e*/
v25[2] = 0; /*0x10111a35*/
v25[4] = 0; /*0x10111a38*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v25); /*0x10111a3b*/
}
}
goto LABEL_52; /*0x10111a40*/
case 96: /*0x10111640*/
sub_10178120(a1: v1); /*0x10111a42*/
v28 = sub_10178120(a1: v27); /*0x10111a47*/
a1[4] = 0; /*0x10111a52*/
v8 = (v28 & 0x7F) << 7; /*0x10111a58*/
a1[1] = 21; /*0x10111a5c*/
a1[2] = v50; /*0x10111a63*/
a1[3] = v8; /*0x10111a66*/
return v8; /*0x10111a6c*/
case 112: /*0x10111640*/
if ( v7 == 15 ) /*0x10111a70*/
{
LOBYTE(v8) = sub_10178120(a1: v1) & 0x7F; /*0x10111a77*/
if ( (_BYTE)v8 == 47 ) /*0x10111a7b*/
LABEL_51:
v1[253] = v1[252]; /*0x10111a7d*/
goto LABEL_52; /*0x10111a83*/
}
v29 = sub_10178150(a1: v1); /*0x10111aa4*/
v56 = sub_10178120(a1: v30); /*0x10111aab*/
v58 = sub_10178120(a1: v31); /*0x10111ab4*/
v51 = sub_10178120(a1: v32); /*0x10111abd*/
LOBYTE(v8) = sub_10178120(a1: v33); /*0x10111ac1*/
if ( v56 != 67 || v58 != 121 || v51 != 7 || (_BYTE)v8 != 127 ) /*0x10111ae9*/
{
if ( v29 > 4 ) /*0x10111c51*/
{
v48 = v29 - 4; /*0x10111c57*/
do /*0x10111c66*/
{
LOBYTE(v8) = sub_10178120(a1: v34); /*0x10111c60*/
--v48; /*0x10111c65*/
}
while ( v48 != 0 ); /*0x10111c66*/
}
goto LABEL_52; /*0x10111c66*/
}
LOBYTE(v8) = sub_10178120(a1: v34) & 0x7F; /*0x10111af4*/
if ( (_BYTE)v8 != 0 ) /*0x10111af6*/
{
if ( (_BYTE)v8 == 11 ) /*0x10111afe*/
{
v40 = sub_10178120(a1: v35) & 0x7F; /*0x10111b6d*/
v52 = sub_10178120(a1: v41) & 0x7F; /*0x10111b77*/
LOBYTE(v8) = sub_10178120(a1: v42) & 0x7F; /*0x10111b80*/
v59 = v8; /*0x10111b85*/
if ( v29 > 8 ) /*0x10111b89*/
{
v44 = v29 - 8; /*0x10111b8b*/
do /*0x10111b96*/
{
sub_10178120(a1: v43); /*0x10111b90*/
--v44; /*0x10111b95*/
}
while ( v44 != 0 ); /*0x10111b96*/
LOBYTE(v8) = v59; /*0x10111b98*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x10111ba8*/
goto LABEL_52; /*0x10111ba8*/
v45 = v40 - 1; /*0x10111bb3*/
a1[2] = 0; /*0x10111bb7*/
switch ( v52 ) /*0x10111bba*/
{
case 0: /*0x10111bba*/
a1[1] = 35; /*0x10111c02*/
a1[3] = v45; /*0x10111c09*/
a1[4] = (unsigned __int8)v8; /*0x10111c0c*/
break;
case 1: /*0x10111bba*/
a1[1] = 35; /*0x10111be5*/
a1[3] = v45; /*0x10111bec*/
a1[4] = 255; /*0x10111bef*/
break;
case 2: /*0x10111bba*/
a1[1] = 35; /*0x10111bcb*/
a1[3] = v45; /*0x10111bd2*/
a1[4] = 128; /*0x10111bd5*/
break;
default:
goto LABEL_53; /*0x10111bc0*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x10111b02*/
{
if ( v29 > 5 ) /*0x10111b07*/
{
v36 = v29 - 5; /*0x10111b09*/
do /*0x10111b16*/
{
LOBYTE(v8) = sub_10178120(a1: v35); /*0x10111b10*/
--v36; /*0x10111b15*/
}
while ( v36 != 0 ); /*0x10111b16*/
}
LABEL_52:
a1[2] = 0; /*0x10111a89*/
LABEL_53:
a1[3] = 0; /*0x10111a8c*/
a1[4] = 0; /*0x10111a90*/
a1[1] = 27; /*0x10111a94*/
return v8; /*0x10111a9e*/
}
LOBYTE(v8) = sub_10178120(a1: v35); /*0x10111b1d*/
v38 = v8 & 0x7F; /*0x10111b24*/
if ( v29 > 6 ) /*0x10111b2a*/
{
v39 = v29 - 6; /*0x10111b2c*/
do /*0x10111b36*/
{
LOBYTE(v8) = sub_10178120(a1: v37); /*0x10111b30*/
--v39; /*0x10111b35*/
}
while ( v39 != 0 ); /*0x10111b36*/
}
a1[4] = 0; /*0x10111b3b*/
a1[2] = 0; /*0x10111b3e*/
if ( v38 > 0xFu ) /*0x10111b41*/
{
a1[3] = 0; /*0x10111b57*/
a1[1] = 27; /*0x10111b5b*/
}
else
{
a1[1] = 37; /*0x10111b48*/
a1[3] = v38; /*0x10111b4f*/
LOBYTE(v8) = v38; /*0x10111b43*/
}
}
}
else
{
v60 = sub_10178120(a1: v35) & 0x7F; /*0x10111c1d*/
if ( v29 > 6 ) /*0x10111c21*/
{
v47 = v29 - 6; /*0x10111c23*/
do /*0x10111c2c*/
{
sub_10178120(a1: v46); /*0x10111c26*/
--v47; /*0x10111c2b*/
}
while ( v47 != 0 ); /*0x10111c2c*/
}
*(_BYTE *)(v4 + 49) = v60; /*0x10111c32*/
a1[2] = 0; /*0x10111c39*/
a1[4] = 0; /*0x10111c3c*/
a1[1] = 22; /*0x10111c40*/
a1[3] = v60; /*0x10111c47*/
LOBYTE(v8) = v60; /*0x10111c36*/
}
return v8; /*0x10111690*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
