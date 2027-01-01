// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2190
// address: 0x100b2190
// end: 0x100b249b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2190(int a1)
{
int v1; // ebx
int v2; // edi
_BYTE *v3; // ebp
unsigned int v4; // esi
unsigned __int8 v5; // al
_DWORD *v6; // ecx
int v8; // ecx
int v9; // ecx
int v10; // ecx
int v11; // esi
int v12; // edi
int v13; // ecx
int v14; // eax
int v15; // ecx
unsigned __int8 v16; // dl
int v17; // eax
_BYTE *v18; // ebp
int v19; // edi
int v20; // eax
int v21; // eax
unsigned int v22; // ebp
int v23; // eax
int v24; // edi
int v25; // edi
char *v26; // edi
int v27; // eax
int v28; // eax
int v29; // ebp
unsigned __int8 v30; // dl
__int64 v31; // rax
unsigned int v32; // edi
unsigned __int8 v33; // dl
__int64 v34; // rax
int v35; // [esp-Ch] [ebp-2Ch]
int v36; // [esp-8h] [ebp-28h]
int v37; // [esp-4h] [ebp-24h]
char v38; // [esp+13h] [ebp-Dh]
int v39; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x100b2198*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x100b21a6*/
{
v2 = 0; /*0x100b21ae*/
v3 = (_BYTE *)(v1 + 1318); /*0x100b21b0*/
for ( i = 16; i != 0; --i ) /*0x100b21b6*/
{
if ( *v3 != 2 ) /*0x100b21c5*/
{
v4 = (unsigned __int8)*v3; /*0x100b21c7*/
v5 = *(_BYTE *)(v1 + 1820); /*0x100b21ca*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1824); /*0x100b21db*/
*(_BYTE *)(v1 + 1820) = v5 + 1; /*0x100b21e2*/
if ( v4 > 0x18 ) /*0x100b21e8*/
{
*v6 = 27; /*0x100b21f8*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = 0; /*0x100b21fe*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = 0; /*0x100b2201*/
}
else
{
*v6 = 13; /*0x100b21ea*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = v2; /*0x100b21f0*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = v4; /*0x100b21f3*/
}
*(_DWORD *)(v1 + 20 * v5 + 1828) = 0; /*0x100b2204*/
*(_DWORD *)(v1 + 20 * v5 + 1840) = 0; /*0x100b2207*/
}
++v2; /*0x100b220e*/
v3 += 16; /*0x100b220f*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x100b221c*/
return 1; /*0x100b2228*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x100b2235*/
return 0; /*0x100b2235*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x100b223b*/
{
v8 = 0; /*0x100b223d*/
v39 = 0; /*0x100b223f*/
goto LABEL_15; /*0x100b2243*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x100b224b*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x100b2254*/
return 0; /*0x100b2299*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x100b2256*/
v39 = v8; /*0x100b225c*/
LABEL_15:
v10 = 5 * v8; /*0x100b2262*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x100b226f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x100b2279*/
*(_DWORD *)(v1 + 68) = v12; /*0x100b227b*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x100b2281*/
v13 = *(_DWORD *)(v1 + 56); /*0x100b2284*/
if ( v12 >= v13 ) /*0x100b228b*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x100b228d*/
return 0; /*0x100b228d*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x100b229a*/
v15 = *(_DWORD *)(v11 + 8); /*0x100b229d*/
v16 = *(_BYTE *)(v15 + v14); /*0x100b22a0*/
v17 = v14 + 1; /*0x100b22a3*/
*(_DWORD *)(v11 + 12) = v17; /*0x100b22a7*/
if ( v16 >= 0xF0u ) /*0x100b22aa*/
{
switch ( v16 ) /*0x100b231e*/
{
case 0xF0u: /*0x100b231e*/
v29 = 0; /*0x100b2402*/
do /*0x100b241a*/
{
v30 = *(_BYTE *)(v17 + v15); /*0x100b2404*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x100b240f*/
v29 = (v30 & 0x7F) + (v29 << 7); /*0x100b2415*/
}
while ( v30 >= 0x80u ); /*0x100b241a*/
v31 = sub_101EEFB0(a1: v1); /*0x100b2428*/
sub_100B0400(a1: v31, a2: (char *)HIDWORD(v31), a3: v1, a4: v29 - 1); /*0x100b242f*/
v21 = v29 + *(_DWORD *)(v11 + 12); /*0x100b2437*/
break; /*0x100b2439*/
case 0xF1u: /*0x100b231e*/
case 0xF3u: /*0x100b231e*/
v21 = v17 + 1; /*0x100b2474*/
break; /*0x100b2475*/
case 0xF2u: /*0x100b231e*/
v21 = v17 + 2; /*0x100b2477*/
break; /*0x100b2477*/
case 0xF7u: /*0x100b231e*/
v32 = 0; /*0x100b243b*/
do /*0x100b2456*/
{
v33 = *(_BYTE *)(v17 + v15); /*0x100b2440*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x100b244b*/
v32 = (v33 & 0x7F) + (v32 << 7); /*0x100b2451*/
}
while ( v33 >= 0x80u ); /*0x100b2456*/
v34 = sub_101EEFB0(a1: v1); /*0x100b2461*/
sub_100B0400(a1: v34, a2: (char *)HIDWORD(v34), a3: v1, a4: v32); /*0x100b2468*/
v21 = v32 + *(_DWORD *)(v11 + 12); /*0x100b2470*/
break; /*0x100b2472*/
case 0xFFu: /*0x100b231e*/
v38 = *(_BYTE *)(v17 + v15); /*0x100b2329*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x100b232d*/
v22 = 0; /*0x100b2330*/
do /*0x100b234d*/
{
v23 = *(_DWORD *)(v11 + 12); /*0x100b2332*/
v24 = v23 + 1; /*0x100b2338*/
LOBYTE(v23) = *(_BYTE *)(v15 + v23); /*0x100b233d*/
*(_DWORD *)(v11 + 12) = v24; /*0x100b2342*/
v22 = (v23 & 0x7F) + (v22 << 7); /*0x100b2348*/
}
while ( (unsigned __int8)v23 >= 0x80u ); /*0x100b234d*/
switch ( v38 ) /*0x100b2355*/
{
case '/': /*0x100b2355*/
*(_DWORD *)(v1 + 88) &= ~(1 << v39); /*0x100b23f5*/
break;
case 'Q': /*0x100b2355*/
if ( v22 >= 3 && v22 <= 4 ) /*0x100b239b*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v24 + v15 + 2) /*0x100b23d2*/
+ (((*(unsigned __int8 *)(v24 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v24 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v21 = v22 + *(_DWORD *)(v11 + 12); /*0x100b23d8*/
goto LABEL_43; /*0x100b23da*/
}
break;
case '\x7F': /*0x100b2355*/
v25 = v24 - 1; /*0x100b2367*/
*(_DWORD *)(v11 + 12) = v25; /*0x100b2368*/
v26 = (char *)(v15 + v25); /*0x100b236b*/
v27 = sub_101EEFB0(a1: v1); /*0x100b236f*/
sub_100B0530(a1: v27, a2: v22, a3: v26, a4: a1); /*0x100b237d*/
v28 = *(_DWORD *)(v11 + 12) + 1; /*0x100b2388*/
*(_DWORD *)(v11 + 12) = v28; /*0x100b2389*/
v21 = v22 + v28; /*0x100b238c*/
goto LABEL_43; /*0x100b238e*/
default:
break; /*0x100b2355*/
}
v21 = v22 + *(_DWORD *)(v11 + 12); /*0x100b23fb*/
break; /*0x100b23fd*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x100b22af*/
{
*(_BYTE *)v11 = v16; /*0x100b22b9*/
}
else
{
v16 = *(_BYTE *)v11; /*0x100b22b1*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x100b22b4*/
}
v18 = (_BYTE *)(v15 + *(_DWORD *)(v11 + 12)); /*0x100b22c3*/
v37 = v18[1] & 0x7F; /*0x100b22d8*/
v36 = *v18 & 0x7F; /*0x100b22dc*/
v35 = v16 & 0xF; /*0x100b22dd*/
v19 = v16 >> 4; /*0x100b22e0*/
v20 = sub_101EEFB0(a1: v1); /*0x100b22e3*/
((void (__cdecl *)(int, int, int, int, int))funcs_100B22EA[v19])(a1: v1, a2: v20, a3: v35, a4: v36, a5: v37); /*0x100b22ea*/
v21 = dword_103FD5E8[v19] + *(_DWORD *)(v11 + 12); /*0x100b22fe*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v21; /*0x100b247a*/
LABEL_44:
sub_100AEFC0(a1: v1 + 16, a2: v39); /*0x100b247d*/
return 1; /*0x100b2219*/
}
