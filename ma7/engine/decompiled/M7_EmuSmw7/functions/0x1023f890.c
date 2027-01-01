// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F890
// address: 0x1023f890
// end: 0x1023fdb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023F890@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v3; // eax
int v4; // eax
int v5; // eax
bool v6; // cc
unsigned int v7; // eax
signed int v8; // eax
int v9; // ebp
signed int v10; // eax
unsigned int v11; // edi
int v12; // ebp
signed int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
unsigned int v17; // eax
int v18; // eax
_DWORD *v19; // esi
int v20; // ebp
unsigned int v21; // eax
int v22; // ebp
unsigned int v23; // edx
unsigned int v24; // eax
int v25; // ebp
int v26; // eax
int v27; // edx
unsigned int v28; // eax
int v29; // ebp
unsigned int v30; // ecx
unsigned int v31; // eax
int v32; // ebp
unsigned int v33; // eax
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // ecx
unsigned int v37; // eax
unsigned __int16 v38; // di
int v39; // ecx
unsigned __int16 v40; // bp
signed int v41; // esi
signed int v42; // ecx
unsigned int v43; // eax
int v44; // esi
unsigned int v45; // [esp+4h] [ebp-10h] BYREF
unsigned int v46; // [esp+8h] [ebp-Ch] BYREF
unsigned int v47; // [esp+Ch] [ebp-8h]
int v48; // [esp+10h] [ebp-4h]

