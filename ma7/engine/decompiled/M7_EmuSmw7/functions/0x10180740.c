// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180740
// address: 0x10180740
// end: 0x10180be9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10180740@<eax>(int a1@<eax>, int a2, int a3)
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

v3 = *(_DWORD *)(a1 + 4); /*0x10180747*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x1018074e*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x10180757*/
v6 = 0; /*0x10180759*/
v43 = v3; /*0x1018075b*/
v46 = 0; /*0x1018075f*/
*(_DWORD *)(v3 + 64) = 0; /*0x10180763*/
*(_DWORD *)(v3 + 68) = 0; /*0x10180766*/
*(_DWORD *)(v3 + 72) = 0; /*0x10180769*/
*(_DWORD *)(v3 + 84) = v5; /*0x1018076c*/
sub_1017D770(a1: v3 + 16); /*0x1018076f*/
sub_10046E10(a1: v7, a2: v3); /*0x10180776*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x1018078b*/
{
do /*0x10180994*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x10180795*/
{
v8 = 0; /*0x10180797*/
v41 = 0; /*0x10180799*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101807a5*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x101807ae*/
break; /*0x101807ae*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x101807b4*/
v41 = v8; /*0x101807ba*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x101807cb*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x101807cf*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x101807d2*/
v12 = *(_DWORD *)(v10 + 8); /*0x101807d5*/
v13 = *(_BYTE *)(v12 + v11); /*0x101807d8*/
v14 = v11 + 1; /*0x101807db*/
*(_DWORD *)(v10 + 12) = v14; /*0x101807df*/
if ( v13 >= 0xF0u ) /*0x101807e2*/
{
switch ( v13 ) /*0x10180845*/
{
case 0xF0u: /*0x10180845*/
v44 = 0; /*0x101808f7*/
do /*0x1018091e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x10180900*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x1018090f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x10180915*/
v44 = v19; /*0x1018091a*/
}
while ( v18 >= 0x80u ); /*0x1018091e*/
sub_1017EC70(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x1018092d*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x10180935*/
goto LABEL_32; /*0x10180937*/
case 0xF1u: /*0x10180845*/
case 0xF3u: /*0x10180845*/
v17 = v14 + 1; /*0x1018096e*/
goto LABEL_32; /*0x1018096f*/
case 0xF2u: /*0x10180845*/
v17 = v14 + 2; /*0x10180971*/
goto LABEL_32; /*0x10180971*/
case 0xF7u: /*0x10180845*/
v20 = 0; /*0x10180939*/
do /*0x10180956*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x10180940*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x1018094b*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x10180951*/
}
while ( v21 >= 0x80u ); /*0x10180956*/
sub_1017EC70(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x10180962*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x1018096a*/
goto LABEL_32; /*0x1018096c*/
case 0xFFu: /*0x10180845*/
v39 = *(_BYTE *)(v14 + v12); /*0x10180850*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x10180854*/
do /*0x10180872*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x10180857*/
v16 = v15 + 1; /*0x1018085d*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x10180862*/
*(_DWORD *)(v10 + 12) = v16; /*0x10180867*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x1018086d*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x10180872*/
switch ( v39 ) /*0x1018087a*/
{
case '/': /*0x1018087a*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x101808ea*/
break;
case 'Q': /*0x1018087a*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10180898*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x101808cb*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x101808d1*/
goto LABEL_32; /*0x101808d3*/
}
break;
case '\x7F': /*0x1018087a*/
*(_DWORD *)(v10 + 12) = v16; /*0x10180886*/
v17 = v6 + v16; /*0x10180889*/
goto LABEL_32; /*0x1018088b*/
default:
break; /*0x1018087a*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x101808f0*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x10180974*/
break; /*0x10180974*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x101807e7*/
{
*(_BYTE *)v10 = v13; /*0x101807f2*/
}
else
{
v13 = *(_BYTE *)v10; /*0x101807e9*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x101807ed*/
}
*(_DWORD *)(v10 + 12) += sub_10180530( /*0x10180824*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_1017D660(a1: (int)v4, a2: v41); /*0x10180977*/
v3 = v43; /*0x10180989*/
v6 = 0; /*0x10180990*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x10180994*/
}
v22 = a2; /*0x1018099a*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x101809a1*/
{
while ( 1 ) /*0x101809ab*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x101809ab*/
{
v23 = 0; /*0x101809ad*/
v42 = 0; /*0x101809af*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101809bb*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x101809c4*/
goto LABEL_69; /*0x101809c4*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x101809ca*/
v42 = v23; /*0x101809d0*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x101809e4*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x101809ef*/
v46 = *((_DWORD *)v4 + 13); /*0x101809f3*/
if ( v26 >= v22 ) /*0x101809f7*/
break; /*0x101809f7*/
*((_DWORD *)v4 + 13) = v26; /*0x101809fd*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x10180a03*/
v27 = *(_DWORD *)(v25 + 12); /*0x10180a06*/
v28 = *(_DWORD *)(v25 + 8); /*0x10180a09*/
v29 = *(_BYTE *)(v28 + v27); /*0x10180a0c*/
v30 = v27 + 1; /*0x10180a0f*/
*(_DWORD *)(v25 + 12) = v30; /*0x10180a13*/
if ( v29 >= 0xF0u ) /*0x10180a16*/
{
switch ( v29 ) /*0x10180a79*/
{
case 0xF0u: /*0x10180a79*/
v45 = 0; /*0x10180b2d*/
do /*0x10180b4f*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x10180b31*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10180b40*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x10180b46*/
v45 = v35; /*0x10180b4b*/
}
while ( v34 >= 0x80u ); /*0x10180b4f*/
sub_1017EC70(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x10180b5e*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x10180b66*/
goto LABEL_65; /*0x10180b68*/
case 0xF1u: /*0x10180a79*/
case 0xF3u: /*0x10180a79*/
v33 = v30 + 1; /*0x10180b9e*/
goto LABEL_65; /*0x10180b9f*/
case 0xF2u: /*0x10180a79*/
v33 = v30 + 2; /*0x10180ba1*/
goto LABEL_65; /*0x10180ba1*/
case 0xF7u: /*0x10180a79*/
v36 = 0; /*0x10180b6a*/
do /*0x10180b86*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x10180b70*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10180b7b*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x10180b81*/
}
while ( v37 >= 0x80u ); /*0x10180b86*/
sub_1017EC70(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x10180b92*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x10180b9a*/
goto LABEL_65; /*0x10180b9c*/
case 0xFFu: /*0x10180a79*/
v40 = *(_BYTE *)(v30 + v28); /*0x10180a84*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x10180a88*/
do /*0x10180aab*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x10180a90*/
v32 = v31 + 1; /*0x10180a96*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x10180a9b*/
*(_DWORD *)(v25 + 12) = v32; /*0x10180aa0*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x10180aa6*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x10180aab*/
switch ( v40 ) /*0x10180ab3*/
{
case '/': /*0x10180ab3*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x10180b23*/
break;
case 'Q': /*0x10180ab3*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10180ad1*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x10180b04*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10180b0a*/
goto LABEL_65; /*0x10180b0c*/
}
break;
case '\x7F': /*0x10180ab3*/
*(_DWORD *)(v25 + 12) = v32; /*0x10180abf*/
v33 = v6 + v32; /*0x10180ac2*/
goto LABEL_65; /*0x10180ac4*/
default:
break; /*0x10180ab3*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10180b29*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x10180ba4*/
break; /*0x10180ba4*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x10180a1b*/
{
*(_BYTE *)v25 = v29; /*0x10180a26*/
}
else
{
v29 = *(_BYTE *)v25; /*0x10180a1d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x10180a21*/
}
*(_DWORD *)(v25 + 12) += sub_10180530( /*0x10180a58*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_1017D660(a1: (int)v4, a2: v42); /*0x10180ba7*/
v22 = a2; /*0x10180bb3*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x10180bbf*/
goto LABEL_69; /*0x10180bbf*/
v3 = v43; /*0x10180bc1*/
v6 = 0; /*0x10180bc5*/
}
*((_DWORD *)v4 + 13) = v22; /*0x10180bcc*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x10180bcf*/
*((_DWORD *)v4 + 11) = result; /*0x10180bd9*/
*((_DWORD *)v4 + 13) = v46; /*0x10180bdc*/
*((_DWORD *)v4 + 14) = result; /*0x10180bdf*/
return result; /*0x10180bd6*/
}
