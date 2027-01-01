// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10178900
// address: 0x10178900
// end: 0x10178f8d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10178900(unsigned int *a1)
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

v2 = v1[252]; /*0x10178901*/
v3 = v1[253] + 1; /*0x10178915*/
v1[253] = v3; /*0x10178917*/
v4 = (int)(v1 + 775); /*0x10178922*/
if ( v3 <= v2 ) /*0x10178928*/
{
v6 = (char *)v1[766]; /*0x1017892e*/
v5 = *v6; /*0x10178936*/
v1[766] = (unsigned int)(v6 + 1); /*0x10178939*/
}
else
{
v5 = 0; /*0x1017892a*/
}
v7 = v5 & 0xF; /*0x10178946*/
v50 = v5 & 0xF; /*0x1017894f*/
v9 = (v5 & 0xF0) - 128; /*0x10178959*/
LOBYTE(v8) = byte_10178FB4[v9]; /*0x10178959*/
switch ( v9 ) /*0x10178960*/
{
case 0: /*0x10178960*/
v1[1819] = 0xFFFFFFFF; /*0x10178967*/
v53 = sub_10178120(this: v1) & 0x7F; /*0x10178978*/
v11 = sub_10178150(this: v10); /*0x1017897c*/
LOBYTE(v8) = (unsigned __int8)sub_101782B0( /*0x101789a8*/
result: (_DWORD *)v4,
a2: v11,
a3: a1,
a4: v50,
a5: v53,
a6: *(unsigned __int8 *)(32 * v50 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v50 + v4 + 5490));
return v8; /*0x101789b5*/
case 1: /*0x10178960*/
case 2: /*0x10178960*/
case 3: /*0x10178960*/
case 4: /*0x10178960*/
case 5: /*0x10178960*/
case 6: /*0x10178960*/
case 7: /*0x10178960*/
case 8: /*0x10178960*/
case 9: /*0x10178960*/
case 10: /*0x10178960*/
case 11: /*0x10178960*/
case 12: /*0x10178960*/
case 13: /*0x10178960*/
case 14: /*0x10178960*/
case 15: /*0x10178960*/
case 17: /*0x10178960*/
case 18: /*0x10178960*/
case 19: /*0x10178960*/
case 20: /*0x10178960*/
case 21: /*0x10178960*/
case 22: /*0x10178960*/
case 23: /*0x10178960*/
case 24: /*0x10178960*/
case 25: /*0x10178960*/
case 26: /*0x10178960*/
case 27: /*0x10178960*/
case 28: /*0x10178960*/
case 29: /*0x10178960*/
case 30: /*0x10178960*/
case 31: /*0x10178960*/
case 33: /*0x10178960*/
case 34: /*0x10178960*/
case 35: /*0x10178960*/
case 36: /*0x10178960*/
case 37: /*0x10178960*/
case 38: /*0x10178960*/
case 39: /*0x10178960*/
case 40: /*0x10178960*/
case 41: /*0x10178960*/
case 42: /*0x10178960*/
case 43: /*0x10178960*/
case 44: /*0x10178960*/
case 45: /*0x10178960*/
case 46: /*0x10178960*/
case 47: /*0x10178960*/
case 49: /*0x10178960*/
case 50: /*0x10178960*/
case 51: /*0x10178960*/
case 52: /*0x10178960*/
case 53: /*0x10178960*/
case 54: /*0x10178960*/
case 55: /*0x10178960*/
case 56: /*0x10178960*/
case 57: /*0x10178960*/
case 58: /*0x10178960*/
case 59: /*0x10178960*/
case 60: /*0x10178960*/
case 61: /*0x10178960*/
case 62: /*0x10178960*/
case 63: /*0x10178960*/
case 65: /*0x10178960*/
case 66: /*0x10178960*/
case 67: /*0x10178960*/
case 68: /*0x10178960*/
case 69: /*0x10178960*/
case 70: /*0x10178960*/
case 71: /*0x10178960*/
case 72: /*0x10178960*/
case 73: /*0x10178960*/
case 74: /*0x10178960*/
case 75: /*0x10178960*/
case 76: /*0x10178960*/
case 77: /*0x10178960*/
case 78: /*0x10178960*/
case 79: /*0x10178960*/
case 81: /*0x10178960*/
case 82: /*0x10178960*/
case 83: /*0x10178960*/
case 84: /*0x10178960*/
case 85: /*0x10178960*/
case 86: /*0x10178960*/
case 87: /*0x10178960*/
case 88: /*0x10178960*/
case 89: /*0x10178960*/
case 90: /*0x10178960*/
case 91: /*0x10178960*/
case 92: /*0x10178960*/
case 93: /*0x10178960*/
case 94: /*0x10178960*/
case 95: /*0x10178960*/
case 97: /*0x10178960*/
case 98: /*0x10178960*/
case 99: /*0x10178960*/
case 100: /*0x10178960*/
case 101: /*0x10178960*/
case 102: /*0x10178960*/
case 103: /*0x10178960*/
case 104: /*0x10178960*/
case 105: /*0x10178960*/
case 106: /*0x10178960*/
case 107: /*0x10178960*/
case 108: /*0x10178960*/
case 109: /*0x10178960*/
case 110: /*0x10178960*/
case 111: /*0x10178960*/
goto LABEL_51;
case 16: /*0x10178960*/
v1[1819] = 0xFFFFFFFF; /*0x101789b6*/
v54 = sub_10178120(this: v1) & 0x7F; /*0x101789c7*/
v57 = sub_10178120(this: v12) & 0x7F; /*0x101789d2*/
v14 = sub_10178150(this: v13); /*0x101789e0*/
v15 = 32 * v50; /*0x101789e4*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x101789e7*/
*(_BYTE *)(v15 + v4 + 5504) = v57; /*0x10178a00*/
LOBYTE(v8) = (unsigned __int8)sub_101782B0( /*0x10178a0e*/
result: (_DWORD *)v4,
a2: v14,
a3: a1,
a4: v50,
a5: v54,
a6: v57,
a7: v16);
return v8; /*0x10178a1b*/
case 32: /*0x10178960*/
sub_10178120(this: v1); /*0x10178a1c*/
LOBYTE(v8) = sub_10178120(this: v17); /*0x10178a21*/
goto LABEL_52; /*0x10178a26*/
case 48: /*0x10178960*/
v55 = sub_10178120(this: v1) & 0x7F; /*0x10178a32*/
LOBYTE(v8) = sub_10178120(this: v18) & 0x7F; /*0x10178a40*/
switch ( v55 ) /*0x10178a52*/
{
case 0: /*0x10178a52*/
*(_BYTE *)(32 * v50 + v4 + 5488) = v8; /*0x10178a61*/
goto LABEL_52; /*0x10178a68*/
case 1: /*0x10178a52*/
if ( *(_BYTE *)(v4 + 4182) == v50 ) /*0x10178a8b*/
goto LABEL_52; /*0x10178a8b*/
if ( (_BYTE)v8 != 0 ) /*0x10178a93*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x10178a97*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x10178a9f*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x10178aaa*/
else
LOBYTE(v8) = 2; /*0x10178aa1*/
}
else
{
LOBYTE(v8) = 1; /*0x10178a99*/
}
}
a1[4] = 0; /*0x10178ab3*/
a1[1] = 3; /*0x10178ab7*/
a1[2] = v50; /*0x10178abe*/
a1[3] = (unsigned __int8)v8; /*0x10178ac1*/
return v8; /*0x10178ac7*/
case 7: /*0x10178a52*/
*(_BYTE *)(32 * v50 + v4 + 5495) = v8; /*0x10178ad2*/
a1[4] = 0; /*0x10178add*/
a1[1] = 4; /*0x10178ae1*/
a1[2] = v50; /*0x10178ae8*/
a1[3] = (unsigned __int8)v8; /*0x10178aeb*/
return v8; /*0x10178af1*/
case 10: /*0x10178a52*/
a1[4] = 0; /*0x10178afb*/
a1[1] = 5; /*0x10178aff*/
a1[2] = v50; /*0x10178b06*/
a1[3] = (unsigned __int8)v8; /*0x10178b09*/
return v8; /*0x10178b0f*/
case 11: /*0x10178a52*/
a1[4] = 0; /*0x10178b19*/
a1[1] = 6; /*0x10178b1d*/
a1[2] = v50; /*0x10178b24*/
a1[3] = (unsigned __int8)v8; /*0x10178b27*/
return v8; /*0x10178b2d*/
case 15: /*0x10178a52*/
a1[4] = 0; /*0x10178b53*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x10178b56*/
goto LABEL_26; /*0x10178b56*/
a1[1] = 13; /*0x10178b62*/
a1[2] = v50; /*0x10178b69*/
a1[3] = (unsigned __int8)v8; /*0x10178b6c*/
break; /*0x10178b72*/
case 32: /*0x10178a52*/
*(_BYTE *)(32 * v50 + v4 + 5489) = v8; /*0x10178a75*/
goto LABEL_52; /*0x10178a7c*/
case 64: /*0x10178a52*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10178b35*/
a1[4] = 0; /*0x10178b3c*/
a1[1] = 7; /*0x10178b40*/
a1[2] = v50; /*0x10178b47*/
a1[3] = (unsigned __int8)v8; /*0x10178b4a*/
return v8; /*0x10178b50*/
case 71: /*0x10178a52*/
v19 = *(_BYTE *)(v4 + 4181); /*0x10178b86*/
a1[4] = 0; /*0x10178b92*/
if ( v50 != v19 ) /*0x10178b95*/
goto LABEL_26; /*0x10178b95*/
a1[1] = 8; /*0x10178b9f*/
a1[2] = v50; /*0x10178ba6*/
a1[3] = (unsigned __int8)v8; /*0x10178ba9*/
break; /*0x10178baf*/
case 74: /*0x10178a52*/
v20 = *(_BYTE *)(v4 + 4181); /*0x10178bb0*/
a1[4] = 0; /*0x10178bbc*/
if ( v50 == v20 ) /*0x10178bbf*/
{
a1[1] = 9; /*0x10178bc9*/
a1[2] = v50; /*0x10178bd0*/
a1[3] = (unsigned __int8)v8; /*0x10178bd3*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x10178b73*/
a1[3] = 0; /*0x10178b77*/
a1[1] = 27; /*0x10178b7b*/
}
break; /*0x10178bd9*/
case 120: /*0x10178a52*/
if ( (_BYTE)v8 != 0 ) /*0x10178bdc*/
goto LABEL_52; /*0x10178bdc*/
if ( v50 == *(_BYTE *)(v4 + 4182) ) /*0x10178bec*/
{
v21 = *(unsigned int **)(v4 + 4); /*0x10178bee*/
if ( v21 != nullptr ) /*0x10178bf3*/
{
*(_DWORD *)(v4 + 4) = v21[8]; /*0x10178bf8*/
*v21 = *a1; /*0x10178bfe*/
v21[7] = 6; /*0x10178c02*/
v21[1] = 47; /*0x10178c09*/
v21[2] = 0; /*0x10178c10*/
v21[3] = 127; /*0x10178c13*/
v21[4] = 0; /*0x10178c1a*/
sub_1003F550(result: (_DWORD *)v4, a2: v21); /*0x10178c1d*/
}
}
v22 = *a1; /*0x10178c27*/
a1[1] = 16; /*0x10178c2e*/
a1[2] = v50; /*0x10178c35*/
a1[3] = 0; /*0x10178c38*/
a1[4] = 0; /*0x10178c3b*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v22); /*0x10178c3e*/
break; /*0x10178c48*/
case 121: /*0x10178a52*/
if ( (_BYTE)v8 != 0 ) /*0x10178c4b*/
goto LABEL_52; /*0x10178c4b*/
*(_BYTE *)(32 * v50 + v4 + 5504) = 100; /*0x10178c5b*/
a1[3] = 0; /*0x10178c64*/
a1[4] = 0; /*0x10178c67*/
a1[1] = 17; /*0x10178c6b*/
a1[2] = v50; /*0x10178c72*/
LOBYTE(v8) = v50; /*0x10178c51*/
break; /*0x10178c78*/
case 123: /*0x10178a52*/
if ( (_BYTE)v8 != 0 ) /*0x10178c7b*/
goto LABEL_52; /*0x10178c7b*/
v23 = *a1; /*0x10178c86*/
a1[1] = 18; /*0x10178c8d*/
a1[2] = v50; /*0x10178c94*/
a1[3] = 0; /*0x10178c97*/
a1[4] = 0; /*0x10178c9a*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v23); /*0x10178c9d*/
break; /*0x10178ca7*/
case 126: /*0x10178a52*/
if ( (_BYTE)v8 != 1 ) /*0x10178caa*/
goto LABEL_52; /*0x10178caa*/
v8 = *(_DWORD *)(v4 + 4176); /*0x10178cb5*/
if ( (v8 & (1 << v50)) != 0 ) /*0x10178cc4*/
goto LABEL_52; /*0x10178cc4*/
v8 |= 1 << v50; /*0x10178cca*/
*(_DWORD *)(v4 + 4176) = v8; /*0x10178ccc*/
a1[3] = 0; /*0x10178cd3*/
a1[4] = 0; /*0x10178cd6*/
a1[1] = 19; /*0x10178cda*/
a1[2] = v50; /*0x10178ce1*/
break; /*0x10178ce7*/
default:
goto LABEL_52;
}
return v8; /*0x10178ce7*/
case 64: /*0x10178960*/
v24 = (_BYTE *)(32 * v50 + v4 + 5488); /*0x10178cf2*/
v24[3] = sub_10178120(this: v1) & 0x7F; /*0x10178d00*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v24, a2: a1, a3: v50); /*0x10178d07*/
return v8; /*0x10178d11*/
case 80: /*0x10178960*/
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x10178d17*/
if ( (unsigned __int8)v8 <= 0x3Fu && v50 == *(_BYTE *)(v4 + 4182) ) /*0x10178d2b*/
{
v25 = *(unsigned int **)(v4 + 4); /*0x10178d2d*/
if ( v25 != nullptr ) /*0x10178d32*/
{
*(_DWORD *)(v4 + 4) = v25[8]; /*0x10178d37*/
v26 = *a1; /*0x10178d3a*/
v25[3] = (unsigned __int8)v8; /*0x10178d40*/
*v25 = v26; /*0x10178d45*/
v25[7] = 6; /*0x10178d47*/
v25[1] = 47; /*0x10178d4e*/
v25[2] = 0; /*0x10178d55*/
v25[4] = 0; /*0x10178d58*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v25); /*0x10178d5b*/
}
}
goto LABEL_52; /*0x10178d60*/
case 96: /*0x10178960*/
sub_10178120(this: v1); /*0x10178d62*/
v28 = sub_10178120(this: v27); /*0x10178d67*/
a1[4] = 0; /*0x10178d72*/
v8 = (v28 & 0x7F) << 7; /*0x10178d78*/
a1[1] = 21; /*0x10178d7c*/
a1[2] = v50; /*0x10178d83*/
a1[3] = v8; /*0x10178d86*/
return v8; /*0x10178d8c*/
case 112: /*0x10178960*/
if ( v7 == 15 ) /*0x10178d90*/
{
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x10178d97*/
if ( (_BYTE)v8 == 47 ) /*0x10178d9b*/
LABEL_51:
v1[253] = v1[252]; /*0x10178d9d*/
goto LABEL_52; /*0x10178da3*/
}
v29 = sub_10178150(this: v1); /*0x10178dc4*/
v56 = sub_10178120(this: v30); /*0x10178dcb*/
v58 = sub_10178120(this: v31); /*0x10178dd4*/
v51 = sub_10178120(this: v32); /*0x10178ddd*/
LOBYTE(v8) = sub_10178120(this: v33); /*0x10178de1*/
if ( v56 != 67 || v58 != 121 || v51 != 7 || (_BYTE)v8 != 127 ) /*0x10178e09*/
{
if ( v29 > 4 ) /*0x10178f71*/
{
v48 = v29 - 4; /*0x10178f77*/
do /*0x10178f86*/
{
LOBYTE(v8) = sub_10178120(this: v34); /*0x10178f80*/
--v48; /*0x10178f85*/
}
while ( v48 != 0 ); /*0x10178f86*/
}
goto LABEL_52; /*0x10178f86*/
}
LOBYTE(v8) = sub_10178120(this: v34) & 0x7F; /*0x10178e14*/
if ( (_BYTE)v8 != 0 ) /*0x10178e16*/
{
if ( (_BYTE)v8 == 11 ) /*0x10178e1e*/
{
v40 = sub_10178120(this: v35) & 0x7F; /*0x10178e8d*/
v52 = sub_10178120(this: v41) & 0x7F; /*0x10178e97*/
LOBYTE(v8) = sub_10178120(this: v42) & 0x7F; /*0x10178ea0*/
v59 = v8; /*0x10178ea5*/
if ( v29 > 8 ) /*0x10178ea9*/
{
v44 = v29 - 8; /*0x10178eab*/
do /*0x10178eb6*/
{
sub_10178120(this: v43); /*0x10178eb0*/
--v44; /*0x10178eb5*/
}
while ( v44 != 0 ); /*0x10178eb6*/
LOBYTE(v8) = v59; /*0x10178eb8*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x10178ec8*/
goto LABEL_52; /*0x10178ec8*/
v45 = v40 - 1; /*0x10178ed3*/
a1[2] = 0; /*0x10178ed7*/
switch ( v52 ) /*0x10178eda*/
{
case 0: /*0x10178eda*/
a1[1] = 35; /*0x10178f22*/
a1[3] = v45; /*0x10178f29*/
a1[4] = (unsigned __int8)v8; /*0x10178f2c*/
break;
case 1: /*0x10178eda*/
a1[1] = 35; /*0x10178f05*/
a1[3] = v45; /*0x10178f0c*/
a1[4] = 255; /*0x10178f0f*/
break;
case 2: /*0x10178eda*/
a1[1] = 35; /*0x10178eeb*/
a1[3] = v45; /*0x10178ef2*/
a1[4] = 128; /*0x10178ef5*/
break;
default:
goto LABEL_53; /*0x10178ee0*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x10178e22*/
{
if ( v29 > 5 ) /*0x10178e27*/
{
v36 = v29 - 5; /*0x10178e29*/
do /*0x10178e36*/
{
LOBYTE(v8) = sub_10178120(this: v35); /*0x10178e30*/
--v36; /*0x10178e35*/
}
while ( v36 != 0 ); /*0x10178e36*/
}
LABEL_52:
a1[2] = 0; /*0x10178da9*/
LABEL_53:
a1[3] = 0; /*0x10178dac*/
a1[4] = 0; /*0x10178db0*/
a1[1] = 27; /*0x10178db4*/
return v8; /*0x10178dbe*/
}
LOBYTE(v8) = sub_10178120(this: v35); /*0x10178e3d*/
v38 = v8 & 0x7F; /*0x10178e44*/
if ( v29 > 6 ) /*0x10178e4a*/
{
v39 = v29 - 6; /*0x10178e4c*/
do /*0x10178e56*/
{
LOBYTE(v8) = sub_10178120(this: v37); /*0x10178e50*/
--v39; /*0x10178e55*/
}
while ( v39 != 0 ); /*0x10178e56*/
}
a1[4] = 0; /*0x10178e5b*/
a1[2] = 0; /*0x10178e5e*/
if ( v38 > 0xFu ) /*0x10178e61*/
{
a1[3] = 0; /*0x10178e77*/
a1[1] = 27; /*0x10178e7b*/
}
else
{
a1[1] = 37; /*0x10178e68*/
a1[3] = v38; /*0x10178e6f*/
LOBYTE(v8) = v38; /*0x10178e63*/
}
}
}
else
{
v60 = sub_10178120(this: v35) & 0x7F; /*0x10178f3d*/
if ( v29 > 6 ) /*0x10178f41*/
{
v47 = v29 - 6; /*0x10178f43*/
do /*0x10178f4c*/
{
sub_10178120(this: v46); /*0x10178f46*/
--v47; /*0x10178f4b*/
}
while ( v47 != 0 ); /*0x10178f4c*/
}
*(_BYTE *)(v4 + 49) = v60; /*0x10178f52*/
a1[2] = 0; /*0x10178f59*/
a1[4] = 0; /*0x10178f5c*/
a1[1] = 22; /*0x10178f60*/
a1[3] = v60; /*0x10178f67*/
LOBYTE(v8) = v60; /*0x10178f56*/
}
return v8; /*0x101789b0*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
