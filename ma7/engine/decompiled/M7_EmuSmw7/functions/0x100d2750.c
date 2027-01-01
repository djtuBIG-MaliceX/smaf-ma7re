// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2750
// address: 0x100d2750
// end: 0x100d2b99
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100D2750(int a1)
{
int *v1; // esi
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
int v15; // ebx
int v16; // edx
int v17; // edi
int v18; // eax
int v19; // ebx
char v20; // cl
int v21; // eax
_BYTE *v22; // ecx
int v23; // edx
int v24; // edi
int v25; // ebx
int v26; // eax
int v27; // ebp
int v28; // ecx
int v29; // ecx
unsigned __int16 v30; // dx
int v31; // ebx
int v32; // ecx
int v33; // eax
int v34; // edi
int v35; // ebp
int v36; // edx
int v37; // ebx
int v38; // edx
_BYTE *v39; // ecx
int v40; // ebx
int v41; // eax
int v42; // edi
char v43; // al
unsigned __int8 v44; // al
unsigned int v45; // ebx
int v46; // ecx
int v47; // edx
unsigned __int8 v48; // bl
int v49; // edx
int v50; // esi
int v51; // ebp
unsigned __int8 v52; // dl
int v53; // ebx
int v54; // ecx
unsigned __int8 v55; // al
int v56; // ecx
unsigned int v57; // edx
unsigned __int8 v59; // al
unsigned int v60; // ebx
int v61; // ecx
char v62; // [esp+13h] [ebp-9h]
int v63; // [esp+14h] [ebp-8h] BYREF
int v64; // [esp+18h] [ebp-4h]

v1 = (int *)dword_1099A5A8; /*0x100d275a*/
v2 = 0; /*0x100d2761*/
v3 = 0; /*0x100d2763*/
do /*0x100d27d4*/
{
v4 = v3 + v2; /*0x100d2765*/
if ( v4 + 8 >= a1 ) /*0x100d276c*/
return -3; /*0x100d276c*/
if ( v4 + 8 >= *(_DWORD *)dword_1099A5A8 ) /*0x100d2774*/
return -3; /*0x100d2774*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d277a*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x100d277d*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x100d2784*/
v8 = v4 + v5; /*0x100d2787*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x100d2789*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x100d279a*/
if ( v9 < 8 ) /*0x100d279f*/
return -3; /*0x100d279f*/
v10 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d27a5*/
v11 = v4 + 4; /*0x100d27aa*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x100d27ad*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x100d27b0*/
v14 = v11 + v10; /*0x100d27b5*/
v2 = v11 + 4; /*0x100d27b7*/
v3 = v9 - 8; /*0x100d27ba*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d27bd*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x65736473 ); /*0x100d27d4*/
v15 = v2 + *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d27db*/
v16 = *(_DWORD *)dword_1099A5A8 - v2; /*0x100d27dd*/
*(_DWORD *)(dword_1099A5A8 + 4) = v15; /*0x100d27e2*/
*v1 = v16; /*0x100d27e7*/
if ( v3 >= 28 && a1 >= v3 + v2 )
{
v1[1] = v15 + 4; /*0x100d27ff*/
*v1 = v16 - 4; /*0x100d2802*/
v17 = v3 - 4; /*0x100d2806*/
if ( *(_BYTE *)(v15 + 4) == 3 )
{
v63 = 1; /*0x100d281c*/
v18 = sub_100D26F0(a1: &v63); /*0x100d2820*/
v19 = v18; /*0x100d2825*/
if ( v18 >= 0 && v18 <= v17 )
{
v20 = *(_BYTE *)(v63 + v1[1] + 2); /*0x100d2841*/
v21 = v20 >= 0 ? v63 + 3 : v63 + 5;
if ( (v20 & 0x40) != 0 ) /*0x100d2855*/
v21 += *(unsigned __int8 *)(v1[1] + v21) + 1; /*0x100d285e*/
v22 = (_BYTE *)(v21 + v1[1]); /*0x100d2867*/
v23 = *v1 - v21; /*0x100d2869*/
v24 = v17 - v21; /*0x100d286b*/
v25 = v19 - v21; /*0x100d286d*/
v1[1] = (int)v22; /*0x100d2872*/
*v1 = v23; /*0x100d2875*/
v64 = v25; /*0x100d2877*/
if ( v24 >= 19 && v25 >= 19 && *v22 == 4 )
{
v63 = 1; /*0x100d2898*/
v26 = sub_100D26F0(a1: &v63); /*0x100d289c*/
v27 = v26; /*0x100d28a1*/
if ( v26 >= 0 && v26 <= v25 && v26 <= v24 )
{
v28 = v1[1]; /*0x100d28be*/
if ( *(_BYTE *)(v63 + v28) != 64 || (*(_BYTE *)(v63 + 1 + v28) & 0xFC) != 0x14 ) /*0x100d28db*/
return -4; /*0x100d28db*/
v29 = v1[1]; /*0x100d28e1*/
HIBYTE(v30) = *(_BYTE *)(v29 + v63 + 9); /*0x100d28e8*/
v31 = *(unsigned __int8 *)(v29 + v63 + 9 + 2); /*0x100d28eb*/
v32 = v63 + 9 + v29; /*0x100d28f0*/
v33 = v63 + 13; /*0x100d28f2*/
v34 = v24 - (v63 + 13); /*0x100d28f5*/
LOBYTE(v30) = *(_BYTE *)(v32 + 1); /*0x100d28f7*/
v35 = v27 - (v63 + 13); /*0x100d28fe*/
v36 = v31 | (v30 << 8); /*0x100d2903*/
v37 = v63 + 13 + v1[1]; /*0x100d290d*/
v1[6] = *(unsigned __int8 *)(v32 + 3) | (v36 << 8); /*0x100d290f*/
v38 = *v1; /*0x100d2912*/
v1[1] = v37; /*0x100d2914*/
v39 = (_BYTE *)v37; /*0x100d2917*/
v40 = v64 - v33; /*0x100d291f*/
*v1 = v38 - v33; /*0x100d2924*/
if ( v34 >= 4 && v40 >= 4 && v35 >= 4 && *v39 == 5 )
{
v63 = 1; /*0x100d294c*/
v41 = sub_100D26F0(a1: &v63); /*0x100d2954*/
v64 = v41; /*0x100d295e*/
if ( v41 >= 0 && v41 <= v40 && v41 <= v35 && v41 <= v34 && v41 >= v63 + 2 )
{
v42 = v1[1]; /*0x100d298f*/
v43 = *(_BYTE *)(v42 + v63) >> 3; /*0x100d2997*/
v62 = v43; /*0x100d299c*/
if ( v43 != 2 && v43 != 5 ) /*0x100d29a4*/
return -4; /*0x100d29a4*/
v44 = *(_BYTE *)(v42 + v63 + 1); /*0x100d29aa*/
v45 = (v44 >> 7) + 2 * (*(_BYTE *)(v42 + v63) & 7); /*0x100d29be*/
v46 = v63 + 2; /*0x100d29c0*/
if ( v45 != 15 )
{
if ( v45 > 0xB ) /*0x100d29fd*/
return -4; /*0x100d29fd*/
v1[4] = dword_10415478[v45]; /*0x100d2a0a*/
LABEL_40:
v48 = v44; /*0x100d2a0d*/
v49 = (v44 >> 3) & 0xF; /*0x100d2a15*/
v1[7] = v49; /*0x100d2a1b*/
if ( v49 == 1 ) /*0x100d2a1e*/
{
v1[7] = 3; /*0x100d2a20*/
goto LABEL_44; /*0x100d2a27*/
}
if ( v49 == 2 )
{
v1[7] = 0; /*0x100d2a32*/
LABEL_44:
v50 = v1[5]; /*0x100d2a39*/
v51 = v50; /*0x100d2a41*/
if ( v62 == 2 )
{
if ( (v44 & 7) == 0 && v64 >= v46 + 3 )
{
v52 = *(_BYTE *)(v42 + v46 + 1); /*0x100d2a63*/
v53 = 8 * *(unsigned __int8 *)(v42 + v46) + (v52 >> 5); /*0x100d2a74*/
v54 = v46 + 2; /*0x100d2a76*/
if ( v53 == 695 && (v52 & 0x1F) == 5 )
{
v55 = *(_BYTE *)(v42 + v54); /*0x100d2a8f*/
v56 = v54 + 1; /*0x100d2a92*/
if ( (v55 & 0x80u) != 0 )
{
v57 = (v55 >> 3) & 0xF; /*0x100d2aa3*/
if ( v57 == 15 )
return ((*(unsigned __int8 *)(v42 + v56 + 2) >> 3)
| (32
* (*(unsigned __int8 *)(v42 + v56 + 1)
| ((*(unsigned __int8 *)(v42 + v56) | ((v55 & 7) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v57 <= 0xB )
return dword_10415478[v57] == v50 ? 0 : 0xFFFFFFFD;
return -4; /*0x100d2ae6*/
}
}
}
}
else if ( v64 >= v46 + 2 )
{
v59 = *(_BYTE *)(v42 + v46); /*0x100d2b14*/
v60 = (v59 >> 7) + 2 * (v48 & 7); /*0x100d2b21*/
v61 = v46 + 1; /*0x100d2b23*/
if ( v60 == 15 )
return ((*(unsigned __int8 *)(v42 + v61 + 2) >> 7)
| (2
* (*(unsigned __int8 *)(v42 + v61 + 1)
| ((*(unsigned __int8 *)(v42 + v61) | ((v59 & 0x7F) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v60 > 0xB ) /*0x100d2b63*/
return -4; /*0x100d2b63*/
v51 = dword_10415478[v60]; /*0x100d2b65*/
}
return v51 == v50 ? 0 : 0xFFFFFFFD;
}
return -4; /*0x100d2b8b*/
}
v47 = (*(unsigned __int8 *)(v42 + v46 + 2) >> 7) /*0x100d29e6*/
| (2
* (*(unsigned __int8 *)(v42 + v46 + 1)
| ((*(unsigned __int8 *)(v42 + v46) | ((v44 & 0x7F) << 8)) << 8)));
v1[4] = v47; /*0x100d29e8*/
if ( v47 != 0 ) /*0x100d29eb*/
{
v44 = *(_BYTE *)(v42 + v46 + 2); /*0x100d29f1*/
v46 += 3; /*0x100d29f5*/
goto LABEL_40; /*0x100d29f8*/
}
}
}
}
}
}
}
}
return -3; /*0x100d2ad7*/
}
