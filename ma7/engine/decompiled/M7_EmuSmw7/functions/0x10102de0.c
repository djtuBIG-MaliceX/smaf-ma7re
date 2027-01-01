// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102DE0
// address: 0x10102de0
// end: 0x10103301
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10102DE0@<eax>(unsigned __int8 *a1@<eax>)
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

v46 = 0; /*0x10102ded*/
if ( dword_1077A220 != 1 || dword_1077AD68 == 0 ) /*0x10102dfe*/
return -1; /*0x10102e07*/
if ( a1 == nullptr ) /*0x10102e0a*/
return -2; /*0x10102e15*/
v3 = *a1; /*0x10102e16*/
if ( v3 < 0x80 ) /*0x10102e1e*/
{
v5 = 100 * (v3 - 12); /*0x10102e48*/
byte_1077AC68 = 1; /*0x10102e4b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x10102e23*/
if ( v4 == -60 ) /*0x10102e29*/
v5 = -32768; /*0x10102e2b*/
else
v5 = 100 * v4; /*0x10102e39*/
byte_1077AC68 = 0; /*0x10102e30*/
}
v45 = v5; /*0x10102e57*/
if ( v5 < -32768 ) /*0x10102e5b*/
{
v6 = v5 <= 0x7FFF; /*0x10102e66*/
LOWORD(v5) = 0x8000; /*0x10102e6b*/
if ( v6 ) /*0x10102e70*/
goto LABEL_17; /*0x10102e70*/
}
else if ( v5 <= 0x7FFF ) /*0x10102e62*/
{
LABEL_17:
word_1077A248 = v5; /*0x10102e77*/
v7 = a1[1]; /*0x10102e7d*/
if ( v7 > 0x7F ) /*0x10102e84*/
return -3; /*0x10102e8f*/
byte_1077A24A = byte_10470EA8[v7]; /*0x10102ea5*/
v8 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1077A240); /*0x10102eaa*/
if ( v8 < 0 ) /*0x10102eb4*/
return -3; /*0x10102ec1*/
v9 = v8 + 2; /*0x10102ec3*/
byte_1077AC69 = dword_1077A240 != 0; /*0x10102edd*/
v10 = sub_1002B650(a1: 4u, a2: (int)&a1[v8 + 2], a3: &v46); /*0x10102ee3*/
if ( v10 < 0 ) /*0x10102eed*/
return -3; /*0x10102eed*/
v11 = v46; /*0x10102ef3*/
v12 = v10 + v9; /*0x10102ef7*/
v48 = v12; /*0x10102efc*/
if ( v46 >= 4 ) /*0x10102f00*/
v11 = 4; /*0x10102f02*/
v13 = sub_1002B650(a1: v11, a2: (int)&a1[v12], a3: &dword_1077A244); /*0x10102f0f*/
if ( v13 < 0 ) /*0x10102f19*/
return -3; /*0x10102f19*/
v14 = v13 + v12; /*0x10102f1f*/
if ( byte_1077AC69 != 0 ) /*0x10102f28*/
{
if ( dword_1077A240 < (unsigned int)dword_1077A244 ) /*0x10102f43*/
return -3; /*0x10102f43*/
dword_1077AC6C = dword_1077A240 - dword_1077A244; /*0x10102f4b*/
}
else
{
dword_1077AC6C = 20; /*0x10102f2a*/
}
v15 = a1[v14]; /*0x10102f50*/
v16 = v14 + 1; /*0x10102f54*/
v47 = v15; /*0x10102f57*/
if ( v15 != 0 && v15 <= 0x7F ) /*0x10102f64*/
{
v17 = 0; /*0x10102f6a*/
byte_1077AC74 = v15; /*0x10102f6e*/
do /*0x10102f8c*/
{
byte_1077AC75[v17] = a1[v16 + v17]; /*0x10102f83*/
++v17; /*0x10102f89*/
}
while ( v17 < v15 ); /*0x10102f8c*/
v18 = sub_10102CF0(a1: &a1[v16], a2: v15, a3: &v45); /*0x10102f97*/
if ( v18 >= 0 ) /*0x10102fa1*/
{
v19 = (_DWORD *)dword_1077AD68; /*0x10102fa7*/
v20 = v45 + v16; /*0x10102fe9*/
dword_1077AC70 = (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v18 + 13) & 0x7F) /*0x10102fed*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v18 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v18 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v18 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( v47 > v45 ) /*0x10102ff3*/
v20 += v47 - v45; /*0x10102ff7*/
v21 = a1[v20]; /*0x10102ff9*/
v22 = v20 + 1; /*0x10102ffd*/
if ( v21 <= 0x7F ) /*0x10103001*/
{
v23 = 1; /*0x1010300b*/
dword_1077A658[0] = 0; /*0x10103012*/
word_1077A65C[0] = 0x2000; /*0x10103018*/
byte_1077A654 = v21 + 1; /*0x10103021*/
if ( (unsigned __int8)(v21 + 1) > 1u ) /*0x10103026*/
{
while ( 1 ) /*0x10103028*/
{
v24 = a1[v22]; /*0x10103028*/
v25 = v22 + 1; /*0x1010302c*/
if ( v24 > 0x7F ) /*0x10103030*/
return -3; /*0x10103059*/
dword_1077A658[2 * v23] = (258 * v24 * dword_1077AC6C) >> 15; /*0x1010304b*/
v26 = sub_1023F4B0(); /*0x10103052*/
if ( v26 < 0 ) /*0x10103059*/
return -3; /*0x10103059*/
word_1077A65C[4 * v27] = v26; /*0x1010305f*/
v22 = v25 + 2; /*0x1010306e*/
v23 = v27 + 1; /*0x10103071*/
if ( v23 >= (unsigned __int8)byte_1077A654 ) /*0x10103074*/
{
v19 = (_DWORD *)dword_1077AD68; /*0x10103076*/
break; /*0x10103076*/
}
}
}
v28 = a1[v22]; /*0x1010307c*/
v29 = v22 + 1; /*0x10103080*/
if ( v28 <= 0x7F ) /*0x10103084*/
{
v30 = 1; /*0x1010308c*/
*(int *)((char *)dword_1077A24B + 1) = 0; /*0x10103093*/
word_1077A250[0] = 0; /*0x10103099*/
dword_1077A24B[0] = (unsigned __int8)(v28 + 1); /*0x101030a0*/
if ( LOBYTE(dword_1077A24B[0]) > 1u ) /*0x101030a5*/
{
while ( 1 ) /*0x101030a7*/
{
v31 = a1[v29]; /*0x101030a7*/
v32 = v29 + 1; /*0x101030ab*/
if ( v31 > 0x7F ) /*0x101030af*/
return -3; /*0x101030d6*/
*(int *)((char *)&dword_1077A24B[2 * v30] + 1) = (258 * v31 * dword_1077AC6C) >> 15; /*0x101030c7*/
v33 = a1[v32]; /*0x101030ce*/
v29 = v32 + 1; /*0x101030d2*/
if ( v33 > 0x7F ) /*0x101030d6*/
return -3; /*0x101030d6*/
word_1077A250[4 * v30++] = word_10470F28[v33]; /*0x101030e4*/
if ( v30 >= LOBYTE(dword_1077A24B[0]) ) /*0x101030f6*/
{
v19 = (_DWORD *)dword_1077AD68; /*0x101030f8*/
break; /*0x101030f8*/
}
}
}
v34 = a1[v29]; /*0x101030fe*/
v35 = v29 + 1; /*0x10103102*/
if ( v34 <= 0x7F ) /*0x10103106*/
{
v36 = 0; /*0x1010310c*/
byte_1077AA60 = v34; /*0x10103110*/
if ( (_BYTE)v34 != 0 ) /*0x10103115*/
{
while ( 1 ) /*0x10103117*/
{
v37 = a1[v35++]; /*0x10103117*/
if ( v37 > 0x7F ) /*0x1010311f*/
return -3; /*0x1010311f*/
dword_1077AA64[v36++] = (258 * v37 * dword_1077AC6C) >> 15; /*0x10103137*/
if ( v36 >= (unsigned __int8)byte_1077AA60 ) /*0x10103148*/
{
v19 = (_DWORD *)dword_1077AD68; /*0x1010314a*/
break; /*0x1010314a*/
}
}
}
if ( v46 + v48 == v35 ) /*0x1010315c*/
{
word_1077AD6C = (*(_BYTE *)(dword_1077AC70 + *v19 + 1) & 0x7F) /*0x1010317f*/
+ ((*(_BYTE *)(dword_1077AC70 + *v19) & 0x7F) << 7);
v38 = (*(_BYTE *)(*v19 + dword_1077AC70 + 2 + 1) & 0x7F) /*0x101031a4*/
+ ((*(_BYTE *)(*v19 + dword_1077AC70 + 2) & 0x7F) << 7);
word_1077AD6E = v38; /*0x101031a6*/
v39 = (*(_BYTE *)(*v19 + dword_1077AC70 + 4 + 1) & 0x7F) /*0x101031c8*/
+ ((*(_BYTE *)(*v19 + dword_1077AC70 + 4) & 0x7F) << 7);
word_1077AD70 = (*(_BYTE *)(*v19 + dword_1077AC70 + 4 + 1) & 0x7F) /*0x101031ca*/
+ ((*(_BYTE *)(*v19 + dword_1077AC70 + 4) & 0x7F) << 7);
v48 = v39; /*0x101031d1*/
v40 = (*(_BYTE *)(*v19 + dword_1077AC70 + 6 + 1) & 0x7F) /*0x101031f2*/
+ ((*(_BYTE *)(*v19 + dword_1077AC70 + 6) & 0x7F) << 7);
word_1077AD72 = v40; /*0x101031f4*/
word_1077AD74 = ((*(_BYTE *)(*v19 + dword_1077AC70 + 8) & 0x7F) << 7) /*0x10103216*/
+ (*(_BYTE *)(*v19 + dword_1077AC70 + 8 + 1) & 0x7F);
dword_1077AD78 = *v19 + dword_1077AC70 + 8 + 2; /*0x10103223*/
if ( v40 >= v38 ) /*0x10103228*/
{
v40 = v38 - 1; /*0x1010322a*/
word_1077AD72 = v38 - 1; /*0x1010322d*/
}
dword_1077A22C = 0; /*0x10103241*/
dword_1077A230 = 0; /*0x10103247*/
dword_1077A234 = 0; /*0x1010324d*/
word_1077AE84 = 0; /*0x10103253*/
byte_1077AE87 = 1; /*0x1010325a*/
byte_1077AE86 = 0; /*0x10103261*/
byte_1077ACF8 = 0; /*0x10103267*/
byte_1077ACF9 = 0; /*0x1010326d*/
dword_1077AD04 = 0; /*0x10103273*/
if ( dword_1077AC6C <= (unsigned int)v38 ) /*0x10103279*/
{
dword_1077ACFC = 0; /*0x101032ce*/
}
else
{
v41 = v40 - (unsigned __int16)v48 - v38 + dword_1077AC6C + 1; /*0x1010328b*/
v42 = v40 - (unsigned __int16)v48 + 1; /*0x10103291*/
if ( v41 <= 0 ) /*0x10103294*/
{
v43 = 0; /*0x101032a7*/
}
else if ( v42 <= 0 ) /*0x10103298*/
{
v43 = v40 - (unsigned __int16)v48 - v38 + dword_1077AC6C + 1; /*0x101032a3*/
}
else
{
v43 = sub_10102A00(a1: v42, a2: v41); /*0x1010329c*/
}
dword_1077ACFC = v43; /*0x101032ab*/
if ( v42 > 0 ) /*0x101032b0*/
{
v44 = v41 - v42 * v43; /*0x101032b5*/
if ( v44 > 0 && v42 >= v44 && v40 >= v44 ) /*0x101032c1*/
{
dword_1077AD00 = v40 - v44 + 1; /*0x101032c6*/
LABEL_69:
dword_1077A224 = 0; /*0x101032da*/
dword_1077A220 = 2; /*0x101032e3*/
return 0; /*0x101032f3*/
}
}
}
dword_1077AD00 = 0; /*0x101032d4*/
goto LABEL_69; /*0x101032d4*/
}
}
}
}
}
}
return -3; /*0x10102e03*/
}
LOWORD(v5) = 0x7FFF; /*0x10102e72*/
goto LABEL_17; /*0x10102e72*/
}
