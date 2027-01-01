// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E7EC0
// address: 0x101e7ec0
// end: 0x101e854d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101E7EC0(unsigned int *a1)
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

v2 = v1[252]; /*0x101e7ec1*/
v3 = v1[253] + 1; /*0x101e7ed5*/
v1[253] = v3; /*0x101e7ed7*/
v4 = (int)(v1 + 775); /*0x101e7ee2*/
if ( v3 <= v2 ) /*0x101e7ee8*/
{
v6 = (char *)v1[766]; /*0x101e7eee*/
v5 = *v6; /*0x101e7ef6*/
v1[766] = (unsigned int)(v6 + 1); /*0x101e7ef9*/
}
else
{
v5 = 0; /*0x101e7eea*/
}
v7 = v5 & 0xF; /*0x101e7f06*/
v50 = v5 & 0xF; /*0x101e7f0f*/
v9 = (v5 & 0xF0) - 128; /*0x101e7f19*/
LOBYTE(v8) = byte_101E8574[v9]; /*0x101e7f19*/
switch ( v9 ) /*0x101e7f20*/
{
case 0: /*0x101e7f20*/
v1[1819] = 0xFFFFFFFF; /*0x101e7f27*/
v53 = sub_10178120(this: v1) & 0x7F; /*0x101e7f38*/
v11 = sub_10178150(this: v10); /*0x101e7f3c*/
LOBYTE(v8) = (unsigned __int8)sub_101E7870( /*0x101e7f68*/
result: (_DWORD *)v4,
a2: v11,
a3: a1,
a4: v50,
a5: v53,
a6: *(unsigned __int8 *)(32 * v50 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v50 + v4 + 5490));
return v8; /*0x101e7f75*/
case 1: /*0x101e7f20*/
case 2: /*0x101e7f20*/
case 3: /*0x101e7f20*/
case 4: /*0x101e7f20*/
case 5: /*0x101e7f20*/
case 6: /*0x101e7f20*/
case 7: /*0x101e7f20*/
case 8: /*0x101e7f20*/
case 9: /*0x101e7f20*/
case 10: /*0x101e7f20*/
case 11: /*0x101e7f20*/
case 12: /*0x101e7f20*/
case 13: /*0x101e7f20*/
case 14: /*0x101e7f20*/
case 15: /*0x101e7f20*/
case 17: /*0x101e7f20*/
case 18: /*0x101e7f20*/
case 19: /*0x101e7f20*/
case 20: /*0x101e7f20*/
case 21: /*0x101e7f20*/
case 22: /*0x101e7f20*/
case 23: /*0x101e7f20*/
case 24: /*0x101e7f20*/
case 25: /*0x101e7f20*/
case 26: /*0x101e7f20*/
case 27: /*0x101e7f20*/
case 28: /*0x101e7f20*/
case 29: /*0x101e7f20*/
case 30: /*0x101e7f20*/
case 31: /*0x101e7f20*/
case 33: /*0x101e7f20*/
case 34: /*0x101e7f20*/
case 35: /*0x101e7f20*/
case 36: /*0x101e7f20*/
case 37: /*0x101e7f20*/
case 38: /*0x101e7f20*/
case 39: /*0x101e7f20*/
case 40: /*0x101e7f20*/
case 41: /*0x101e7f20*/
case 42: /*0x101e7f20*/
case 43: /*0x101e7f20*/
case 44: /*0x101e7f20*/
case 45: /*0x101e7f20*/
case 46: /*0x101e7f20*/
case 47: /*0x101e7f20*/
case 49: /*0x101e7f20*/
case 50: /*0x101e7f20*/
case 51: /*0x101e7f20*/
case 52: /*0x101e7f20*/
case 53: /*0x101e7f20*/
case 54: /*0x101e7f20*/
case 55: /*0x101e7f20*/
case 56: /*0x101e7f20*/
case 57: /*0x101e7f20*/
case 58: /*0x101e7f20*/
case 59: /*0x101e7f20*/
case 60: /*0x101e7f20*/
case 61: /*0x101e7f20*/
case 62: /*0x101e7f20*/
case 63: /*0x101e7f20*/
case 65: /*0x101e7f20*/
case 66: /*0x101e7f20*/
case 67: /*0x101e7f20*/
case 68: /*0x101e7f20*/
case 69: /*0x101e7f20*/
case 70: /*0x101e7f20*/
case 71: /*0x101e7f20*/
case 72: /*0x101e7f20*/
case 73: /*0x101e7f20*/
case 74: /*0x101e7f20*/
case 75: /*0x101e7f20*/
case 76: /*0x101e7f20*/
case 77: /*0x101e7f20*/
case 78: /*0x101e7f20*/
case 79: /*0x101e7f20*/
case 81: /*0x101e7f20*/
case 82: /*0x101e7f20*/
case 83: /*0x101e7f20*/
case 84: /*0x101e7f20*/
case 85: /*0x101e7f20*/
case 86: /*0x101e7f20*/
case 87: /*0x101e7f20*/
case 88: /*0x101e7f20*/
case 89: /*0x101e7f20*/
case 90: /*0x101e7f20*/
case 91: /*0x101e7f20*/
case 92: /*0x101e7f20*/
case 93: /*0x101e7f20*/
case 94: /*0x101e7f20*/
case 95: /*0x101e7f20*/
case 97: /*0x101e7f20*/
case 98: /*0x101e7f20*/
case 99: /*0x101e7f20*/
case 100: /*0x101e7f20*/
case 101: /*0x101e7f20*/
case 102: /*0x101e7f20*/
case 103: /*0x101e7f20*/
case 104: /*0x101e7f20*/
case 105: /*0x101e7f20*/
case 106: /*0x101e7f20*/
case 107: /*0x101e7f20*/
case 108: /*0x101e7f20*/
case 109: /*0x101e7f20*/
case 110: /*0x101e7f20*/
case 111: /*0x101e7f20*/
goto LABEL_51;
case 16: /*0x101e7f20*/
v1[1819] = 0xFFFFFFFF; /*0x101e7f76*/
v54 = sub_10178120(this: v1) & 0x7F; /*0x101e7f87*/
v57 = sub_10178120(this: v12) & 0x7F; /*0x101e7f92*/
v14 = sub_10178150(this: v13); /*0x101e7fa0*/
v15 = 32 * v50; /*0x101e7fa4*/
v16 = *(unsigned __int8 *)(v15 + v4 + 5490); /*0x101e7fa7*/
*(_BYTE *)(v15 + v4 + 5504) = v57; /*0x101e7fc0*/
LOBYTE(v8) = (unsigned __int8)sub_101E7870( /*0x101e7fce*/
result: (_DWORD *)v4,
a2: v14,
a3: a1,
a4: v50,
a5: v54,
a6: v57,
a7: v16);
return v8; /*0x101e7fdb*/
case 32: /*0x101e7f20*/
sub_10178120(this: v1); /*0x101e7fdc*/
LOBYTE(v8) = sub_10178120(this: v17); /*0x101e7fe1*/
goto LABEL_52; /*0x101e7fe6*/
case 48: /*0x101e7f20*/
v55 = sub_10178120(this: v1) & 0x7F; /*0x101e7ff2*/
LOBYTE(v8) = sub_10178120(this: v18) & 0x7F; /*0x101e8000*/
switch ( v55 ) /*0x101e8012*/
{
case 0: /*0x101e8012*/
*(_BYTE *)(32 * v50 + v4 + 5488) = v8; /*0x101e8021*/
goto LABEL_52; /*0x101e8028*/
case 1: /*0x101e8012*/
if ( *(_BYTE *)(v4 + 4182) == v50 ) /*0x101e804b*/
goto LABEL_52; /*0x101e804b*/
if ( (_BYTE)v8 != 0 ) /*0x101e8053*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x101e8057*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x101e805f*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x101e806a*/
else
LOBYTE(v8) = 2; /*0x101e8061*/
}
else
{
LOBYTE(v8) = 1; /*0x101e8059*/
}
}
a1[4] = 0; /*0x101e8073*/
a1[1] = 3; /*0x101e8077*/
a1[2] = v50; /*0x101e807e*/
a1[3] = (unsigned __int8)v8; /*0x101e8081*/
return v8; /*0x101e8087*/
case 7: /*0x101e8012*/
*(_BYTE *)(32 * v50 + v4 + 5495) = v8; /*0x101e8092*/
a1[4] = 0; /*0x101e809d*/
a1[1] = 4; /*0x101e80a1*/
a1[2] = v50; /*0x101e80a8*/
a1[3] = (unsigned __int8)v8; /*0x101e80ab*/
return v8; /*0x101e80b1*/
case 10: /*0x101e8012*/
a1[4] = 0; /*0x101e80bb*/
a1[1] = 5; /*0x101e80bf*/
a1[2] = v50; /*0x101e80c6*/
a1[3] = (unsigned __int8)v8; /*0x101e80c9*/
return v8; /*0x101e80cf*/
case 11: /*0x101e8012*/
a1[4] = 0; /*0x101e80d9*/
a1[1] = 6; /*0x101e80dd*/
a1[2] = v50; /*0x101e80e4*/
a1[3] = (unsigned __int8)v8; /*0x101e80e7*/
return v8; /*0x101e80ed*/
case 15: /*0x101e8012*/
a1[4] = 0; /*0x101e8113*/
if ( (unsigned __int8)v8 > 0x18u ) /*0x101e8116*/
goto LABEL_26; /*0x101e8116*/
a1[1] = 13; /*0x101e8122*/
a1[2] = v50; /*0x101e8129*/
a1[3] = (unsigned __int8)v8; /*0x101e812c*/
break; /*0x101e8132*/
case 32: /*0x101e8012*/
*(_BYTE *)(32 * v50 + v4 + 5489) = v8; /*0x101e8035*/
goto LABEL_52; /*0x101e803c*/
case 64: /*0x101e8012*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x101e80f5*/
a1[4] = 0; /*0x101e80fc*/
a1[1] = 7; /*0x101e8100*/
a1[2] = v50; /*0x101e8107*/
a1[3] = (unsigned __int8)v8; /*0x101e810a*/
return v8; /*0x101e8110*/
case 71: /*0x101e8012*/
v19 = *(_BYTE *)(v4 + 4181); /*0x101e8146*/
a1[4] = 0; /*0x101e8152*/
if ( v50 != v19 ) /*0x101e8155*/
goto LABEL_26; /*0x101e8155*/
a1[1] = 8; /*0x101e815f*/
a1[2] = v50; /*0x101e8166*/
a1[3] = (unsigned __int8)v8; /*0x101e8169*/
break; /*0x101e816f*/
case 74: /*0x101e8012*/
v20 = *(_BYTE *)(v4 + 4181); /*0x101e8170*/
a1[4] = 0; /*0x101e817c*/
if ( v50 == v20 ) /*0x101e817f*/
{
a1[1] = 9; /*0x101e8189*/
a1[2] = v50; /*0x101e8190*/
a1[3] = (unsigned __int8)v8; /*0x101e8193*/
}
else
{
LABEL_26:
a1[2] = 0; /*0x101e8133*/
a1[3] = 0; /*0x101e8137*/
a1[1] = 27; /*0x101e813b*/
}
break; /*0x101e8199*/
case 120: /*0x101e8012*/
if ( (_BYTE)v8 != 0 ) /*0x101e819c*/
goto LABEL_52; /*0x101e819c*/
if ( v50 == *(_BYTE *)(v4 + 4182) ) /*0x101e81ac*/
{
v21 = *(unsigned int **)(v4 + 4); /*0x101e81ae*/
if ( v21 != nullptr ) /*0x101e81b3*/
{
*(_DWORD *)(v4 + 4) = v21[8]; /*0x101e81b8*/
*v21 = *a1; /*0x101e81be*/
v21[7] = 6; /*0x101e81c2*/
v21[1] = 47; /*0x101e81c9*/
v21[2] = 0; /*0x101e81d0*/
v21[3] = 127; /*0x101e81d3*/
v21[4] = 0; /*0x101e81da*/
sub_1003F550(result: (_DWORD *)v4, a2: v21); /*0x101e81dd*/
}
}
v22 = *a1; /*0x101e81e7*/
a1[1] = 16; /*0x101e81ee*/
a1[2] = v50; /*0x101e81f5*/
a1[3] = 0; /*0x101e81f8*/
a1[4] = 0; /*0x101e81fb*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v22); /*0x101e81fe*/
break; /*0x101e8208*/
case 121: /*0x101e8012*/
if ( (_BYTE)v8 != 0 ) /*0x101e820b*/
goto LABEL_52; /*0x101e820b*/
*(_BYTE *)(32 * v50 + v4 + 5504) = 100; /*0x101e821b*/
a1[3] = 0; /*0x101e8224*/
a1[4] = 0; /*0x101e8227*/
a1[1] = 17; /*0x101e822b*/
a1[2] = v50; /*0x101e8232*/
LOBYTE(v8) = v50; /*0x101e8211*/
break; /*0x101e8238*/
case 123: /*0x101e8012*/
if ( (_BYTE)v8 != 0 ) /*0x101e823b*/
goto LABEL_52; /*0x101e823b*/
v23 = *a1; /*0x101e8246*/
a1[1] = 18; /*0x101e824d*/
a1[2] = v50; /*0x101e8254*/
a1[3] = 0; /*0x101e8257*/
a1[4] = 0; /*0x101e825a*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v50, a3: v23); /*0x101e825d*/
break; /*0x101e8267*/
case 126: /*0x101e8012*/
if ( (_BYTE)v8 != 1 ) /*0x101e826a*/
goto LABEL_52; /*0x101e826a*/
v8 = *(_DWORD *)(v4 + 4176); /*0x101e8275*/
if ( (v8 & (1 << v50)) != 0 ) /*0x101e8284*/
goto LABEL_52; /*0x101e8284*/
v8 |= 1 << v50; /*0x101e828a*/
*(_DWORD *)(v4 + 4176) = v8; /*0x101e828c*/
a1[3] = 0; /*0x101e8293*/
a1[4] = 0; /*0x101e8296*/
a1[1] = 19; /*0x101e829a*/
a1[2] = v50; /*0x101e82a1*/
break; /*0x101e82a7*/
default:
goto LABEL_52;
}
return v8; /*0x101e82a7*/
case 64: /*0x101e7f20*/
v24 = (_BYTE *)(32 * v50 + v4 + 5488); /*0x101e82b2*/
v24[3] = sub_10178120(this: v1) & 0x7F; /*0x101e82c0*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v24, a2: a1, a3: v50); /*0x101e82c7*/
return v8; /*0x101e82d1*/
case 80: /*0x101e7f20*/
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x101e82d7*/
if ( (unsigned __int8)v8 <= 0x3Fu && v50 == *(_BYTE *)(v4 + 4182) ) /*0x101e82eb*/
{
v25 = *(unsigned int **)(v4 + 4); /*0x101e82ed*/
if ( v25 != nullptr ) /*0x101e82f2*/
{
*(_DWORD *)(v4 + 4) = v25[8]; /*0x101e82f7*/
v26 = *a1; /*0x101e82fa*/
v25[3] = (unsigned __int8)v8; /*0x101e8300*/
*v25 = v26; /*0x101e8305*/
v25[7] = 6; /*0x101e8307*/
v25[1] = 47; /*0x101e830e*/
v25[2] = 0; /*0x101e8315*/
v25[4] = 0; /*0x101e8318*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v25); /*0x101e831b*/
}
}
goto LABEL_52; /*0x101e8320*/
case 96: /*0x101e7f20*/
sub_10178120(this: v1); /*0x101e8322*/
v28 = sub_10178120(this: v27); /*0x101e8327*/
a1[4] = 0; /*0x101e8332*/
v8 = (v28 & 0x7F) << 7; /*0x101e8338*/
a1[1] = 21; /*0x101e833c*/
a1[2] = v50; /*0x101e8343*/
a1[3] = v8; /*0x101e8346*/
return v8; /*0x101e834c*/
case 112: /*0x101e7f20*/
if ( v7 == 15 ) /*0x101e8350*/
{
LOBYTE(v8) = sub_10178120(this: v1) & 0x7F; /*0x101e8357*/
if ( (_BYTE)v8 == 47 ) /*0x101e835b*/
LABEL_51:
v1[253] = v1[252]; /*0x101e835d*/
goto LABEL_52; /*0x101e8363*/
}
v29 = sub_10178150(this: v1); /*0x101e8384*/
v56 = sub_10178120(this: v30); /*0x101e838b*/
v58 = sub_10178120(this: v31); /*0x101e8394*/
v51 = sub_10178120(this: v32); /*0x101e839d*/
LOBYTE(v8) = sub_10178120(this: v33); /*0x101e83a1*/
if ( v56 != 67 || v58 != 121 || v51 != 7 || (_BYTE)v8 != 127 ) /*0x101e83c9*/
{
if ( v29 > 4 ) /*0x101e8531*/
{
v48 = v29 - 4; /*0x101e8537*/
do /*0x101e8546*/
{
LOBYTE(v8) = sub_10178120(this: v34); /*0x101e8540*/
--v48; /*0x101e8545*/
}
while ( v48 != 0 ); /*0x101e8546*/
}
goto LABEL_52; /*0x101e8546*/
}
LOBYTE(v8) = sub_10178120(this: v34) & 0x7F; /*0x101e83d4*/
if ( (_BYTE)v8 != 0 ) /*0x101e83d6*/
{
if ( (_BYTE)v8 == 11 ) /*0x101e83de*/
{
v40 = sub_10178120(this: v35) & 0x7F; /*0x101e844d*/
v52 = sub_10178120(this: v41) & 0x7F; /*0x101e8457*/
LOBYTE(v8) = sub_10178120(this: v42) & 0x7F; /*0x101e8460*/
v59 = v8; /*0x101e8465*/
if ( v29 > 8 ) /*0x101e8469*/
{
v44 = v29 - 8; /*0x101e846b*/
do /*0x101e8476*/
{
sub_10178120(this: v43); /*0x101e8470*/
--v44; /*0x101e8475*/
}
while ( v44 != 0 ); /*0x101e8476*/
LOBYTE(v8) = v59; /*0x101e8478*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x101e8488*/
goto LABEL_52; /*0x101e8488*/
v45 = v40 - 1; /*0x101e8493*/
a1[2] = 0; /*0x101e8497*/
switch ( v52 ) /*0x101e849a*/
{
case 0: /*0x101e849a*/
a1[1] = 35; /*0x101e84e2*/
a1[3] = v45; /*0x101e84e9*/
a1[4] = (unsigned __int8)v8; /*0x101e84ec*/
break;
case 1: /*0x101e849a*/
a1[1] = 35; /*0x101e84c5*/
a1[3] = v45; /*0x101e84cc*/
a1[4] = 255; /*0x101e84cf*/
break;
case 2: /*0x101e849a*/
a1[1] = 35; /*0x101e84ab*/
a1[3] = v45; /*0x101e84b2*/
a1[4] = 128; /*0x101e84b5*/
break;
default:
goto LABEL_53; /*0x101e84a0*/
}
}
else
{
if ( (_BYTE)v8 != 16 ) /*0x101e83e2*/
{
if ( v29 > 5 ) /*0x101e83e7*/
{
v36 = v29 - 5; /*0x101e83e9*/
do /*0x101e83f6*/
{
LOBYTE(v8) = sub_10178120(this: v35); /*0x101e83f0*/
--v36; /*0x101e83f5*/
}
while ( v36 != 0 ); /*0x101e83f6*/
}
LABEL_52:
a1[2] = 0; /*0x101e8369*/
LABEL_53:
a1[3] = 0; /*0x101e836c*/
a1[4] = 0; /*0x101e8370*/
a1[1] = 27; /*0x101e8374*/
return v8; /*0x101e837e*/
}
LOBYTE(v8) = sub_10178120(this: v35); /*0x101e83fd*/
v38 = v8 & 0x7F; /*0x101e8404*/
if ( v29 > 6 ) /*0x101e840a*/
{
v39 = v29 - 6; /*0x101e840c*/
do /*0x101e8416*/
{
LOBYTE(v8) = sub_10178120(this: v37); /*0x101e8410*/
--v39; /*0x101e8415*/
}
while ( v39 != 0 ); /*0x101e8416*/
}
a1[4] = 0; /*0x101e841b*/
a1[2] = 0; /*0x101e841e*/
if ( v38 > 0xFu ) /*0x101e8421*/
{
a1[3] = 0; /*0x101e8437*/
a1[1] = 27; /*0x101e843b*/
}
else
{
a1[1] = 37; /*0x101e8428*/
a1[3] = v38; /*0x101e842f*/
LOBYTE(v8) = v38; /*0x101e8423*/
}
}
}
else
{
v60 = sub_10178120(this: v35) & 0x7F; /*0x101e84fd*/
if ( v29 > 6 ) /*0x101e8501*/
{
v47 = v29 - 6; /*0x101e8503*/
do /*0x101e850c*/
{
sub_10178120(this: v46); /*0x101e8506*/
--v47; /*0x101e850b*/
}
while ( v47 != 0 ); /*0x101e850c*/
}
*(_BYTE *)(v4 + 49) = v60; /*0x101e8512*/
a1[2] = 0; /*0x101e8519*/
a1[4] = 0; /*0x101e851c*/
a1[1] = 22; /*0x101e8520*/
a1[3] = v60; /*0x101e8527*/
LOBYTE(v8) = v60; /*0x101e8516*/
}
return v8; /*0x101e7f70*/
default:
LOBYTE(v8) = v9; /*0xf1c0000c*/
goto LABEL_51; /*0xf1c0000c*/
}
}
