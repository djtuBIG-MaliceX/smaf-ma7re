// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119660
// address: 0x10119660
// end: 0x1011996b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10119660(int a1)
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
int v18; // edi
int v19; // eax
int v20; // eax
unsigned int v21; // ebp
int v22; // eax
int v23; // edi
int v24; // edi
char *v25; // edi
int v26; // eax
int v27; // eax
int v28; // ebp
unsigned __int8 v29; // dl
__int64 v30; // rax
unsigned int v31; // edi
unsigned __int8 v32; // dl
__int64 v33; // rax
int v34; // [esp-Ch] [ebp-2Ch]
int v35; // [esp-8h] [ebp-28h]
char v36; // [esp+13h] [ebp-Dh]
int v37; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x10119668*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x10119676*/
{
v2 = 0; /*0x1011967e*/
v3 = (_BYTE *)(v1 + 1318); /*0x10119680*/
for ( i = 16; i != 0; --i ) /*0x10119686*/
{
if ( *v3 != 2 ) /*0x10119695*/
{
v4 = (unsigned __int8)*v3; /*0x10119697*/
v5 = *(_BYTE *)(v1 + 1820); /*0x1011969a*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1824); /*0x101196ab*/
*(_BYTE *)(v1 + 1820) = v5 + 1; /*0x101196b2*/
if ( v4 > 0x18 ) /*0x101196b8*/
{
*v6 = 27; /*0x101196c8*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = 0; /*0x101196ce*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = 0; /*0x101196d1*/
}
else
{
*v6 = 13; /*0x101196ba*/
*(_DWORD *)(v1 + 20 * v5 + 1832) = v2; /*0x101196c0*/
*(_DWORD *)(v1 + 20 * v5 + 1836) = v4; /*0x101196c3*/
}
*(_DWORD *)(v1 + 20 * v5 + 1828) = 0; /*0x101196d4*/
*(_DWORD *)(v1 + 20 * v5 + 1840) = 0; /*0x101196d7*/
}
++v2; /*0x101196de*/
v3 += 16; /*0x101196df*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x101196ec*/
return 1; /*0x101196f8*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x10119705*/
return 0; /*0x10119705*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x1011970b*/
{
v8 = 0; /*0x1011970d*/
v37 = 0; /*0x1011970f*/
goto LABEL_15; /*0x10119713*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x1011971b*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x10119724*/
return 0; /*0x10119769*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10119726*/
v37 = v8; /*0x1011972c*/
LABEL_15:
v10 = 5 * v8; /*0x10119732*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x1011973f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x10119749*/
*(_DWORD *)(v1 + 68) = v12; /*0x1011974b*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x10119751*/
v13 = *(_DWORD *)(v1 + 56); /*0x10119754*/
if ( v12 >= v13 ) /*0x1011975b*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x1011975d*/
return 0; /*0x1011975d*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x1011976a*/
v15 = *(_DWORD *)(v11 + 8); /*0x1011976d*/
v16 = *(_BYTE *)(v15 + v14); /*0x10119770*/
v17 = v14 + 1; /*0x10119773*/
*(_DWORD *)(v11 + 12) = v17; /*0x10119777*/
if ( v16 >= 0xF0u ) /*0x1011977a*/
{
switch ( v16 ) /*0x101197ee*/
{
case 0xF0u: /*0x101197ee*/
v28 = 0; /*0x101198d2*/
do /*0x101198ea*/
{
v29 = *(_BYTE *)(v17 + v15); /*0x101198d4*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x101198df*/
v28 = (v29 & 0x7F) + (v28 << 7); /*0x101198e5*/
}
while ( v29 >= 0x80u ); /*0x101198ea*/
v30 = sub_101EEFB0(a1: v1); /*0x101198f8*/
sub_10117900(a1: v30, a2: (char *)HIDWORD(v30), a3: v1, a4: v28 - 1); /*0x101198ff*/
v20 = v28 + *(_DWORD *)(v11 + 12); /*0x10119907*/
break; /*0x10119909*/
case 0xF1u: /*0x101197ee*/
case 0xF3u: /*0x101197ee*/
v20 = v17 + 1; /*0x10119944*/
break; /*0x10119945*/
case 0xF2u: /*0x101197ee*/
v20 = v17 + 2; /*0x10119947*/
break; /*0x10119947*/
case 0xF7u: /*0x101197ee*/
v31 = 0; /*0x1011990b*/
do /*0x10119926*/
{
v32 = *(_BYTE *)(v17 + v15); /*0x10119910*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x1011991b*/
v31 = (v32 & 0x7F) + (v31 << 7); /*0x10119921*/
}
while ( v32 >= 0x80u ); /*0x10119926*/
v33 = sub_101EEFB0(a1: v1); /*0x10119931*/
sub_10117900(a1: v33, a2: (char *)HIDWORD(v33), a3: v1, a4: v31); /*0x10119938*/
v20 = v31 + *(_DWORD *)(v11 + 12); /*0x10119940*/
break; /*0x10119942*/
case 0xFFu: /*0x101197ee*/
v36 = *(_BYTE *)(v17 + v15); /*0x101197f9*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x101197fd*/
v21 = 0; /*0x10119800*/
do /*0x1011981d*/
{
v22 = *(_DWORD *)(v11 + 12); /*0x10119802*/
v23 = v22 + 1; /*0x10119808*/
LOBYTE(v22) = *(_BYTE *)(v15 + v22); /*0x1011980d*/
*(_DWORD *)(v11 + 12) = v23; /*0x10119812*/
v21 = (v22 & 0x7F) + (v21 << 7); /*0x10119818*/
}
while ( (unsigned __int8)v22 >= 0x80u ); /*0x1011981d*/
switch ( v36 ) /*0x10119825*/
{
case '/': /*0x10119825*/
*(_DWORD *)(v1 + 88) &= ~(1 << v37); /*0x101198c5*/
break;
case 'Q': /*0x10119825*/
if ( v21 >= 3 && v21 <= 4 ) /*0x1011986b*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v23 + v15 + 2) /*0x101198a2*/
+ (((*(unsigned __int8 *)(v23 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v23 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x101198a8*/
goto LABEL_43; /*0x101198aa*/
}
break;
case '\x7F': /*0x10119825*/
v24 = v23 - 1; /*0x10119837*/
*(_DWORD *)(v11 + 12) = v24; /*0x10119838*/
v25 = (char *)(v15 + v24); /*0x1011983b*/
v26 = sub_101EEFB0(a1: v1); /*0x1011983f*/
sub_10117A30(a1: v26, a2: v21, a3: v25, a4: a1); /*0x1011984d*/
v27 = *(_DWORD *)(v11 + 12) + 1; /*0x10119858*/
*(_DWORD *)(v11 + 12) = v27; /*0x10119859*/
v20 = v21 + v27; /*0x1011985c*/
goto LABEL_43; /*0x1011985e*/
default:
break; /*0x10119825*/
}
v20 = v21 + *(_DWORD *)(v11 + 12); /*0x101198cb*/
break; /*0x101198cd*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x1011977f*/
{
*(_BYTE *)v11 = v16; /*0x10119789*/
}
else
{
v16 = *(_BYTE *)v11; /*0x10119781*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x10119784*/
}
v35 = *(_BYTE *)(v15 + *(_DWORD *)(v11 + 12)) & 0x7F; /*0x101197ac*/
v34 = v16 & 0xF; /*0x101197ad*/
v18 = v16 >> 4; /*0x101197b0*/
v19 = sub_101EEFB0(a1: v1); /*0x101197b3*/
((void (__cdecl *)(int, int, int, int))funcs_101197BA[v18])(a1: v1, a2: v19, a3: v34, a4: v35); /*0x101197ba*/
v20 = dword_104CA1B0[v18] + *(_DWORD *)(v11 + 12); /*0x101197ce*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v20; /*0x1011994a*/
LABEL_44:
sub_101164D0(a1: v1 + 16, a2: v37); /*0x1011994d*/
return 1; /*0x101196e9*/
}
