// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D0B0
// address: 0x1021d0b0
// end: 0x1021d73f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1021D0B0(
unsigned __int8 a1,
char a2,
unsigned __int8 a3,
unsigned __int8 a4,
unsigned __int8 a5,
unsigned __int8 *a6,
char *a7,
...)
{
unsigned __int8 *v7; // eax
int v8; // ecx
int v9; // ebp
int v10; // ebx
int v11; // esi
int v12; // edi
int v13; // esi
int v14; // eax
int v15; // ebp
int v16; // edi
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // ebp
int v21; // ebx
int v22; // ebx
unsigned __int8 *v23; // edi
unsigned __int8 *v24; // esi
unsigned __int8 *v26; // edi
unsigned __int8 *v27; // esi
unsigned __int8 *v28; // ebx
bool v29; // [esp+7h] [ebp-9h]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+8h] [ebp-8h]
int v32; // [esp+Ch] [ebp-4h]
int v33; // [esp+Ch] [ebp-4h]
int v34; // [esp+1Ch] [ebp+Ch]
int v35; // [esp+1Ch] [ebp+Ch]
int v36; // [esp+1Ch] [ebp+Ch]
int v37; // [esp+1Ch] [ebp+Ch]
unsigned __int8 *v38; // [esp+1Ch] [ebp+Ch]

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x1021d0ed*/
return -2; /*0x1021d735*/
v7 = a6; /*0x1021d0f3*/
v29 = *a6 != (unsigned __int8)*a7; /*0x1021d105*/
if ( a1 == 5 ) /*0x1021d10e*/
{
if ( a3 >= 0x37u ) /*0x1021d125*/
v8 = 30572; /*0x1021d133*/
else
v8 = dword_1067B368[a3]; /*0x1021d12a*/
}
else
{
v8 = dword_1067B350[a3]; /*0x1021d115*/
}
switch ( a2 ) /*0x1021d14c*/
{
case 0: /*0x1021d14c*/
LOWORD(v9) = 0; /*0x1021d167*/
LOWORD(v10) = 0; /*0x1021d169*/
v34 = v8 + 0x2000; /*0x1021d16d*/
v11 = v8 * dword_1067B3A0[a4] / (v8 + 0x2000); /*0x1021d171*/
LOWORD(v12) = v11; /*0x1021d173*/
goto LABEL_14; /*0x1021d173*/
case 1: /*0x1021d14c*/
v34 = v8 + 0x2000; /*0x1021d1a5*/
LOWORD(v9) = 0; /*0x1021d1a9*/
LOWORD(v10) = 0; /*0x1021d1ab*/
v12 = (dword_1067B3A0[a4] << 13) / (v8 + 0x2000); /*0x1021d1ad*/
v11 = -(__int16)v12; /*0x1021d1b2*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x1021d175*/
v7 = a6; /*0x1021d186*/
break; /*0x1021d18a*/
case 2: /*0x1021d14c*/
if ( a4 < 0x40u ) /*0x1021d1b9*/
{
v9 = v8 * *((_DWORD *)&unk_1067B5A0 - a4) / 0x2000 + 0x2000; /*0x1021d220*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x1021d232*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x1021d240*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_1067B5A0 - a4)) / v9; /*0x1021d24a*/
LOWORD(v9) = 0; /*0x1021d24c*/
LOWORD(v10) = 0; /*0x1021d24e*/
LOWORD(v8) = v14; /*0x1021d250*/
}
else
{
v13 = v8 * dword_1067B3A0[a4]; /*0x1021d1c5*/
LOWORD(v9) = 0; /*0x1021d1d7*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x1021d1d9*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x1021d1e4*/
LOWORD(v10) = 0; /*0x1021d1f3*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x1021d1f5*/
}
v7 = a6; /*0x1021d1f7*/
break; /*0x1021d1fb*/
case 3: /*0x1021d14c*/
if ( a4 < 0x40u ) /*0x1021d261*/
{
v35 = *((_DWORD *)&unk_1067B5A0 - a4); /*0x1021d284*/
v32 = 0x2000; /*0x1021d288*/
}
else
{
v35 = 0x2000; /*0x1021d26a*/
v32 = dword_1067B3A0[a4]; /*0x1021d272*/
}
LOWORD(v9) = 0; /*0x1021d2ab*/
LOWORD(v10) = 0; /*0x1021d2ad*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x1021d2af*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x1021d2bb*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x1021d2cb*/
v7 = a6; /*0x1021d2cd*/
break; /*0x1021d2d1*/
case 4: /*0x1021d14c*/
case 17: /*0x1021d14c*/
v15 = v8 * v8; /*0x1021d2ef*/
v36 = 10 * v8 / a5; /*0x1021d302*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x1021d306*/
v17 = v8 * dword_1067B3A0[a4]; /*0x1021d30f*/
v30 = v16; /*0x1021d318*/
if ( v8 > 256 ) /*0x1021d31c*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x1021d347*/
if ( a2 == 4 ) /*0x1021d34e*/
{
LOWORD(v12) = 2 * v19; /*0x1021d350*/
LOWORD(v11) = 4 * v19; /*0x1021d352*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x1021d357*/
LOWORD(v11) = 16 * v19; /*0x1021d35a*/
}
}
else
{
v18 = v8 * v17; /*0x1021d31e*/
if ( a2 == 4 ) /*0x1021d324*/
v12 = (v18 >> 13) / v16; /*0x1021d32c*/
else
v12 = (v18 >> 11) / v16; /*0x1021d339*/
LOWORD(v11) = 2 * v12; /*0x1021d32e*/
}
goto LABEL_33; /*0x1021d331*/
case 5: /*0x1021d14c*/
v15 = v8 * v8; /*0x1021d364*/
v36 = 10 * v8 / a5; /*0x1021d386*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x1021d39e*/
v12 = (dword_1067B3A0[a4] << 13) / v30; /*0x1021d3a2*/
LOWORD(v11) = -2 * v12; /*0x1021d3a8*/
LABEL_33:
LOWORD(v10) = v12; /*0x1021d3aa*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x1021d3c1*/
v7 = a6; /*0x1021d3d3*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x1021d3d7*/
break; /*0x1021d3d9*/
case 10: /*0x1021d14c*/
v20 = v8 * v8; /*0x1021d3e3*/
v8 = 10 * v8 / a5; /*0x1021d3f0*/
v37 = v8; /*0x1021d3f8*/
if ( a4 < 0x40u ) /*0x1021d3fc*/
{
v33 = v8 * *((_DWORD *)&unk_1067B5A0 - a4); /*0x1021d483*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x1021d4a3*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x1021d4b4*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x1021d4c4*/
LOWORD(v8) = -(__int16)v11; /*0x1021d4d5*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x1021d4d7*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x1021d4e9*/
}
else
{
v21 = v8 * dword_1067B3A0[a4]; /*0x1021d408*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x1021d42a*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x1021d42e*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x1021d43f*/
LOWORD(v8) = -(__int16)v11; /*0x1021d44f*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x1021d451*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x1021d466*/
}
v7 = a6; /*0x1021d468*/
break; /*0x1021d46c*/
case 11: /*0x1021d14c*/
v12 = dword_1067B3A0[a4]; /*0x1021d4f4*/
LOWORD(v9) = 0; /*0x1021d4fb*/
LOWORD(v8) = 0; /*0x1021d4fd*/
LOWORD(v10) = 0; /*0x1021d4ff*/
LOWORD(v11) = 0; /*0x1021d501*/
break; /*0x1021d503*/
default:
LOWORD(v9) = 0; /*0x1021d505*/
LOWORD(v8) = 0; /*0x1021d507*/
LOWORD(v10) = 0; /*0x1021d509*/
LOWORD(v11) = 0; /*0x1021d50b*/
LOWORD(v12) = 0; /*0x1021d50d*/
break; /*0x1021d50d*/
}
if ( a1 > 1u ) /*0x1021d516*/
{
if ( a1 == 2 ) /*0x1021d5eb*/
{
word_10A74F66[*v7] = v12; /*0x1021d5f4*/
v26 = v7 + 1; /*0x1021d600*/
word_10A74F66[v7[1]] = v11; /*0x1021d603*/
v27 = v7 + 2; /*0x1021d60f*/
word_10A74F66[v7[2]] = v10; /*0x1021d612*/
v28 = v7 + 3; /*0x1021d61e*/
word_10A74F66[v7[3]] = v8; /*0x1021d621*/
v38 = v7 + 4; /*0x1021d62c*/
word_10A74F66[v7[4]] = v9; /*0x1021d636*/
sub_10214600(a1: 1u, a2: v7); /*0x1021d63e*/
sub_10214600(a1: 1u, a2: v26); /*0x1021d646*/
sub_10214600(a1: 1u, a2: v27); /*0x1021d64e*/
sub_10214600(a1: 1u, a2: v28); /*0x1021d656*/
sub_10214600(a1: 1u, a2: v38); /*0x1021d662*/
if ( v29 ) /*0x1021d670*/
{
word_10A74F66[(unsigned __int8)*a7] = word_10A74F66[*a6]; /*0x1021d68c*/
word_10A74F66[(unsigned __int8)a7[1]] = word_10A74F66[*v26]; /*0x1021d6a3*/
word_10A74F66[(unsigned __int8)a7[2]] = word_10A74F66[*v27]; /*0x1021d6bd*/
word_10A74F66[(unsigned __int8)a7[3]] = word_10A74F66[*v28]; /*0x1021d6da*/
word_10A74F66[(unsigned __int8)a7[4]] = word_10A74F66[*v38]; /*0x1021d6fb*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7); /*0x1021d703*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1021d70b*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x1021d713*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x1021d71b*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x1021d723*/
}
}
}
else
{
if ( a1 == 1 ) /*0x1021d51c*/
LOWORD(v8) = 4 * v8; /*0x1021d51e*/
word_10A74F66[*v7] = v12; /*0x1021d524*/
v23 = v7 + 1; /*0x1021d530*/
word_10A74F66[v7[1]] = v11; /*0x1021d533*/
v24 = v7 + 2; /*0x1021d53f*/
word_10A74F66[v7[2]] = v8; /*0x1021d545*/
sub_10214600(a1: 1u, a2: v7); /*0x1021d54d*/
sub_10214600(a1: 1u, a2: v23); /*0x1021d555*/
sub_10214600(a1: 1u, a2: v24); /*0x1021d55d*/
if ( v29 ) /*0x1021d56b*/
{
word_10A74F66[(unsigned __int8)*a7] = word_10A74F66[*a6]; /*0x1021d587*/
word_10A74F66[(unsigned __int8)a7[1]] = word_10A74F66[*v23]; /*0x1021d5a1*/
word_10A74F66[(unsigned __int8)a7[2]] = word_10A74F66[*v24]; /*0x1021d5be*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7); /*0x1021d5c6*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1021d5ce*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x1021d5d6*/
return 0; /*0x1021d5e7*/
}
}
return 0; /*0x1021d5e3*/
}
