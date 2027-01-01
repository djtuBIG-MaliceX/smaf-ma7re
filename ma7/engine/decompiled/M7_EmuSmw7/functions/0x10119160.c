// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119160
// address: 0x10119160
// end: 0x10119609
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10119160@<eax>(int a1@<eax>, int a2, int a3)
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

v3 = *(_DWORD *)(a1 + 4); /*0x10119167*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x1011916e*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x10119177*/
v6 = 0; /*0x10119179*/
v43 = v3; /*0x1011917b*/
v46 = 0; /*0x1011917f*/
*(_DWORD *)(v3 + 64) = 0; /*0x10119183*/
*(_DWORD *)(v3 + 68) = 0; /*0x10119186*/
*(_DWORD *)(v3 + 72) = 0; /*0x10119189*/
*(_DWORD *)(v3 + 84) = v5; /*0x1011918c*/
sub_101165E0(a1: v3 + 16); /*0x1011918f*/
sub_10046E10(a1: v7, a2: v3); /*0x10119196*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x101191ab*/
{
do /*0x101193b4*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x101191b5*/
{
v8 = 0; /*0x101191b7*/
v41 = 0; /*0x101191b9*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101191c5*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x101191ce*/
break; /*0x101191ce*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x101191d4*/
v41 = v8; /*0x101191da*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x101191eb*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x101191ef*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x101191f2*/
v12 = *(_DWORD *)(v10 + 8); /*0x101191f5*/
v13 = *(_BYTE *)(v12 + v11); /*0x101191f8*/
v14 = v11 + 1; /*0x101191fb*/
*(_DWORD *)(v10 + 12) = v14; /*0x101191ff*/
if ( v13 >= 0xF0u ) /*0x10119202*/
{
switch ( v13 ) /*0x10119265*/
{
case 0xF0u: /*0x10119265*/
v44 = 0; /*0x10119317*/
do /*0x1011933e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x10119320*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x1011932f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x10119335*/
v44 = v19; /*0x1011933a*/
}
while ( v18 >= 0x80u ); /*0x1011933e*/
sub_10117900(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x1011934d*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x10119355*/
goto LABEL_32; /*0x10119357*/
case 0xF1u: /*0x10119265*/
case 0xF3u: /*0x10119265*/
v17 = v14 + 1; /*0x1011938e*/
goto LABEL_32; /*0x1011938f*/
case 0xF2u: /*0x10119265*/
v17 = v14 + 2; /*0x10119391*/
goto LABEL_32; /*0x10119391*/
case 0xF7u: /*0x10119265*/
v20 = 0; /*0x10119359*/
do /*0x10119376*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x10119360*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x1011936b*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x10119371*/
}
while ( v21 >= 0x80u ); /*0x10119376*/
sub_10117900(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x10119382*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x1011938a*/
goto LABEL_32; /*0x1011938c*/
case 0xFFu: /*0x10119265*/
v39 = *(_BYTE *)(v14 + v12); /*0x10119270*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x10119274*/
do /*0x10119292*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x10119277*/
v16 = v15 + 1; /*0x1011927d*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x10119282*/
*(_DWORD *)(v10 + 12) = v16; /*0x10119287*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x1011928d*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x10119292*/
switch ( v39 ) /*0x1011929a*/
{
case '/': /*0x1011929a*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x1011930a*/
break;
case 'Q': /*0x1011929a*/
if ( v6 >= 3 && v6 <= 4 ) /*0x101192b8*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x101192eb*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x101192f1*/
goto LABEL_32; /*0x101192f3*/
}
break;
case '\x7F': /*0x1011929a*/
*(_DWORD *)(v10 + 12) = v16; /*0x101192a6*/
v17 = v6 + v16; /*0x101192a9*/
goto LABEL_32; /*0x101192ab*/
default:
break; /*0x1011929a*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x10119310*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x10119394*/
break; /*0x10119394*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x10119207*/
{
*(_BYTE *)v10 = v13; /*0x10119212*/
}
else
{
v13 = *(_BYTE *)v10; /*0x10119209*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x1011920d*/
}
*(_DWORD *)(v10 + 12) += sub_10118F50( /*0x10119244*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_101164D0(a1: (int)v4, a2: v41); /*0x10119397*/
v3 = v43; /*0x101193a9*/
v6 = 0; /*0x101193b0*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x101193b4*/
}
v22 = a2; /*0x101193ba*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x101193c1*/
{
while ( 1 ) /*0x101193cb*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x101193cb*/
{
v23 = 0; /*0x101193cd*/
v42 = 0; /*0x101193cf*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101193db*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x101193e4*/
goto LABEL_69; /*0x101193e4*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x101193ea*/
v42 = v23; /*0x101193f0*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x10119404*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x1011940f*/
v46 = *((_DWORD *)v4 + 13); /*0x10119413*/
if ( v26 >= v22 ) /*0x10119417*/
break; /*0x10119417*/
*((_DWORD *)v4 + 13) = v26; /*0x1011941d*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x10119423*/
v27 = *(_DWORD *)(v25 + 12); /*0x10119426*/
v28 = *(_DWORD *)(v25 + 8); /*0x10119429*/
v29 = *(_BYTE *)(v28 + v27); /*0x1011942c*/
v30 = v27 + 1; /*0x1011942f*/
*(_DWORD *)(v25 + 12) = v30; /*0x10119433*/
if ( v29 >= 0xF0u ) /*0x10119436*/
{
switch ( v29 ) /*0x10119499*/
{
case 0xF0u: /*0x10119499*/
v45 = 0; /*0x1011954d*/
do /*0x1011956f*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x10119551*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10119560*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x10119566*/
v45 = v35; /*0x1011956b*/
}
while ( v34 >= 0x80u ); /*0x1011956f*/
sub_10117900(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x1011957e*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x10119586*/
goto LABEL_65; /*0x10119588*/
case 0xF1u: /*0x10119499*/
case 0xF3u: /*0x10119499*/
v33 = v30 + 1; /*0x101195be*/
goto LABEL_65; /*0x101195bf*/
case 0xF2u: /*0x10119499*/
v33 = v30 + 2; /*0x101195c1*/
goto LABEL_65; /*0x101195c1*/
case 0xF7u: /*0x10119499*/
v36 = 0; /*0x1011958a*/
do /*0x101195a6*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x10119590*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x1011959b*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x101195a1*/
}
while ( v37 >= 0x80u ); /*0x101195a6*/
sub_10117900(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x101195b2*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x101195ba*/
goto LABEL_65; /*0x101195bc*/
case 0xFFu: /*0x10119499*/
v40 = *(_BYTE *)(v30 + v28); /*0x101194a4*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x101194a8*/
do /*0x101194cb*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x101194b0*/
v32 = v31 + 1; /*0x101194b6*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x101194bb*/
*(_DWORD *)(v25 + 12) = v32; /*0x101194c0*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x101194c6*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x101194cb*/
switch ( v40 ) /*0x101194d3*/
{
case '/': /*0x101194d3*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x10119543*/
break;
case 'Q': /*0x101194d3*/
if ( v6 >= 3 && v6 <= 4 ) /*0x101194f1*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x10119524*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x1011952a*/
goto LABEL_65; /*0x1011952c*/
}
break;
case '\x7F': /*0x101194d3*/
*(_DWORD *)(v25 + 12) = v32; /*0x101194df*/
v33 = v6 + v32; /*0x101194e2*/
goto LABEL_65; /*0x101194e4*/
default:
break; /*0x101194d3*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10119549*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x101195c4*/
break; /*0x101195c4*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x1011943b*/
{
*(_BYTE *)v25 = v29; /*0x10119446*/
}
else
{
v29 = *(_BYTE *)v25; /*0x1011943d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x10119441*/
}
*(_DWORD *)(v25 + 12) += sub_10118F50( /*0x10119478*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_101164D0(a1: (int)v4, a2: v42); /*0x101195c7*/
v22 = a2; /*0x101195d3*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x101195df*/
goto LABEL_69; /*0x101195df*/
v3 = v43; /*0x101195e1*/
v6 = 0; /*0x101195e5*/
}
*((_DWORD *)v4 + 13) = v22; /*0x101195ec*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x101195ef*/
*((_DWORD *)v4 + 11) = result; /*0x101195f9*/
*((_DWORD *)v4 + 13) = v46; /*0x101195fc*/
*((_DWORD *)v4 + 14) = result; /*0x101195ff*/
return result; /*0x101195f6*/
}
