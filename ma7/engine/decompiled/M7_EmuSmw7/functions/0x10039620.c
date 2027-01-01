// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039620
// address: 0x10039620
// end: 0x10039b2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10039620(int *a1, int a2)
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
unsigned __int8 j; // al
unsigned __int8 v25; // dl
int v26; // ebp
int v27; // eax
_DWORD *v28; // ebp
int v29; // ecx
int v30; // edx
char v31; // al
int v32; // ecx
unsigned int v33; // edx
int v34; // ecx
unsigned int v35; // eax
int v36; // ecx
unsigned int v37; // edx
unsigned __int8 *v38; // ecx
_BYTE *v39; // eax
int v40; // eax
int v41; // eax
int result; // eax

v2 = 0; /*0x10039627*/
v3 = a1[1]; /*0x1003962a*/
*(_DWORD *)(v3 + 476) = 0; /*0x10039630*/
*(_DWORD *)(v3 + 492) = 0; /*0x10039636*/
*(_DWORD *)(v3 + 496) = 0; /*0x1003963c*/
*(_DWORD *)(v3 + 500) = 0; /*0x10039642*/
*(_DWORD *)(v3 + 508) = 0; /*0x10039648*/
*(_DWORD *)(v3 + 512) = 0; /*0x1003964e*/
sub_10032640(result: (_DWORD *)v3); /*0x10039654*/
*(_DWORD *)(v3 + 468) = 0; /*0x1003965c*/
*(_DWORD *)(v3 + 484) = 48; /*0x10039662*/
*(_DWORD *)(v3 + 480) = 125; /*0x1003966c*/
*(_DWORD *)(v3 + 488) = 10240; /*0x10039676*/
*(_BYTE *)(v3 + 8) = 0; /*0x10039680*/
*(_BYTE *)(v3 + 9) = 64; /*0x10039683*/
sub_10038870(a1: v3, a2: -3); /*0x10039687*/
v4 = v3 + 31672; /*0x10039692*/
for ( i = 0; i < *(_BYTE *)(v3 + 31860); ++i ) /*0x1003969f*/
{
if ( *(_DWORD *)(v4 + 20 * i + 1156) > 2u ) /*0x100396b8*/
{
*(_DWORD *)(v3 + 468) |= 1 << i; /*0x100396c1*/
v6 = *(unsigned __int8 **)(v4 + 20 * i + 1160); /*0x100396c7*/
*(_DWORD *)(v4 + 20 * i + 1164) = 0; /*0x100396ca*/
v7 = *v6; /*0x100396cd*/
*(_DWORD *)(v4 + 20 * i + 1168) = v7; /*0x100396d0*/
*(_DWORD *)(v4 + 20 * i + 1172) = v7 * *(_DWORD *)(v3 + 488); /*0x100396dc*/
}
}
while ( *(_DWORD *)(v3 + 476) < *(_DWORD *)(v3 + 31688) || *(_DWORD *)(v3 + 32836) < *(_DWORD *)(v3 + 464) ) /*0x10039707*/
{
*(_DWORD *)(v3 + 492) = 0x7FFFFFFF; /*0x1003970d*/
v8 = 0; /*0x1003971d*/
if ( *(_BYTE *)(v3 + 31860) != 0 ) /*0x10039721*/
{
v9 = *(_DWORD *)(v3 + 468); /*0x10039723*/
do /*0x10039765*/
{
if ( ((1 << v8) & v9) != 0 ) /*0x1003973c*/
{
v10 = *(_DWORD *)(v4 + 20 * v8 + 1172); /*0x10039748*/
if ( v10 < *(_DWORD *)(v3 + 492) ) /*0x10039751*/
{
*(_DWORD *)(v3 + 492) = v10; /*0x10039753*/
v2 = v8; /*0x10039759*/
}
}
++v8; /*0x10039761*/
}
while ( v8 < *(_BYTE *)(v3 + 31860) ); /*0x10039765*/
}
*(_DWORD *)(v3 + 476) = *(_DWORD *)(v4 + 20 * v2 + 1168); /*0x10039778*/
*(_DWORD *)(v3 + 492) = *(_DWORD *)(v4 + 20 * v2 + 1172); /*0x10039781*/
v11 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x10039787*/
v12 = *(_DWORD *)(v4 + 20 * v2 + 1160); /*0x1003978a*/
v13 = *(_BYTE *)(v11 + v12 + 1); /*0x1003978d*/
v14 = v11 + v12 + 1; /*0x10039793*/
if ( v13 == -1 ) /*0x10039797*/
{
v15 = *(unsigned __int8 *)(v14 + 1); /*0x10039799*/
v16 = v14 + 1; /*0x1003979d*/
v17 = *(unsigned __int8 *)(v16 + 1); /*0x1003979e*/
v18 = v16 + 1; /*0x100397a2*/
if ( v15 >= 0xF0 ) /*0x100397ad*/
sub_10034ED0( /*0x100397db*/
a1: (_BYTE *)(v18 + 2),
a2: a1,
a3: -2,
a4: v2,
a5: v15,
a6: *(unsigned __int8 *)(v18 + 1) + (v17 << 8));
else
sub_10038B80(a1: v17, a2: v15, a3: v2, a4: v3, a5: -2); /*0x100397b4*/
}
else if ( v13 == 127 ) /*0x100397e7*/
{
v19 = *(unsigned __int8 *)(v14 + 1); /*0x100397e9*/
v20 = (unsigned __int8 *)(v14 + 2); /*0x100397ee*/
if ( v19 >= 0xF0 ) /*0x100397f5*/
{
v21 = a1[1]; /*0x10039811*/
if ( *(_BYTE *)(v21 + 31852) == 4 /*0x10039852*/
&& (*(_BYTE *)(v21 + 32059) & 0x40) == 0
&& v19 == 240
&& v2 == 0
&& v20[1] + (*v20 << 8) >= 6u
&& *(_BYTE *)(a1[1] + 32056) != 0 )
{
sub_101D9D80(a1: -2); /*0x10039859*/
}
}
else
{
sub_100362D0(a1: *v20, a2: v19, a3: v2, a4: a1, a5: -2); /*0x10039803*/
}
}
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x10039869*/
{
v2 = 0; /*0x100398e1*/
break; /*0x100398e1*/
}
if ( sub_100327A0(a1: v2, a2: v4) >= 0 ) /*0x10039874*/
{
v22 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x10039891*/
if ( (unsigned int)(v22 + 3) <= *(_DWORD *)(v4 + 20 * v2 + 1156) ) /*0x1003989c*/
{
v23 = *(unsigned __int8 *)(*(_DWORD *)(v4 + 20 * v2 + 1160) + v22); /*0x100398bc*/
*(_DWORD *)(v4 + 20 * v2 + 1168) += v23; /*0x100398c0*/
*(_DWORD *)(v4 + 20 * v2 + 1172) += v23 * *(_DWORD *)(v3 + 488); /*0x100398cc*/
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x100398b1*/
}
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x10039889*/
}
v2 = 0; /*0x100398d5*/
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x100398d9*/
break; /*0x100398d9*/
}
for ( j = 0; j < *(_BYTE *)(v3 + 31860); ++j ) /*0x100398ed*/
*(_DWORD *)(v4 + 20 * j + 1172) -= *(_DWORD *)(v3 + 492); /*0x1003990c*/
*(_DWORD *)(v3 + 492) = 0; /*0x1003991e*/
if ( a2 > 0 ) /*0x10039924*/
{
while ( 1 ) /*0x10039930*/
{
*(_DWORD *)(v3 + 492) = 0x7FFFFFFF; /*0x10039930*/
v25 = 0; /*0x10039940*/
if ( *(_BYTE *)(v4 + 188) != 0 ) /*0x10039944*/
{
v26 = *(_DWORD *)(v3 + 468); /*0x10039946*/
do /*0x10039985*/
{
if ( ((1 << v25) & v26) != 0 ) /*0x1003995c*/
{
v27 = *(_DWORD *)(v4 + 20 * v25 + 1172); /*0x10039968*/
if ( v27 < *(_DWORD *)(v3 + 492) ) /*0x10039971*/
{
*(_DWORD *)(v3 + 492) = v27; /*0x10039973*/
v2 = v25; /*0x10039979*/
}
}
++v25; /*0x10039981*/
}
while ( v25 < *(_BYTE *)(v4 + 188) ); /*0x10039985*/
}
if ( *(_DWORD *)(v3 + 492) >= a2 ) /*0x10039991*/
break; /*0x10039991*/
v28 = (_DWORD *)(v4 + 20 * v2 + 1156); /*0x100399a1*/
*(_DWORD *)(v3 + 476) = *(_DWORD *)(v4 + 20 * v2 + 1168); /*0x100399a8*/
*(_DWORD *)(v3 + 492) = *(_DWORD *)(v4 + 20 * v2 + 1172); /*0x100399b1*/
v29 = *(_DWORD *)(v4 + 20 * v2 + 1164); /*0x100399b7*/
v30 = *(_DWORD *)(v4 + 20 * v2 + 1160); /*0x100399ba*/
v31 = *(_BYTE *)(v29 + v30 + 1); /*0x100399bd*/
v32 = v29 + v30 + 1; /*0x100399c3*/
if ( v31 == -1 ) /*0x100399c7*/
{
v33 = *(unsigned __int8 *)(v32 + 1); /*0x100399c9*/
v34 = v32 + 1; /*0x100399cd*/
v35 = *(unsigned __int8 *)(v34 + 1); /*0x100399ce*/
v36 = v34 + 1; /*0x100399d2*/
if ( v33 >= 0xF0 ) /*0x100399d9*/
sub_10034ED0( /*0x10039a03*/
a1: (_BYTE *)(v36 + 2),
a2: a1,
a3: -1,
a4: v2,
a5: v33,
a6: *(unsigned __int8 *)(v36 + 1) + (v35 << 8));
else
sub_10038B80(a1: v35, a2: v33, a3: v2, a4: v3, a5: -1); /*0x100399e0*/
}
else if ( v31 == 127 ) /*0x10039a0f*/
{
v37 = *(unsigned __int8 *)(v32 + 1); /*0x10039a11*/
v38 = (unsigned __int8 *)(v32 + 2); /*0x10039a16*/
if ( v37 >= 0xF0 ) /*0x10039a1d*/
{
v39 = (_BYTE *)a1[1]; /*0x10039a39*/
if ( v39[31852] == 4 /*0x10039a73*/
&& (v39[32059] & 0x40) == 0
&& v37 == 240
&& v2 == 0
&& v38[1] + (*v38 << 8) >= 6u
&& v39[32056] != 0 )
{
sub_101D9D80(a1: -1); /*0x10039a7a*/
}
}
else
{
sub_100362D0(a1: *v38, a2: v37, a3: v2, a4: a1, a5: -1); /*0x10039a2b*/
}
}
if ( *(_DWORD *)(v3 + 468) == 0 ) /*0x10039a8a*/
goto LABEL_71; /*0x10039a8a*/
v4 = v3 + 31672; /*0x10039a92*/
if ( sub_100327A0(a1: v2, a2: v3 + 31672) >= 0 ) /*0x10039a9f*/
{
v40 = v28[2]; /*0x10039abc*/
if ( (unsigned int)(v40 + 3) <= *v28 ) /*0x10039ac7*/
{
v41 = *(unsigned __int8 *)(v28[1] + v40); /*0x10039ae7*/
v28[3] += v41; /*0x10039aeb*/
v28[4] += v41 * *(_DWORD *)(v3 + 488); /*0x10039af7*/
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x10039adc*/
}
}
else
{
*(_DWORD *)(v3 + 468) &= ~(1 << v2); /*0x10039ab4*/
}
if ( *(_DWORD *)(v3 + 492) >= a2 ) /*0x10039b04*/
goto LABEL_71; /*0x10039b04*/
v2 = 0; /*0x1003992c*/
}
*(_DWORD *)(v3 + 492) = a2; /*0x10039b0c*/
}
LABEL_71:
result = *(_DWORD *)(v3 + 492); /*0x10039b12*/
*(_DWORD *)(v3 + 496) = result; /*0x10039b19*/
*(_DWORD *)(v3 + 500) = result; /*0x10039b1f*/
return result; /*0x10039b18*/
}
