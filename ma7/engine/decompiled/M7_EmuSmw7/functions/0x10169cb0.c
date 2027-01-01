// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169CB0
// address: 0x10169cb0
// end: 0x1016a1d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10169CB0@<eax>(unsigned __int8 *a1@<eax>)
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

v46 = 0; /*0x10169cbd*/
if ( dword_107824F8 != 1 || dword_10783040 == 0 ) /*0x10169cce*/
return -1; /*0x10169cd7*/
if ( a1 == nullptr ) /*0x10169cda*/
return -2; /*0x10169ce5*/
v3 = *a1; /*0x10169ce6*/
if ( v3 < 0x80 ) /*0x10169cee*/
{
v5 = 100 * (v3 - 12); /*0x10169d18*/
byte_10782F40 = 1; /*0x10169d1b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x10169cf3*/
if ( v4 == -60 ) /*0x10169cf9*/
v5 = -32768; /*0x10169cfb*/
else
v5 = 100 * v4; /*0x10169d09*/
byte_10782F40 = 0; /*0x10169d00*/
}
v45 = v5; /*0x10169d27*/
if ( v5 < -32768 ) /*0x10169d2b*/
{
v6 = v5 <= 0x7FFF; /*0x10169d36*/
LOWORD(v5) = 0x8000; /*0x10169d3b*/
if ( v6 ) /*0x10169d40*/
goto LABEL_17; /*0x10169d40*/
}
else if ( v5 <= 0x7FFF ) /*0x10169d32*/
{
LABEL_17:
word_10782520 = v5; /*0x10169d47*/
v7 = a1[1]; /*0x10169d4d*/
if ( v7 > 0x7F ) /*0x10169d54*/
return -3; /*0x10169d5f*/
byte_10782522 = byte_1053DA70[v7]; /*0x10169d75*/
v8 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10782518); /*0x10169d7a*/
if ( v8 < 0 ) /*0x10169d84*/
return -3; /*0x10169d91*/
v9 = v8 + 2; /*0x10169d93*/
byte_10782F41 = dword_10782518 != 0; /*0x10169dad*/
v10 = sub_1002B650(a1: 4u, a2: (int)&a1[v8 + 2], a3: &v46); /*0x10169db3*/
if ( v10 < 0 ) /*0x10169dbd*/
return -3; /*0x10169dbd*/
v11 = v46; /*0x10169dc3*/
v12 = v10 + v9; /*0x10169dc7*/
v48 = v12; /*0x10169dcc*/
if ( v46 >= 4 ) /*0x10169dd0*/
v11 = 4; /*0x10169dd2*/
v13 = sub_1002B650(a1: v11, a2: (int)&a1[v12], a3: &dword_1078251C); /*0x10169ddf*/
if ( v13 < 0 ) /*0x10169de9*/
return -3; /*0x10169de9*/
v14 = v13 + v12; /*0x10169def*/
if ( byte_10782F41 != 0 ) /*0x10169df8*/
{
if ( dword_10782518 < (unsigned int)dword_1078251C ) /*0x10169e13*/
return -3; /*0x10169e13*/
dword_10782F44 = dword_10782518 - dword_1078251C; /*0x10169e1b*/
}
else
{
dword_10782F44 = 20; /*0x10169dfa*/
}
v15 = a1[v14]; /*0x10169e20*/
v16 = v14 + 1; /*0x10169e24*/
v47 = v15; /*0x10169e27*/
if ( v15 != 0 && v15 <= 0x7F ) /*0x10169e34*/
{
v17 = 0; /*0x10169e3a*/
byte_10782F4C = v15; /*0x10169e3e*/
do /*0x10169e5c*/
{
byte_10782F4D[v17] = a1[v16 + v17]; /*0x10169e53*/
++v17; /*0x10169e59*/
}
while ( v17 < v15 ); /*0x10169e5c*/
v18 = sub_10169BC0(a1: &a1[v16], a2: v15, a3: &v45); /*0x10169e67*/
if ( v18 >= 0 ) /*0x10169e71*/
{
v19 = (_DWORD *)dword_10783040; /*0x10169e77*/
v20 = v45 + v16; /*0x10169eb9*/
dword_10782F48 = (*(_BYTE *)(*(_DWORD *)dword_10783040 + v18 + 13) & 0x7F) /*0x10169ebd*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783040 + v18 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783040 + v18 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783040 + v18 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( v47 > v45 ) /*0x10169ec3*/
v20 += v47 - v45; /*0x10169ec7*/
v21 = a1[v20]; /*0x10169ec9*/
v22 = v20 + 1; /*0x10169ecd*/
if ( v21 <= 0x7F ) /*0x10169ed1*/
{
v23 = 1; /*0x10169edb*/
dword_10782930[0] = 0; /*0x10169ee2*/
word_10782934[0] = 0x2000; /*0x10169ee8*/
byte_1078292C = v21 + 1; /*0x10169ef1*/
if ( (unsigned __int8)(v21 + 1) > 1u ) /*0x10169ef6*/
{
while ( 1 ) /*0x10169ef8*/
{
v24 = a1[v22]; /*0x10169ef8*/
v25 = v22 + 1; /*0x10169efc*/
if ( v24 > 0x7F ) /*0x10169f00*/
return -3; /*0x10169f29*/
dword_10782930[2 * v23] = (258 * v24 * dword_10782F44) >> 15; /*0x10169f1b*/
v26 = sub_1023F4B0(); /*0x10169f22*/
if ( v26 < 0 ) /*0x10169f29*/
return -3; /*0x10169f29*/
word_10782934[4 * v27] = v26; /*0x10169f2f*/
v22 = v25 + 2; /*0x10169f3e*/
v23 = v27 + 1; /*0x10169f41*/
if ( v23 >= (unsigned __int8)byte_1078292C ) /*0x10169f44*/
{
v19 = (_DWORD *)dword_10783040; /*0x10169f46*/
break; /*0x10169f46*/
}
}
}
v28 = a1[v22]; /*0x10169f4c*/
v29 = v22 + 1; /*0x10169f50*/
if ( v28 <= 0x7F ) /*0x10169f54*/
{
v30 = 1; /*0x10169f5c*/
*(int *)((char *)dword_10782523 + 1) = 0; /*0x10169f63*/
word_10782528[0] = 0; /*0x10169f69*/
dword_10782523[0] = (unsigned __int8)(v28 + 1); /*0x10169f70*/
if ( LOBYTE(dword_10782523[0]) > 1u ) /*0x10169f75*/
{
while ( 1 ) /*0x10169f77*/
{
v31 = a1[v29]; /*0x10169f77*/
v32 = v29 + 1; /*0x10169f7b*/
if ( v31 > 0x7F ) /*0x10169f7f*/
return -3; /*0x10169fa6*/
*(int *)((char *)&dword_10782523[2 * v30] + 1) = (258 * v31 * dword_10782F44) >> 15; /*0x10169f97*/
v33 = a1[v32]; /*0x10169f9e*/
v29 = v32 + 1; /*0x10169fa2*/
if ( v33 > 0x7F ) /*0x10169fa6*/
return -3; /*0x10169fa6*/
word_10782528[4 * v30++] = word_1053DAF0[v33]; /*0x10169fb4*/
if ( v30 >= LOBYTE(dword_10782523[0]) ) /*0x10169fc6*/
{
v19 = (_DWORD *)dword_10783040; /*0x10169fc8*/
break; /*0x10169fc8*/
}
}
}
v34 = a1[v29]; /*0x10169fce*/
v35 = v29 + 1; /*0x10169fd2*/
if ( v34 <= 0x7F ) /*0x10169fd6*/
{
v36 = 0; /*0x10169fdc*/
byte_10782D38 = v34; /*0x10169fe0*/
if ( (_BYTE)v34 != 0 ) /*0x10169fe5*/
{
while ( 1 ) /*0x10169fe7*/
{
v37 = a1[v35++]; /*0x10169fe7*/
if ( v37 > 0x7F ) /*0x10169fef*/
return -3; /*0x10169fef*/
dword_10782D3C[v36++] = (258 * v37 * dword_10782F44) >> 15; /*0x1016a007*/
if ( v36 >= (unsigned __int8)byte_10782D38 ) /*0x1016a018*/
{
v19 = (_DWORD *)dword_10783040; /*0x1016a01a*/
break; /*0x1016a01a*/
}
}
}
if ( v46 + v48 == v35 ) /*0x1016a02c*/
{
word_10783044 = (*(_BYTE *)(dword_10782F48 + *v19 + 1) & 0x7F) /*0x1016a04f*/
+ ((*(_BYTE *)(dword_10782F48 + *v19) & 0x7F) << 7);
v38 = (*(_BYTE *)(*v19 + dword_10782F48 + 2 + 1) & 0x7F) /*0x1016a074*/
+ ((*(_BYTE *)(*v19 + dword_10782F48 + 2) & 0x7F) << 7);
word_10783046 = v38; /*0x1016a076*/
v39 = (*(_BYTE *)(*v19 + dword_10782F48 + 4 + 1) & 0x7F) /*0x1016a098*/
+ ((*(_BYTE *)(*v19 + dword_10782F48 + 4) & 0x7F) << 7);
word_10783048 = (*(_BYTE *)(*v19 + dword_10782F48 + 4 + 1) & 0x7F) /*0x1016a09a*/
+ ((*(_BYTE *)(*v19 + dword_10782F48 + 4) & 0x7F) << 7);
v48 = v39; /*0x1016a0a1*/
v40 = (*(_BYTE *)(*v19 + dword_10782F48 + 6 + 1) & 0x7F) /*0x1016a0c2*/
+ ((*(_BYTE *)(*v19 + dword_10782F48 + 6) & 0x7F) << 7);
word_1078304A = v40; /*0x1016a0c4*/
word_1078304C = ((*(_BYTE *)(*v19 + dword_10782F48 + 8) & 0x7F) << 7) /*0x1016a0e6*/
+ (*(_BYTE *)(*v19 + dword_10782F48 + 8 + 1) & 0x7F);
dword_10783050 = *v19 + dword_10782F48 + 8 + 2; /*0x1016a0f3*/
if ( v40 >= v38 ) /*0x1016a0f8*/
{
v40 = v38 - 1; /*0x1016a0fa*/
word_1078304A = v38 - 1; /*0x1016a0fd*/
}
dword_10782504 = 0; /*0x1016a111*/
dword_10782508 = 0; /*0x1016a117*/
dword_1078250C = 0; /*0x1016a11d*/
word_1078315C = 0; /*0x1016a123*/
byte_1078315F = 1; /*0x1016a12a*/
byte_1078315E = 0; /*0x1016a131*/
byte_10782FD0 = 0; /*0x1016a137*/
byte_10782FD1 = 0; /*0x1016a13d*/
dword_10782FDC = 0; /*0x1016a143*/
if ( dword_10782F44 <= (unsigned int)v38 ) /*0x1016a149*/
{
dword_10782FD4 = 0; /*0x1016a19e*/
}
else
{
v41 = v40 - (unsigned __int16)v48 - v38 + dword_10782F44 + 1; /*0x1016a15b*/
v42 = v40 - (unsigned __int16)v48 + 1; /*0x1016a161*/
if ( v41 <= 0 ) /*0x1016a164*/
{
v43 = 0; /*0x1016a177*/
}
else if ( v42 <= 0 ) /*0x1016a168*/
{
v43 = v40 - (unsigned __int16)v48 - v38 + dword_10782F44 + 1; /*0x1016a173*/
}
else
{
v43 = sub_101698D0(a1: v42, a2: v41); /*0x1016a16c*/
}
dword_10782FD4 = v43; /*0x1016a17b*/
if ( v42 > 0 ) /*0x1016a180*/
{
v44 = v41 - v42 * v43; /*0x1016a185*/
if ( v44 > 0 && v42 >= v44 && v40 >= v44 ) /*0x1016a191*/
{
dword_10782FD8 = v40 - v44 + 1; /*0x1016a196*/
LABEL_69:
dword_107824FC = 0; /*0x1016a1aa*/
dword_107824F8 = 2; /*0x1016a1b3*/
return 0; /*0x1016a1c3*/
}
}
}
dword_10782FD8 = 0; /*0x1016a1a4*/
goto LABEL_69; /*0x1016a1a4*/
}
}
}
}
}
}
return -3; /*0x10169cd3*/
}
LOWORD(v5) = 0x7FFF; /*0x10169d42*/
goto LABEL_17; /*0x10169d42*/
}