v46 = 0; /*0x1023f89d*/
if ( dword_10792AA0 != 1 || dword_107935E8 == 0 ) /*0x1023f8ae*/
return -1; /*0x1023f8b7*/
if ( a1 == nullptr ) /*0x1023f8ba*/
return -2; /*0x1023f8c5*/
v3 = *a1; /*0x1023f8c6*/
if ( v3 < 0x80 ) /*0x1023f8ce*/
{
v5 = 100 * (v3 - 12); /*0x1023f8f8*/
byte_107934E8 = 1; /*0x1023f8fb*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x1023f8d3*/
if ( v4 == -60 ) /*0x1023f8d9*/
v5 = -32768; /*0x1023f8db*/
else
v5 = 100 * v4; /*0x1023f8e9*/
byte_107934E8 = 0; /*0x1023f8e0*/
}
v45 = v5; /*0x1023f907*/
if ( v5 < -32768 ) /*0x1023f90b*/
{
v6 = v5 <= 0x7FFF; /*0x1023f916*/
LOWORD(v5) = 0x8000; /*0x1023f91b*/
if ( v6 ) /*0x1023f920*/
goto LABEL_17; /*0x1023f920*/
}
else if ( v5 <= 0x7FFF ) /*0x1023f912*/
{
LABEL_17:
word_10792AC8 = v5; /*0x1023f927*/
v7 = a1[1]; /*0x1023f92d*/
if ( v7 > 0x7F ) /*0x1023f934*/
return -3; /*0x1023f93f*/
byte_10792ACA = byte_106D8670[v7]; /*0x1023f955*/
v8 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10792AC0); /*0x1023f95a*/
if ( v8 < 0 ) /*0x1023f964*/
return -3; /*0x1023f971*/
v9 = v8 + 2; /*0x1023f973*/
byte_107934E9 = dword_10792AC0 != 0; /*0x1023f98d*/
v10 = sub_1002B650(a1: 4u, a2: (int)&a1[v8 + 2], a3: &v46); /*0x1023f993*/
if ( v10 < 0 ) /*0x1023f99d*/
return -3; /*0x1023f99d*/
v11 = v46; /*0x1023f9a3*/
v12 = v10 + v9; /*0x1023f9a7*/
v48 = v12; /*0x1023f9ac*/
if ( v46 >= 4 ) /*0x1023f9b0*/
v11 = 4; /*0x1023f9b2*/
v13 = sub_1002B650(a1: v11, a2: (int)&a1[v12], a3: &dword_10792AC4); /*0x1023f9bf*/
if ( v13 < 0 ) /*0x1023f9c9*/
return -3; /*0x1023f9c9*/
v14 = v13 + v12; /*0x1023f9cf*/
if ( byte_107934E9 != 0 ) /*0x1023f9d8*/
{
if ( dword_10792AC0 < (unsigned int)dword_10792AC4 ) /*0x1023f9f3*/
return -3; /*0x1023f9f3*/
dword_107934EC = dword_10792AC0 - dword_10792AC4; /*0x1023f9fb*/
}
else
{
dword_107934EC = 20; /*0x1023f9da*/
}
v15 = a1[v14]; /*0x1023fa00*/
v16 = v14 + 1; /*0x1023fa04*/
v47 = v15; /*0x1023fa07*/
if ( v15 != 0 && v15 <= 0x7F ) /*0x1023fa14*/
{
v17 = 0; /*0x1023fa1a*/
byte_107934F4 = v15; /*0x1023fa1e*/
do /*0x1023fa3c*/
{
byte_107934F5[v17] = a1[v16 + v17]; /*0x1023fa33*/
++v17; /*0x1023fa39*/
}
while ( v17 < v15 ); /*0x1023fa3c*/
v18 = sub_1023F7A0(a1: &a1[v16], a2: v15, a3: &v45); /*0x1023fa47*/
if ( v18 >= 0 ) /*0x1023fa51*/
{
v19 = (_DWORD *)dword_107935E8; /*0x1023fa57*/
v20 = v45 + v16; /*0x1023fa99*/
dword_107934F0 = (*(_BYTE *)(*(_DWORD *)dword_107935E8 + v18 + 13) & 0x7F) /*0x1023fa9d*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v18 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v18 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v18 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( v47 > v45 ) /*0x1023faa3*/
v20 += v47 - v45; /*0x1023faa7*/
v21 = a1[v20]; /*0x1023faa9*/
v22 = v20 + 1; /*0x1023faad*/
if ( v21 <= 0x7F ) /*0x1023fab1*/
{
v23 = 1; /*0x1023fabb*/
dword_10792ED8[0] = 0; /*0x1023fac2*/
word_10792EDC[0] = 0x2000; /*0x1023fac8*/
byte_10792ED4 = v21 + 1; /*0x1023fad1*/
if ( (unsigned __int8)(v21 + 1) > 1u ) /*0x1023fad6*/
{
while ( 1 ) /*0x1023fad8*/
{
v24 = a1[v22]; /*0x1023fad8*/
v25 = v22 + 1; /*0x1023fadc*/
if ( v24 > 0x7F ) /*0x1023fae0*/
return -3; /*0x1023fb09*/
dword_10792ED8[2 * v23] = (258 * v24 * dword_107934EC) >> 15; /*0x1023fafb*/
v26 = sub_1023F4B0(a1: &a1[v25]); /*0x1023fb02*/
if ( v26 < 0 ) /*0x1023fb09*/
return -3; /*0x1023fb09*/
word_10792EDC[4 * v27] = v26; /*0x1023fb0f*/
v22 = v25 + 2; /*0x1023fb1e*/
v23 = v27 + 1; /*0x1023fb21*/
if ( v23 >= (unsigned __int8)byte_10792ED4 ) /*0x1023fb24*/
{
v19 = (_DWORD *)dword_107935E8; /*0x1023fb26*/
break; /*0x1023fb26*/
}
}
}
v28 = a1[v22]; /*0x1023fb2c*/
v29 = v22 + 1; /*0x1023fb30*/
if ( v28 <= 0x7F ) /*0x1023fb34*/
{
v30 = 1; /*0x1023fb3c*/
*(int *)((char *)dword_10792ACB + 1) = 0; /*0x1023fb43*/
word_10792AD0[0] = 0; /*0x1023fb49*/
dword_10792ACB[0] = (unsigned __int8)(v28 + 1); /*0x1023fb50*/
if ( LOBYTE(dword_10792ACB[0]) > 1u ) /*0x1023fb55*/
{
while ( 1 ) /*0x1023fb57*/
{
v31 = a1[v29]; /*0x1023fb57*/
v32 = v29 + 1; /*0x1023fb5b*/
if ( v31 > 0x7F ) /*0x1023fb5f*/
return -3; /*0x1023fb86*/
*(int *)((char *)&dword_10792ACB[2 * v30] + 1) = (258 * v31 * dword_107934EC) >> 15; /*0x1023fb77*/
v33 = a1[v32]; /*0x1023fb7e*/
v29 = v32 + 1; /*0x1023fb82*/
if ( v33 > 0x7F ) /*0x1023fb86*/
return -3; /*0x1023fb86*/
word_10792AD0[4 * v30++] = word_106D86F0[v33]; /*0x1023fb94*/
if ( v30 >= LOBYTE(dword_10792ACB[0]) ) /*0x1023fba6*/
{
v19 = (_DWORD *)dword_107935E8; /*0x1023fba8*/
break; /*0x1023fba8*/
}
}
}
v34 = a1[v29]; /*0x1023fbae*/
v35 = v29 + 1; /*0x1023fbb2*/
if ( v34 <= 0x7F ) /*0x1023fbb6*/
{
v36 = 0; /*0x1023fbbc*/
byte_107932E0 = v34; /*0x1023fbc0*/
if ( (_BYTE)v34 != 0 ) /*0x1023fbc5*/
{
while ( 1 ) /*0x1023fbc7*/
{
v37 = a1[v35++]; /*0x1023fbc7*/
if ( v37 > 0x7F ) /*0x1023fbcf*/
return -3; /*0x1023fbcf*/
dword_107932E4[v36++] = (258 * v37 * dword_107934EC) >> 15; /*0x1023fbe7*/
if ( v36 >= (unsigned __int8)byte_107932E0 ) /*0x1023fbf8*/
{
v19 = (_DWORD *)dword_107935E8; /*0x1023fbfa*/
break; /*0x1023fbfa*/
}
}
}
if ( v46 + v48 == v35 ) /*0x1023fc0c*/
{
word_107935EC = (*(_BYTE *)(dword_107934F0 + *v19 + 1) & 0x7F) /*0x1023fc2f*/
+ ((*(_BYTE *)(dword_107934F0 + *v19) & 0x7F) << 7);
v38 = (*(_BYTE *)(*v19 + dword_107934F0 + 2 + 1) & 0x7F) /*0x1023fc54*/
+ ((*(_BYTE *)(*v19 + dword_107934F0 + 2) & 0x7F) << 7);
word_107935EE = v38; /*0x1023fc56*/
v39 = (*(_BYTE *)(*v19 + dword_107934F0 + 4 + 1) & 0x7F) /*0x1023fc78*/
+ ((*(_BYTE *)(*v19 + dword_107934F0 + 4) & 0x7F) << 7);
word_107935F0 = (*(_BYTE *)(*v19 + dword_107934F0 + 4 + 1) & 0x7F) /*0x1023fc7a*/
+ ((*(_BYTE *)(*v19 + dword_107934F0 + 4) & 0x7F) << 7);
v48 = v39; /*0x1023fc81*/
v40 = (*(_BYTE *)(*v19 + dword_107934F0 + 6 + 1) & 0x7F) /*0x1023fca2*/
+ ((*(_BYTE *)(*v19 + dword_107934F0 + 6) & 0x7F) << 7);
word_107935F2 = v40; /*0x1023fca4*/
word_107935F4 = ((*(_BYTE *)(*v19 + dword_107934F0 + 8) & 0x7F) << 7) /*0x1023fcc6*/
+ (*(_BYTE *)(*v19 + dword_107934F0 + 8 + 1) & 0x7F);
dword_107935F8 = *v19 + dword_107934F0 + 8 + 2; /*0x1023fcd3*/
if ( v40 >= v38 ) /*0x1023fcd8*/
{
v40 = v38 - 1; /*0x1023fcda*/
word_107935F2 = v38 - 1; /*0x1023fcdd*/
}
dword_10792AAC = 0; /*0x1023fcf1*/
dword_10792AB0 = 0; /*0x1023fcf7*/
dword_10792AB4 = 0; /*0x1023fcfd*/
word_10793704 = 0; /*0x1023fd03*/
byte_10793707 = 1; /*0x1023fd0a*/
byte_10793706 = 0; /*0x1023fd11*/
byte_10793578 = 0; /*0x1023fd17*/
byte_10793579 = 0; /*0x1023fd1d*/
dword_10793584 = 0; /*0x1023fd23*/
if ( dword_107934EC <= (unsigned int)v38 ) /*0x1023fd29*/
{
dword_1079357C = 0; /*0x1023fd7e*/
}
else
{
v41 = v40 - (unsigned __int16)v48 - v38 + dword_107934EC + 1; /*0x1023fd3b*/
v42 = v40 - (unsigned __int16)v48 + 1; /*0x1023fd41*/
if ( v41 <= 0 ) /*0x1023fd44*/
{
v43 = 0; /*0x1023fd57*/
}
else if ( v42 <= 0 ) /*0x1023fd48*/
{
v43 = v40 - (unsigned __int16)v48 - v38 + dword_107934EC + 1; /*0x1023fd53*/
}
else
{
v43 = sub_1023F470(a1: v42, a2: v41); /*0x1023fd4c*/
}
dword_1079357C = v43; /*0x1023fd5b*/
if ( v42 > 0 ) /*0x1023fd60*/
{
v44 = v41 - v42 * v43; /*0x1023fd65*/
if ( v44 > 0 && v42 >= v44 && v40 >= v44 ) /*0x1023fd71*/
{
dword_10793580 = v40 - v44 + 1; /*0x1023fd76*/
LABEL_69:
dword_10792AA4 = 0; /*0x1023fd8a*/
dword_10792AA0 = 2; /*0x1023fd93*/
return 0; /*0x1023fda3*/
}
}
}
dword_10793580 = 0; /*0x1023fd84*/
goto LABEL_69; /*0x1023fd84*/
}
}
}
}
}
}
return -3; /*0x1023f8b3*/
}
LOWORD(v5) = 0x7FFF; /*0x1023f922*/
goto LABEL_17; /*0x1023f922*/
}
