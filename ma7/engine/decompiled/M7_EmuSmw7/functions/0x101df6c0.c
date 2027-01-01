// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DF6C0
// address: 0x101df6c0
// end: 0x101dfbca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101DF6C0(int *a1, int a2)
{
int v2; // ebx
int v3; // esi
int v4; // edi
unsigned __int8 i; // dl
unsigned __int8 *v6; // ecx
int v7; // ecx
unsigned __int8 v8; // dl
int v9; // ebp
int v10; // eax
int v11; // ecx
int v12; // edx
char v13; // al
int v14; // ecx
unsigned int v15; // edx
int v16; // ecx
unsigned int v17; // eax
int v18; // ecx
unsigned int v19; // edx
unsigned __int8 *v20; // ecx
int v21; // eax
int v22; // eax
int v23; // eax
int v24; // eax
unsigned __int8 j; // al
unsigned __int8 v26; // dl
int v27; // ebp
int v28; // eax
_DWORD *v29; // ebp
int v30; // ecx
int v31; // edx
char v32; // al
int v33; // ecx
unsigned int v34; // edx
int v35; // ecx
unsigned int v36; // eax
int v37; // ecx
unsigned int v38; // edx
unsigned __int8 *v39; // ecx
_BYTE *v40; // eax
int v41; // eax
int v42; // eax
int result; // eax

v2 = 0; /*0x101df6c7*/
v3 = a1[1]; /*0x101df6ca*/
*(_DWORD *)(v3 + 476) = 0; /*0x101df6d0*/
*(_DWORD *)(v3 + 492) = 0; /*0x101df6d6*/
*(_DWORD *)(v3 + 496) = 0; /*0x101df6dc*/
*(_DWORD *)(v3 + 500) = 0; /*0x101df6e2*/
*(_DWORD *)(v3 + 508) = 0; /*0x101df6e8*/
*(_DWORD *)(v3 + 512) = 0; /*0x101df6ee*/
sub_10032640(result: (_DWORD *)v3); /*0x101df6f4*/
*(_DWORD *)(v3 + 468) = 0; /*0x101df6fc*/
*(_DWORD *)(v3 + 484) = 48; /*0x101df702*/
*(_DWORD *)(v3 + 480) = 125; /*0x101df70c*/
*(_DWORD *)(v3 + 488) = 10240; /*0x101df716*/
*(_BYTE *)(v3 + 8) = 0; /*0x101df720*/
*(_BYTE *)(v3 + 9) = 64; /*0x101df723*/
sub_101DE8F0(a1: v3, a2: -3); /*0x101df727*/
v4 = v3 + 31672; /*0x101df732*/
for ( i = 0; i < *(_BYTE *)(v3 + 31860); ++i ) /*0x101df73f*/
{
if ( *(_DWORD *)(v4 + 20 * i + 1156) > 2u ) /*0x101df758*/
{
*(_DWORD *)(v3 + 468) |= 1 << i; /*0x101df761*/
v6 = *(unsigned __int8 **)(v4 + 20 * i + 1160); /*0x101df767*/
*(_DWORD *)(v4 + 20 * i + 1164) = 0; /*0x101df76a*/
v7 = *v6; /*0x101df76d*/
*(_DWORD *)(v4 + 20 * i + 1168) = v7; /*0x101df770*/
*(_DWORD *)(v4 + 20 * i + 1172) = v7 * *(_DWORD *)(v3 + 488); /*0x101df77c*/
}
}
while ( *(_DWORD *)(v3 + 476) < *(_DWORD *)(v3 + 31688) || *(_DWORD *)(v3 + 32836) < *(_DWORD *)(v3 + 464) ) /*0x101df7a7*/
{
*(_DWORD *)(v3 + 492) = 0x7FFFFFFF; /*0x101df7ad*/
v8 = 0; /*0x101df7bd*/
if ( *(_BYTE *)(v3 + 31860) != 0 ) /*0x101df7c1*/
{
v9 = *(_DWORD *)(v3 + 468); /*0x101df7c3*/
do /*0x101df805*/
{
if ( ((1 << v8) & v9) != 0 ) /*0x101df7dc*/
{
v10 = *(_DWORD *)(v4 + 20 * v8 + 1172); /*0x101df7e8*/
if ( v10 < *(_DWORD *)(v3 + 492) ) /*0x101df7f1*/
{
*(_DWORD *)(v3 + 492) = v10; /*0x101df7f3*/
v2 = v8; /*0x101df7f9*/
}
}
++v8; /*0x101df801*/
}
while ( v8 < *(_BYTE *)(v3 + 31860) ); /*0x101df805*/
}
*(_DWORD *)(v3 + 476) = *(_DWORD *)(v4 + 20 * v2 + 1168); /*0x101df818*/
*(_DWORD *)(v3 + 492) = *(_DWORD *)(v4 + 20 * v2 + 1172); /*0x101df821*/
v11 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x101df827*/
v12 = *(_DWORD *)(v4 + 20 * v2 + 1160); /*0x101df82a*/
v13 = *(_BYTE *)(v11 + v12 + 1); /*0x101df82d*/
v14 = v11 + v12 + 1; /*0x101df833*/
if ( v13 == -1 ) /*0x101df837*/
{
v15 = *(unsigned __int8 *)(v14 + 1); /*0x101df839*/
v16 = v14 + 1; /*0x101df83d*/
v17 = *(unsigned __int8 *)(v16 + 1); /*0x101df83e*/
v18 = v16 + 1; /*0x101df842*/
if ( v15 >= 0xF0 ) /*0x101df84d*/
sub_101DB2D0( /*0x101df87b*/
a1: (_BYTE *)(v18 + 2),
a2: a1,
a3: -2,
a4: v2,
a5: v15,
a6: *(unsigned __int8 *)(v18 + 1) + (v17 << 8));
else
sub_101DEC20(a1: v17, a2: v15, a3: v2, a4: v3, a5: -2); /*0x101df854*/
}
else if ( v13 == 127 ) /*0x101df887*/
{
v19 = *(unsigned __int8 *)(v14 + 1); /*0x101df889*/
v20 = (unsigned __int8 *)(v14 + 2); /*0x101df88e*/
if ( v19 >= 0xF0 ) /*0x101df895*/
{
v21 = a1[1]; /*0x101df8b1*/
if ( *(_BYTE *)(v21 + 31852) == 4 /*0x101df8e1*/
&& (*(_BYTE *)(v21 + 32059) & 0x40) == 0
&& v19 == 240
&& v2 == 0
&& v20[1] + (*v20 << 8) >= 6u )
{
v22 = a1[1]; /*0x101df8e7*/
if ( *(_BYTE *)(v22 + 32056) != 0 ) /*0x101df8f2*/
sub_101D9D80(result: v22, a2: v20 + 2, a3: -2); /*0x101df8f9*/
}
}
else
{
sub_101DC6D0(a1: *v20, a2: v19, a3: v2, a4: a1, a5: -2); /*0x101df8a3*/
}
}
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x101df909*/
{
v2 = 0; /*0x101df981*/
break; /*0x101df981*/
}
if ( sub_100327A0(a1: v2, a2: v4) >= 0 ) /*0x101df914*/
{
v23 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x101df931*/
if ( (unsigned int)(v23 + 3) <= *(_DWORD *)(v4 + 20 * v2 + 1156) ) /*0x101df93c*/
{
v24 = *(unsigned __int8 *)(*(_DWORD *)(v4 + 20 * v2 + 1160) + v23); /*0x101df95c*/
*(_DWORD *)(v4 + 20 * v2 + 1168) += v24; /*0x101df960*/
*(_DWORD *)(v4 + 20 * v2 + 1172) += v24 * *(_DWORD *)(v3 + 488); /*0x101df96c*/
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x101df951*/
}
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x101df929*/
}
v2 = 0; /*0x101df975*/
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x101df979*/
break; /*0x101df979*/
}
for ( j = 0; j < *(_BYTE *)(v3 + 31860); ++j ) /*0x101df98d*/
*(_DWORD *)(v4 + 20 * j + 1172) -= *(_DWORD *)(v3 + 492); /*0x101df9ac*/
*(_DWORD *)(v3 + 492) = 0; /*0x101df9be*/
if ( a2 > 0 ) /*0x101df9c4*/
{
while ( 1 ) /*0x101df9d0*/
{
*(_DWORD *)(v3 + 492) = 0x7FFFFFFF; /*0x101df9d0*/
v26 = 0; /*0x101df9e0*/
if ( *(_BYTE *)(v4 + 188) != 0 ) /*0x101df9e4*/
{
v27 = *(_DWORD *)(v3 + 468); /*0x101df9e6*/
do /*0x101dfa25*/
{
if ( ((1 << v26) & v27) != 0 ) /*0x101df9fc*/
{
v28 = *(_DWORD *)(v4 + 20 * v26 + 1172); /*0x101dfa08*/
if ( v28 < *(_DWORD *)(v3 + 492) ) /*0x101dfa11*/
{
*(_DWORD *)(v3 + 492) = v28; /*0x101dfa13*/
v2 = v26; /*0x101dfa19*/
}
}
++v26; /*0x101dfa21*/
}
while ( v26 < *(_BYTE *)(v4 + 188) ); /*0x101dfa25*/
}
if ( *(_DWORD *)(v3 + 492) >= a2 ) /*0x101dfa31*/
break; /*0x101dfa31*/
v29 = (_DWORD *)(v4 + 20 * v2 + 1156); /*0x101dfa41*/
*(_DWORD *)(v3 + 476) = *(_DWORD *)(v4 + 20 * v2 + 1168); /*0x101dfa48*/
*(_DWORD *)(v3 + 492) = *(_DWORD *)(v4 + 20 * v2 + 1172); /*0x101dfa51*/
v30 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x101dfa57*/
v31 = *(_DWORD *)(v4 + 20 * v2 + 1160); /*0x101dfa5a*/
v32 = *(_BYTE *)(v30 + v31 + 1); /*0x101dfa5d*/
v33 = v30 + v31 + 1; /*0x101dfa63*/
if ( v32 == -1 ) /*0x101dfa67*/
{
v34 = *(unsigned __int8 *)(v33 + 1); /*0x101dfa69*/
v35 = v33 + 1; /*0x101dfa6d*/
v36 = *(unsigned __int8 *)(v35 + 1); /*0x101dfa6e*/
v37 = v35 + 1; /*0x101dfa72*/
if ( v34 >= 0xF0 ) /*0x101dfa79*/
sub_101DB2D0( /*0x101dfaa3*/
a1: (_BYTE *)(v37 + 2),
a2: a1,
a3: -1,
a4: v2,
a5: v34,
a6: *(unsigned __int8 *)(v37 + 1) + (v36 << 8));
else
sub_101DEC20(a1: v36, a2: v34, a3: v2, a4: v3, a5: -1); /*0x101dfa80*/
}
else if ( v32 == 127 ) /*0x101dfaaf*/
{
v38 = *(unsigned __int8 *)(v33 + 1); /*0x101dfab1*/
v39 = (unsigned __int8 *)(v33 + 2); /*0x101dfab6*/
if ( v38 >= 0xF0 ) /*0x101dfabd*/
{
v40 = (_BYTE *)a1[1]; /*0x101dfad9*/
if ( v40[31852] == 4 /*0x101dfb13*/
&& (v40[32059] & 0x40) == 0
&& v38 == 240
&& v2 == 0
&& v39[1] + (*v39 << 8) >= 6u
&& v40[32056] != 0 )
{
sub_101D9D80(result: (int)v40, a2: v39 + 2, a3: -1); /*0x101dfb1a*/
}
}
else
{
sub_101DC6D0(a1: *v39, a2: v38, a3: v2, a4: a1, a5: -1); /*0x101dfacb*/
}
}
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x101dfb2a*/
goto LABEL_71; /*0x101dfb2a*/
v4 = v3 + 31672; /*0x101dfb32*/
if ( sub_100327A0(a1: v2, a2: v3 + 31672) >= 0 ) /*0x101dfb3f*/
{
v41 = v29[2]; /*0x101dfb5c*/
if ( (unsigned int)(v41 + 3) <= *v29 ) /*0x101dfb67*/
{
v42 = *(unsigned __int8 *)(v29[1] + v41); /*0x101dfb87*/
v29[3] += v42; /*0x101dfb8b*/
v29[4] += v42 * *(_DWORD *)(v3 + 488); /*0x101dfb97*/
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x101dfb7c*/
}
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x101dfb54*/
}
if ( *(_DWORD *)(v3 + 492) >= a2 ) /*0x101dfba4*/
goto LABEL_71; /*0x101dfba4*/
v2 = 0; /*0x101df9cc*/
}
*(_DWORD *)(v3 + 492) = a2; /*0x101dfbac*/
}
LABEL_71:
result = *(_DWORD *)(v3 + 492); /*0x101dfbb2*/
*(_DWORD *)(v3 + 496) = result; /*0x101dfbb9*/
*(_DWORD *)(v3 + 500) = result; /*0x101dfbbf*/
return result; /*0x101dfbb8*/
}
