// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D10F0
// address: 0x100d10f0
// end: 0x100d1361
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D10F0(_WORD *a1, int *a2)
{
_WORD *v3; // edx
int *v4; // esi
int i; // ebx
int v6; // eax
__int16 j; // cx
__int16 v8; // ax
int *v9; // edx
__int16 v10; // bx
_WORD *v11; // esi
int v12; // edi
int k; // ebp
int v14; // eax
int v15; // eax
int v16; // esi
int v17; // eax
int v18; // ecx
int v19; // eax
int v20; // ecx
int v21; // edi
int v22; // ebx
int v24; // ebx
_WORD *v25; // edi
_DWORD *v26; // esi
int m; // ebp
int v28; // eax
__int16 v29; // ax
int v30; // ecx
__int16 v31; // dx
int v32; // ebx
int v33; // eax
__int16 v34; // cx
_BYTE v35[12]; // [esp+10h] [ebp-18h] BYREF
_WORD v36[2]; // [esp+1Ch] [ebp-Ch] BYREF
__int16 v37; // [esp+20h] [ebp-8h]
__int16 v38; // [esp+30h] [ebp+8h]

v3 = v36; /*0x100d1104*/
v4 = a2; /*0x100d1108*/
for ( i = 3; i != 0; --i ) /*0x100d110a*/
{
v6 = *v4; /*0x100d1110*/
if ( *v4 != 0 ) /*0x100d1114*/
{
if ( *v4 <= 0 ) /*0x100d111d*/
{
j = 0; /*0x100d1134*/
if ( v6 < 0 && (v6 & 0x40000000) != 0 ) /*0x100d113f*/
{
do /*0x100d1149*/
{
v6 *= 2; /*0x100d1141*/
++j; /*0x100d1143*/
}
while ( (v6 & 0x40000000) != 0 ); /*0x100d1149*/
}
}
else
{
for ( j = 0; (v6 & 0x40000000) == 0; ++j ) /*0x100d1126*/
v6 *= 2; /*0x100d1128*/
}
*v3 = j; /*0x100d114b*/
}
else
{
*v3 = 31; /*0x100d1116*/
}
++v4; /*0x100d114e*/
++v3; /*0x100d1151*/
}
v8 = v36[1]; /*0x100d1157*/
if ( v36[1] >= v37 ) /*0x100d1162*/
v8 = v37; /*0x100d1164*/
v38 = v36[0]; /*0x100d116d*/
if ( v36[0] >= v8 ) /*0x100d1171*/
v38 = v8; /*0x100d1173*/
v9 = (int *)v35; /*0x100d117b*/
v10 = v38 - 3; /*0x100d1181*/
v11 = v36; /*0x100d1184*/
v12 = (char *)a2 - v35; /*0x100d1188*/
for ( k = 3; k != 0; --k ) /*0x100d118a*/
{
v14 = *(int *)((char *)v9 + v12); /*0x100d1193*/
if ( v10 >= 0 ) /*0x100d1196*/
v15 = v14 << v10; /*0x100d11a2*/
else
v15 = v14 >> (3 - v38); /*0x100d119c*/
*v9 = v15; /*0x100d11a4*/
*v11 = v15 >> 14; /*0x100d11a9*/
++v9; /*0x100d11ac*/
++v11; /*0x100d11af*/
}
v16 = v37 * v37 + v36[1] * v36[1] + v36[0] * v36[0]; /*0x100d11d3*/
v17 = v16; /*0x100d11d7*/
if ( v16 <= 0 ) /*0x100d11d9*/
{
if ( v16 >= 0 ) /*0x100d11f3*/
{
v19 = 0; /*0x100d120e*/
}
else
{
v20 = 0; /*0x100d11f5*/
if ( (v16 & 0x40000000) != 0 ) /*0x100d11fd*/
{
do /*0x100d1208*/
{
v17 *= 2; /*0x100d1200*/
++v20; /*0x100d1202*/
}
while ( (v17 & 0x40000000) != 0 ); /*0x100d1208*/
}
v19 = v20; /*0x100d120a*/
}
}
else
{
v18 = 0; /*0x100d11db*/
if ( (v16 & 0x40000000) == 0 ) /*0x100d11e3*/
{
do /*0x100d11ed*/
{
v17 *= 2; /*0x100d11e5*/
++v18; /*0x100d11e7*/
}
while ( (v17 & 0x40000000) == 0 ); /*0x100d11ed*/
}
v19 = v18; /*0x100d11ef*/
}
if ( v16 != 0 ) /*0x100d1212*/
{
v21 = v16 >> ((31 - v19) >> 1); /*0x100d121f*/
v22 = 0; /*0x100d1221*/
do /*0x100d123b*/
{
if ( (unsigned __int16)(((__int16)v21 + v16 / (__int16)v21) >> 1) == (_WORD)v21 ) /*0x100d1232*/
break; /*0x100d1232*/
++v22; /*0x100d1234*/
v21 = ((__int16)v21 + v16 / (__int16)v21) >> 1; /*0x100d1239*/
}
while ( (__int16)v22 < 6 ); /*0x100d123b*/
if ( (_WORD)v21 != 0 ) /*0x100d1240*/
{
v24 = (__int16)v21; /*0x100d1261*/
v25 = a1; /*0x100d1264*/
v26 = v35; /*0x100d1268*/
for ( m = 3; m != 0; --m ) /*0x100d126c*/
{
v28 = *v26 / v24; /*0x100d1274*/
if ( (_WORD)v28 == 0 ) /*0x100d1279*/
{
v29 = 0; /*0x100d127b*/
goto LABEL_50; /*0x100d127d*/
}
v30 = *v26 / v24; /*0x100d1282*/
if ( (__int16)v28 <= 0 ) /*0x100d1284*/
{
v31 = 0; /*0x100d129c*/
if ( (v28 & 0x4000) == 0 ) /*0x100d12a1*/
goto LABEL_48; /*0x100d12a1*/
do /*0x100d12a9*/
{
v30 *= 2; /*0x100d12a3*/
++v31; /*0x100d12a5*/
}
while ( (v30 & 0x4000) != 0 ); /*0x100d12a9*/
}
else
{
v31 = 0; /*0x100d1286*/
if ( (v28 & 0x4000) != 0 ) /*0x100d128b*/
goto LABEL_48; /*0x100d128b*/
do /*0x100d1296*/
{
v30 *= 2; /*0x100d1290*/
++v31; /*0x100d1292*/
}
while ( (v30 & 0x4000) == 0 ); /*0x100d1296*/
}
if ( v31 < 1 ) /*0x100d12af*/
{
LABEL_48:
v29 = ((__int16)v28 <= 0) - 1 + 0x8000; /*0x100d12b1*/
goto LABEL_50; /*0x100d12c8*/
}
v29 = 2 * v28; /*0x100d12ca*/
LABEL_50:
*v25 = v29; /*0x100d12cc*/
++v26; /*0x100d12cf*/
++v25; /*0x100d12d2*/
}
if ( (__int16)(16 - v38) >= 0 ) /*0x100d12e6*/
v32 = v24 << (16 - v38); /*0x100d12ee*/
else
v32 = v24 >> (v38 - 16); /*0x100d12ea*/
if ( v32 == 0 ) /*0x100d12f4*/
return 0; /*0x100d12f4*/
v33 = v32; /*0x100d12fa*/
if ( v32 > 0 ) /*0x100d12fc*/
{
v34 = 0; /*0x100d12fe*/
if ( (v32 & 0x40000000) == 0 ) /*0x100d1306*/
{
do /*0x100d1310*/
{
v33 *= 2; /*0x100d1308*/
++v34; /*0x100d130a*/
}
while ( (v33 & 0x40000000) == 0 ); /*0x100d1310*/
goto LABEL_61; /*0x100d1310*/
}
return (v32 <= 0) + 0x7FFFFFFF; /*0x100d1306*/
}
v34 = 0; /*0x100d1316*/
if ( (v32 & 0x40000000) == 0 ) /*0x100d131e*/
return (v32 <= 0) + 0x7FFFFFFF; /*0x100d131e*/
do /*0x100d1328*/
{
v33 *= 2; /*0x100d1320*/
++v34; /*0x100d1322*/
}
while ( (v33 & 0x40000000) != 0 ); /*0x100d1328*/
LABEL_61:
if ( v34 >= 1 ) /*0x100d132e*/
return 2 * v32; /*0x100d1354*/
else
return (v32 <= 0) + 0x7FFFFFFF; /*0x100d1330*/
}
}
*(_DWORD *)a1 = 0; /*0x100d1248*/
a1[2] = 0; /*0x100d124a*/
return 0; /*0x100d1260*/
}
