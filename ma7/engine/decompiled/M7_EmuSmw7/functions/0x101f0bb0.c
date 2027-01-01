// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0BB0
// address: 0x101f0bb0
// end: 0x101f0ebb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F0BB0(int a1)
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
unsigned int v20; // ebp
int v21; // eax
int v22; // edi
int v23; // edi
char *v24; // edi
int v25; // eax
int v26; // eax
int v27; // ebp
unsigned __int8 v28; // dl
int v29; // eax
char *v30; // edx
unsigned int v31; // edi
unsigned __int8 v32; // dl
int v33; // eax
char *v34; // edx
char v35; // [esp+13h] [ebp-Dh]
int v36; // [esp+14h] [ebp-Ch]
int i; // [esp+24h] [ebp+4h]

v1 = *(_DWORD *)(a1 + 4); /*0x101f0bb8*/
if ( *(_BYTE *)(v1 + 1) == 1 ) /*0x101f0bc6*/
{
v2 = 0; /*0x101f0bce*/
v3 = (_BYTE *)(v1 + 1318); /*0x101f0bd0*/
for ( i = 16; i != 0; --i ) /*0x101f0bd6*/
{
if ( *v3 != 2 ) /*0x101f0be5*/
{
v4 = (unsigned __int8)*v3; /*0x101f0be7*/
v5 = *(_BYTE *)(v1 + 1948); /*0x101f0bea*/
v6 = (_DWORD *)(v1 + 20 * v5 + 1952); /*0x101f0bfb*/
*(_BYTE *)(v1 + 1948) = v5 + 1; /*0x101f0c02*/
if ( v4 > 0x18 ) /*0x101f0c08*/
{
*v6 = 27; /*0x101f0c18*/
*(_DWORD *)(v1 + 20 * v5 + 1960) = 0; /*0x101f0c1e*/
*(_DWORD *)(v1 + 20 * v5 + 1964) = 0; /*0x101f0c21*/
}
else
{
*v6 = 13; /*0x101f0c0a*/
*(_DWORD *)(v1 + 20 * v5 + 1960) = v2; /*0x101f0c10*/
*(_DWORD *)(v1 + 20 * v5 + 1964) = v4; /*0x101f0c13*/
}
*(_DWORD *)(v1 + 20 * v5 + 1956) = 0; /*0x101f0c24*/
*(_DWORD *)(v1 + 20 * v5 + 1968) = 0; /*0x101f0c27*/
}
++v2; /*0x101f0c2e*/
v3 += 16; /*0x101f0c2f*/
}
*(_BYTE *)(v1 + 1) = 0; /*0x101f0c3c*/
return 1; /*0x101f0c48*/
}
if ( *(_DWORD *)(v1 + 88) == 0 ) /*0x101f0c55*/
return 0; /*0x101f0c55*/
if ( *(_BYTE *)(v1 + 36) == 1 ) /*0x101f0c5b*/
{
v8 = 0; /*0x101f0c5d*/
v36 = 0; /*0x101f0c5f*/
goto LABEL_15; /*0x101f0c63*/
}
v9 = *(_DWORD *)(*(_DWORD *)(v1 + 732) + 4); /*0x101f0c6b*/
if ( v9 == *(_DWORD *)(v1 + 740) ) /*0x101f0c74*/
return 0; /*0x101f0cb9*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x101f0c76*/
v36 = v8; /*0x101f0c7c*/
LABEL_15:
v10 = 5 * v8; /*0x101f0c82*/
v11 = v1 + 16 + 4 * v10 + 76; /*0x101f0c8f*/
v12 = *(_DWORD *)(v1 + 84) * (*(_DWORD *)(v1 + 16 + 4 * v10 + 92) - *(_DWORD *)(v1 + 64)) + *(_DWORD *)(v1 + 68); /*0x101f0c99*/
*(_DWORD *)(v1 + 68) = v12; /*0x101f0c9b*/
*(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 16 + 4 * v10 + 92); /*0x101f0ca1*/
v13 = *(_DWORD *)(v1 + 56); /*0x101f0ca4*/
if ( v12 >= v13 ) /*0x101f0cab*/
{
*(_DWORD *)(v1 + 68) = v13; /*0x101f0cad*/
return 0; /*0x101f0cad*/
}
v14 = *(_DWORD *)(v11 + 12); /*0x101f0cba*/
v15 = *(_DWORD *)(v11 + 8); /*0x101f0cbd*/
v16 = *(_BYTE *)(v15 + v14); /*0x101f0cc0*/
v17 = v14 + 1; /*0x101f0cc3*/
*(_DWORD *)(v11 + 12) = v17; /*0x101f0cc7*/
if ( v16 >= 0xF0u ) /*0x101f0cca*/
{
switch ( v16 ) /*0x101f0d3e*/
{
case 0xF0u: /*0x101f0d3e*/
v27 = 0; /*0x101f0e22*/
do /*0x101f0e3a*/
{
v28 = *(_BYTE *)(v17 + v15); /*0x101f0e24*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x101f0e2f*/
v27 = (v28 & 0x7F) + (v27 << 7); /*0x101f0e35*/
}
while ( v28 >= 0x80u ); /*0x101f0e3a*/
v29 = sub_101EEFB0(this: (_DWORD *)v1); /*0x101f0e48*/
sub_101EEBC0(a1: v29, a2: v30, a3: v1, a4: v27 - 1); /*0x101f0e4f*/
v19 = v27 + *(_DWORD *)(v11 + 12); /*0x101f0e57*/
break; /*0x101f0e59*/
case 0xF1u: /*0x101f0d3e*/
case 0xF3u: /*0x101f0d3e*/
v19 = v17 + 1; /*0x101f0e94*/
break; /*0x101f0e95*/
case 0xF2u: /*0x101f0d3e*/
v19 = v17 + 2; /*0x101f0e97*/
break; /*0x101f0e97*/
case 0xF7u: /*0x101f0d3e*/
v31 = 0; /*0x101f0e5b*/
do /*0x101f0e76*/
{
v32 = *(_BYTE *)(v17 + v15); /*0x101f0e60*/
*(_DWORD *)(v11 + 12) = ++v17; /*0x101f0e6b*/
v31 = (v32 & 0x7F) + (v31 << 7); /*0x101f0e71*/
}
while ( v32 >= 0x80u ); /*0x101f0e76*/
v33 = sub_101EEFB0(this: (_DWORD *)v1); /*0x101f0e81*/
sub_101EEBC0(a1: v33, a2: v34, a3: v1, a4: v31); /*0x101f0e88*/
v19 = v31 + *(_DWORD *)(v11 + 12); /*0x101f0e90*/
break; /*0x101f0e92*/
case 0xFFu: /*0x101f0d3e*/
v35 = *(_BYTE *)(v17 + v15); /*0x101f0d49*/
*(_DWORD *)(v11 + 12) = v17 + 1; /*0x101f0d4d*/
v20 = 0; /*0x101f0d50*/
do /*0x101f0d6d*/
{
v21 = *(_DWORD *)(v11 + 12); /*0x101f0d52*/
v22 = v21 + 1; /*0x101f0d58*/
LOBYTE(v21) = *(_BYTE *)(v15 + v21); /*0x101f0d5d*/
*(_DWORD *)(v11 + 12) = v22; /*0x101f0d62*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x101f0d68*/
}
while ( (unsigned __int8)v21 >= 0x80u ); /*0x101f0d6d*/
switch ( v35 ) /*0x101f0d75*/
{
case '/': /*0x101f0d75*/
*(_DWORD *)(v1 + 88) &= ~(1 << v36); /*0x101f0e15*/
break;
case 'Q': /*0x101f0d75*/
if ( v20 >= 3 && v20 <= 4 ) /*0x101f0dbb*/
{
*(_DWORD *)(v1 + 84) = (((unsigned int)((((*(unsigned __int8 *)(v22 + v15 + 2) /*0x101f0df2*/
+ (((*(unsigned __int8 *)(v22 + v15) << 8)
+ (unsigned int)*(unsigned __int8 *)(v22 + v15 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *(unsigned __int16 *)(v1 + 16)
+ 1) >> 1;
v19 = v20 + *(_DWORD *)(v11 + 12); /*0x101f0df8*/
goto LABEL_43; /*0x101f0dfa*/
}
break;
case '\x7F': /*0x101f0d75*/
v23 = v22 - 1; /*0x101f0d87*/
*(_DWORD *)(v11 + 12) = v23; /*0x101f0d88*/
v24 = (char *)(v15 + v23); /*0x101f0d8b*/
v25 = sub_101EEFB0(this: (_DWORD *)v1); /*0x101f0d8f*/
sub_101EECF0(a1: v25, a2: v20, a3: v24, a4: a1); /*0x101f0d9d*/
v26 = *(_DWORD *)(v11 + 12) + 1; /*0x101f0da8*/
*(_DWORD *)(v11 + 12) = v26; /*0x101f0da9*/
v19 = v20 + v26; /*0x101f0dac*/
goto LABEL_43; /*0x101f0dae*/
default:
break; /*0x101f0d75*/
}
v19 = v20 + *(_DWORD *)(v11 + 12); /*0x101f0e1b*/
break; /*0x101f0e1d*/
default:
goto LABEL_44;
}
}
else
{
if ( v16 >= 0x80u ) /*0x101f0ccf*/
{
*(_BYTE *)v11 = v16; /*0x101f0cd9*/
}
else
{
v16 = *(_BYTE *)v11; /*0x101f0cd1*/
*(_DWORD *)(v11 + 12) = v17 - 1; /*0x101f0cd4*/
}
v18 = v16 >> 4; /*0x101f0d00*/
sub_101EEFB0(this: (_DWORD *)v1); /*0x101f0d03*/
funcs_101F0D0A[v18](); /*0x101f0d0a*/
v19 = dword_10664DB0[v18] + *(_DWORD *)(v11 + 12); /*0x101f0d1e*/
}
LABEL_43:
*(_DWORD *)(v11 + 12) = v19; /*0x101f0e9a*/
LABEL_44:
sub_101ECED0(a1: v1 + 16, a2: v36); /*0x101f0e9d*/
return 1; /*0x101f0c39*/
}
