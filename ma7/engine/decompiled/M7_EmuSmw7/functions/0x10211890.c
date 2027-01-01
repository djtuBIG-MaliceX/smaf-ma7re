// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211890
// address: 0x10211890
// end: 0x10211cd9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10211890(int a1)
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

v1 = (int *)dword_10A75398; /*0x1021189a*/
v2 = 0; /*0x102118a1*/
v3 = 0; /*0x102118a3*/
do /*0x10211914*/
{
v4 = v3 + v2; /*0x102118a5*/
if ( v4 + 8 >= a1 ) /*0x102118ac*/
return -3; /*0x102118ac*/
if ( v4 + 8 >= *(_DWORD *)dword_10A75398 ) /*0x102118b4*/
return -3; /*0x102118b4*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x102118ba*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x102118bd*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x102118c4*/
v8 = v4 + v5; /*0x102118c7*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x102118c9*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x102118da*/
if ( v9 < 8 ) /*0x102118df*/
return -3; /*0x102118df*/
v10 = *(_DWORD *)(dword_10A75398 + 4); /*0x102118e5*/
v11 = v4 + 4; /*0x102118ea*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x102118ed*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x102118f0*/
v14 = v11 + v10; /*0x102118f5*/
v2 = v11 + 4; /*0x102118f7*/
v3 = v9 - 8; /*0x102118fa*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x102118fd*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x65736473 ); /*0x10211914*/
v15 = v2 + *(_DWORD *)(dword_10A75398 + 4); /*0x1021191b*/
v16 = *(_DWORD *)dword_10A75398 - v2; /*0x1021191d*/
*(_DWORD *)(dword_10A75398 + 4) = v15; /*0x10211922*/
*v1 = v16; /*0x10211927*/
if ( v3 >= 28 && a1 >= v3 + v2 )
{
v1[1] = v15 + 4; /*0x1021193f*/
*v1 = v16 - 4; /*0x10211942*/
v17 = v3 - 4; /*0x10211946*/
if ( *(_BYTE *)(v15 + 4) == 3 )
{
v63 = 1; /*0x1021195c*/
v18 = sub_10211830(a1: &v63); /*0x10211960*/
v19 = v18; /*0x10211965*/
if ( v18 >= 0 && v18 <= v17 )
{
v20 = *(_BYTE *)(v63 + v1[1] + 2); /*0x10211981*/
v21 = v20 >= 0 ? v63 + 3 : v63 + 5;
if ( (v20 & 0x40) != 0 ) /*0x10211995*/
v21 += *(unsigned __int8 *)(v1[1] + v21) + 1; /*0x1021199e*/
v22 = (_BYTE *)(v21 + v1[1]); /*0x102119a7*/
v23 = *v1 - v21; /*0x102119a9*/
v24 = v17 - v21; /*0x102119ab*/
v25 = v19 - v21; /*0x102119ad*/
v1[1] = (int)v22; /*0x102119b2*/
*v1 = v23; /*0x102119b5*/
v64 = v25; /*0x102119b7*/
if ( v24 >= 19 && v25 >= 19 && *v22 == 4 )
{
v63 = 1; /*0x102119d8*/
v26 = sub_10211830(a1: &v63); /*0x102119dc*/
v27 = v26; /*0x102119e1*/
if ( v26 >= 0 && v26 <= v25 && v26 <= v24 )
{
v28 = v1[1]; /*0x102119fe*/
if ( *(_BYTE *)(v63 + v28) != 64 || (*(_BYTE *)(v63 + 1 + v28) & 0xFC) != 0x14 ) /*0x10211a1b*/
return -4; /*0x10211a1b*/
v29 = v1[1]; /*0x10211a21*/
HIBYTE(v30) = *(_BYTE *)(v29 + v63 + 9); /*0x10211a28*/
v31 = *(unsigned __int8 *)(v29 + v63 + 9 + 2); /*0x10211a2b*/
v32 = v63 + 9 + v29; /*0x10211a30*/
v33 = v63 + 13; /*0x10211a32*/
v34 = v24 - (v63 + 13); /*0x10211a35*/
LOBYTE(v30) = *(_BYTE *)(v32 + 1); /*0x10211a37*/
v35 = v27 - (v63 + 13); /*0x10211a3e*/
v36 = v31 | (v30 << 8); /*0x10211a43*/
v37 = v63 + 13 + v1[1]; /*0x10211a4d*/
v1[6] = *(unsigned __int8 *)(v32 + 3) | (v36 << 8); /*0x10211a4f*/
v38 = *v1; /*0x10211a52*/
v1[1] = v37; /*0x10211a54*/
v39 = (_BYTE *)v37; /*0x10211a57*/
v40 = v64 - v33; /*0x10211a5f*/
*v1 = v38 - v33; /*0x10211a64*/
if ( v34 >= 4 && v40 >= 4 && v35 >= 4 && *v39 == 5 )
{
v63 = 1; /*0x10211a8c*/
v41 = sub_10211830(a1: &v63); /*0x10211a94*/
v64 = v41; /*0x10211a9e*/
if ( v41 >= 0 && v41 <= v40 && v41 <= v35 && v41 <= v34 && v41 >= v63 + 2 )
{
v42 = v1[1]; /*0x10211acf*/
v43 = *(_BYTE *)(v42 + v63) >> 3; /*0x10211ad7*/
v62 = v43; /*0x10211adc*/
if ( v43 != 2 && v43 != 5 ) /*0x10211ae4*/
return -4; /*0x10211ae4*/
v44 = *(_BYTE *)(v42 + v63 + 1); /*0x10211aea*/
v45 = (v44 >> 7) + 2 * (*(_BYTE *)(v42 + v63) & 7); /*0x10211afe*/
v46 = v63 + 2; /*0x10211b00*/
if ( v45 != 15 )
{
if ( v45 > 0xB ) /*0x10211b3d*/
return -4; /*0x10211b3d*/
v1[4] = dword_1067CC40[v45]; /*0x10211b4a*/
LABEL_40:
v48 = v44; /*0x10211b4d*/
v49 = (v44 >> 3) & 0xF; /*0x10211b55*/
v1[7] = v49; /*0x10211b5b*/
if ( v49 == 1 ) /*0x10211b5e*/
{
v1[7] = 3; /*0x10211b60*/
goto LABEL_44; /*0x10211b67*/
}
if ( v49 == 2 )
{
v1[7] = 0; /*0x10211b72*/
LABEL_44:
v50 = v1[5]; /*0x10211b79*/
v51 = v50; /*0x10211b81*/
if ( v62 == 2 )
{
if ( (v44 & 7) == 0 && v64 >= v46 + 3 )
{
v52 = *(_BYTE *)(v42 + v46 + 1); /*0x10211ba3*/
v53 = 8 * *(unsigned __int8 *)(v42 + v46) + (v52 >> 5); /*0x10211bb4*/
v54 = v46 + 2; /*0x10211bb6*/
if ( v53 == 695 && (v52 & 0x1F) == 5 )
{
v55 = *(_BYTE *)(v42 + v54); /*0x10211bcf*/
v56 = v54 + 1; /*0x10211bd2*/
if ( (v55 & 0x80u) != 0 )
{
v57 = (v55 >> 3) & 0xF; /*0x10211be3*/
if ( v57 == 15 )
return ((*(unsigned __int8 *)(v42 + v56 + 2) >> 3)
| (32
* (*(unsigned __int8 *)(v42 + v56 + 1)
| ((*(unsigned __int8 *)(v42 + v56) | ((v55 & 7) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v57 <= 0xB )
return dword_1067CC40[v57] == v50 ? 0 : 0xFFFFFFFD;
return -4; /*0x10211c26*/
}
}
}
}
else if ( v64 >= v46 + 2 )
{
v59 = *(_BYTE *)(v42 + v46); /*0x10211c54*/
v60 = (v59 >> 7) + 2 * (v48 & 7); /*0x10211c61*/
v61 = v46 + 1; /*0x10211c63*/
if ( v60 == 15 )
return ((*(unsigned __int8 *)(v42 + v61 + 2) >> 7)
| (2
* (*(unsigned __int8 *)(v42 + v61 + 1)
| ((*(unsigned __int8 *)(v42 + v61) | ((v59 & 0x7F) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v60 > 0xB ) /*0x10211ca3*/
return -4; /*0x10211ca3*/
v51 = dword_1067CC40[v60]; /*0x10211ca5*/
}
return v51 == v50 ? 0 : 0xFFFFFFFD;
}
return -4; /*0x10211ccb*/
}
v47 = (*(unsigned __int8 *)(v42 + v46 + 2) >> 7) /*0x10211b26*/
| (2
* (*(unsigned __int8 *)(v42 + v46 + 1)
| ((*(unsigned __int8 *)(v42 + v46) | ((v44 & 0x7F) << 8)) << 8)));
v1[4] = v47; /*0x10211b28*/
if ( v47 != 0 ) /*0x10211b2b*/
{
v44 = *(_BYTE *)(v42 + v46 + 2); /*0x10211b31*/
v46 += 3; /*0x10211b35*/
goto LABEL_40; /*0x10211b38*/
}
}
}
}
}
}
}
}
return -3; /*0x10211c17*/
}
