// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B1C90
// address: 0x100b1c90
// end: 0x100b2139
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B1C90@<eax>(int a1@<eax>, int a2, int a3)
{
int v3; // edi
unsigned __int16 *v4; // esi
int v5; // eax
unsigned int v6; // ebx
int v7; // ecx
int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // eax
int v12; // ecx
unsigned __int8 v13; // dl
int v14; // eax
int v15; // eax
int v16; // edi
int v17; // eax
unsigned __int8 v18; // dl
int v19; // ebx
unsigned int v20; // edi
unsigned __int8 v21; // dl
int v22; // edx
int v23; // eax
int v24; // eax
int v25; // ebp
int v26; // eax
int v27; // eax
int v28; // ecx
unsigned __int8 v29; // dl
int v30; // eax
int v31; // eax
int v32; // edi
int v33; // eax
unsigned __int8 v34; // dl
int v35; // ebx
unsigned int v36; // edi
unsigned __int8 v37; // dl
int result; // eax
char v39; // [esp+13h] [ebp-11h]
char v40; // [esp+13h] [ebp-11h]
int v41; // [esp+14h] [ebp-10h]
int v42; // [esp+14h] [ebp-10h]
int v43; // [esp+18h] [ebp-Ch]
int v44; // [esp+1Ch] [ebp-8h]
int v45; // [esp+1Ch] [ebp-8h]
int v46; // [esp+20h] [ebp-4h]

v3 = *(_DWORD *)(a1 + 4); /*0x100b1c97*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x100b1c9e*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x100b1ca7*/
v6 = 0; /*0x100b1ca9*/
v43 = v3; /*0x100b1cab*/
v46 = 0; /*0x100b1caf*/
*(_DWORD *)(v3 + 64) = 0; /*0x100b1cb3*/
*(_DWORD *)(v3 + 68) = 0; /*0x100b1cb6*/
*(_DWORD *)(v3 + 72) = 0; /*0x100b1cb9*/
*(_DWORD *)(v3 + 84) = v5; /*0x100b1cbc*/
sub_100AF0D0(a1: v3 + 16); /*0x100b1cbf*/
sub_10046E10(a1: v7, a2: v3); /*0x100b1cc6*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x100b1cdb*/
{
do /*0x100b1ee4*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x100b1ce5*/
{
v8 = 0; /*0x100b1ce7*/
v41 = 0; /*0x100b1ce9*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x100b1cf5*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x100b1cfe*/
break; /*0x100b1cfe*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x100b1d04*/
v41 = v8; /*0x100b1d0a*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x100b1d1b*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x100b1d1f*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x100b1d22*/
v12 = *(_DWORD *)(v10 + 8); /*0x100b1d25*/
v13 = *(_BYTE *)(v12 + v11); /*0x100b1d28*/
v14 = v11 + 1; /*0x100b1d2b*/
*(_DWORD *)(v10 + 12) = v14; /*0x100b1d2f*/
if ( v13 >= 0xF0u ) /*0x100b1d32*/
{
switch ( v13 ) /*0x100b1d95*/
{
case 0xF0u: /*0x100b1d95*/
v44 = 0; /*0x100b1e47*/
do /*0x100b1e6e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x100b1e50*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x100b1e5f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x100b1e65*/
v44 = v19; /*0x100b1e6a*/
}
while ( v18 >= 0x80u ); /*0x100b1e6e*/
sub_100B0400(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x100b1e7d*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x100b1e85*/
goto LABEL_32; /*0x100b1e87*/
case 0xF1u: /*0x100b1d95*/
case 0xF3u: /*0x100b1d95*/
v17 = v14 + 1; /*0x100b1ebe*/
goto LABEL_32; /*0x100b1ebf*/
case 0xF2u: /*0x100b1d95*/
v17 = v14 + 2; /*0x100b1ec1*/
goto LABEL_32; /*0x100b1ec1*/
case 0xF7u: /*0x100b1d95*/
v20 = 0; /*0x100b1e89*/
do /*0x100b1ea6*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x100b1e90*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x100b1e9b*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x100b1ea1*/
}
while ( v21 >= 0x80u ); /*0x100b1ea6*/
sub_100B0400(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x100b1eb2*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x100b1eba*/
goto LABEL_32; /*0x100b1ebc*/
case 0xFFu: /*0x100b1d95*/
v39 = *(_BYTE *)(v14 + v12); /*0x100b1da0*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x100b1da4*/
do /*0x100b1dc2*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x100b1da7*/
v16 = v15 + 1; /*0x100b1dad*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x100b1db2*/
*(_DWORD *)(v10 + 12) = v16; /*0x100b1db7*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x100b1dbd*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x100b1dc2*/
switch ( v39 ) /*0x100b1dca*/
{
case '/': /*0x100b1dca*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x100b1e3a*/
break;
case 'Q': /*0x100b1dca*/
if ( v6 >= 3 && v6 <= 4 ) /*0x100b1de8*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x100b1e1b*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x100b1e21*/
goto LABEL_32; /*0x100b1e23*/
}
break;
case '\x7F': /*0x100b1dca*/
*(_DWORD *)(v10 + 12) = v16; /*0x100b1dd6*/
v17 = v6 + v16; /*0x100b1dd9*/
goto LABEL_32; /*0x100b1ddb*/
default:
break; /*0x100b1dca*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x100b1e40*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x100b1ec4*/
break; /*0x100b1ec4*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x100b1d37*/
{
*(_BYTE *)v10 = v13; /*0x100b1d42*/
}
else
{
v13 = *(_BYTE *)v10; /*0x100b1d39*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x100b1d3d*/
}
*(_DWORD *)(v10 + 12) += sub_100B1A80( /*0x100b1d74*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_100AEFC0(a1: (int)v4, a2: v41); /*0x100b1ec7*/
v3 = v43; /*0x100b1ed9*/
v6 = 0; /*0x100b1ee0*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x100b1ee4*/
}
v22 = a2; /*0x100b1eea*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x100b1ef1*/
{
while ( 1 ) /*0x100b1efb*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x100b1efb*/
{
v23 = 0; /*0x100b1efd*/
v42 = 0; /*0x100b1eff*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x100b1f0b*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x100b1f14*/
goto LABEL_69; /*0x100b1f14*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x100b1f1a*/
v42 = v23; /*0x100b1f20*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x100b1f34*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x100b1f3f*/
v46 = *((_DWORD *)v4 + 13); /*0x100b1f43*/
if ( v26 >= v22 ) /*0x100b1f47*/
break; /*0x100b1f47*/
*((_DWORD *)v4 + 13) = v26; /*0x100b1f4d*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x100b1f53*/
v27 = *(_DWORD *)(v25 + 12); /*0x100b1f56*/
v28 = *(_DWORD *)(v25 + 8); /*0x100b1f59*/
v29 = *(_BYTE *)(v28 + v27); /*0x100b1f5c*/
v30 = v27 + 1; /*0x100b1f5f*/
*(_DWORD *)(v25 + 12) = v30; /*0x100b1f63*/
if ( v29 >= 0xF0u ) /*0x100b1f66*/
{
switch ( v29 ) /*0x100b1fc9*/
{
case 0xF0u: /*0x100b1fc9*/
v45 = 0; /*0x100b207d*/
do /*0x100b209f*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x100b2081*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x100b2090*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x100b2096*/
v45 = v35; /*0x100b209b*/
}
while ( v34 >= 0x80u ); /*0x100b209f*/
sub_100B0400(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x100b20ae*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x100b20b6*/
goto LABEL_65; /*0x100b20b8*/
case 0xF1u: /*0x100b1fc9*/
case 0xF3u: /*0x100b1fc9*/
v33 = v30 + 1; /*0x100b20ee*/
goto LABEL_65; /*0x100b20ef*/
case 0xF2u: /*0x100b1fc9*/
v33 = v30 + 2; /*0x100b20f1*/
goto LABEL_65; /*0x100b20f1*/
case 0xF7u: /*0x100b1fc9*/
v36 = 0; /*0x100b20ba*/
do /*0x100b20d6*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x100b20c0*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x100b20cb*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x100b20d1*/
}
while ( v37 >= 0x80u ); /*0x100b20d6*/
sub_100B0400(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x100b20e2*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x100b20ea*/
goto LABEL_65; /*0x100b20ec*/
case 0xFFu: /*0x100b1fc9*/
v40 = *(_BYTE *)(v30 + v28); /*0x100b1fd4*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x100b1fd8*/
do /*0x100b1ffb*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x100b1fe0*/
v32 = v31 + 1; /*0x100b1fe6*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x100b1feb*/
*(_DWORD *)(v25 + 12) = v32; /*0x100b1ff0*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x100b1ff6*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x100b1ffb*/
switch ( v40 ) /*0x100b2003*/
{
case '/': /*0x100b2003*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x100b2073*/
break;
case 'Q': /*0x100b2003*/
if ( v6 >= 3 && v6 <= 4 ) /*0x100b2021*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x100b2054*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x100b205a*/
goto LABEL_65; /*0x100b205c*/
}
break;
case '\x7F': /*0x100b2003*/
*(_DWORD *)(v25 + 12) = v32; /*0x100b200f*/
v33 = v6 + v32; /*0x100b2012*/
goto LABEL_65; /*0x100b2014*/
default:
break; /*0x100b2003*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x100b2079*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x100b20f4*/
break; /*0x100b20f4*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x100b1f6b*/
{
*(_BYTE *)v25 = v29; /*0x100b1f76*/
}
else
{
v29 = *(_BYTE *)v25; /*0x100b1f6d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x100b1f71*/
}
*(_DWORD *)(v25 + 12) += sub_100B1A80( /*0x100b1fa8*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_100AEFC0(a1: (int)v4, a2: v42); /*0x100b20f7*/
v22 = a2; /*0x100b2103*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x100b210f*/
goto LABEL_69; /*0x100b210f*/
v3 = v43; /*0x100b2111*/
v6 = 0; /*0x100b2115*/
}
*((_DWORD *)v4 + 13) = v22; /*0x100b211c*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x100b211f*/
*((_DWORD *)v4 + 11) = result; /*0x100b2129*/
*((_DWORD *)v4 + 13) = v46; /*0x100b212c*/
*((_DWORD *)v4 + 14) = result; /*0x100b212f*/
return result; /*0x100b2126*/
}
