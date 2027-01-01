// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D2370
// address: 0x101d2370
// end: 0x101d2cb7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D2370(_BYTE *a1)
{
_BYTE *v1; // ebp
int v3; // ebx
unsigned __int16 v4; // di
unsigned int v5; // esi
unsigned int v6; // eax
unsigned int i; // eax
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // edx
int v12; // ebp
bool v13; // cc
char v14; // cl
char v15; // dl
unsigned int v16; // edi
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // edx
int v21; // eax
int v22; // ecx
unsigned int v23; // edx
int v24; // edi
int v25; // eax
int v26; // ecx
unsigned int v27; // edx
int v28; // edi
int v29; // ecx
int v30; // eax
int v31; // esi
char v32; // dl
_BYTE *v33; // ecx
unsigned int v34; // eax
int v35; // eax
_BYTE *v36; // edi
int v37; // edi
int v38; // edx
int v39; // edi
int v40; // ebp
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // ebp
__int16 v45; // ax
unsigned __int16 v46; // ax
int v47; // ecx
char v48; // al
bool v49; // cf
unsigned int v50; // esi
int v51; // eax
unsigned int v52; // [esp+8h] [ebp-28h] BYREF
int v53; // [esp+Ch] [ebp-24h] BYREF
unsigned int v54; // [esp+10h] [ebp-20h]
unsigned int v55; // [esp+14h] [ebp-1Ch]
int v56; // [esp+18h] [ebp-18h]
int v57; // [esp+1Ch] [ebp-14h]
int v58; // [esp+20h] [ebp-10h]
int v59; // [esp+24h] [ebp-Ch]
int v60; // [esp+28h] [ebp-8h]
_BYTE *v61; // [esp+2Ch] [ebp-4h]

v1 = a1; /*0x101d2379*/
v58 = 0; /*0x101d2387*/
v53 = 0; /*0x101d238b*/
v52 = 0; /*0x101d238f*/
v59 = 1; /*0x101d2393*/
if ( dword_1078A7D4 == 1 ) /*0x101d2397*/
goto LABEL_5; /*0x101d2397*/
if ( byte_1078B219 == 1 && dword_1078A7DC >= (unsigned int)dword_1078A7F0 ) /*0x101d23ad*/
{
sub_101D1C00(); /*0x101d23af*/
LABEL_5:
*a1 = 0; /*0x101d23b4*/
return 1; /*0x101d23bf*/
}
if ( dword_1078A7DC < (unsigned int)dword_1078A7F4 ) /*0x101d23c8*/
{
*a1 = 0; /*0x101d23ca*/
++dword_1078A7DC; /*0x101d23ce*/
return 1; /*0x101d23db*/
}
v3 = dword_1078B328; /*0x101d23dd*/
v55 = dword_1078A7DC - dword_1078A7F4; /*0x101d23e8*/
if ( dword_1078B328 != 0 ) /*0x101d23ec*/
{
v4 = word_1078B31E; /*0x101d23fa*/
if ( dword_1078B21C == 1 ) /*0x101d2401*/
{
v5 = (unsigned __int16)word_1078B31E - 1; /*0x101d2406*/
}
else
{
v5 = dword_1078A7E4; /*0x101d2409*/
if ( dword_1078A7E4 == 0 /*0x101d242f*/
|| dword_1078B21C >= (unsigned __int16)word_1078B31E
|| (int)(v6 = sub_101D12F0(
a1: dword_1078B21C - dword_1078A7E0,
a2: (unsigned __int16)word_1078B31E - dword_1078A7E4)
- dword_1078A7E8) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x101d243e*/
{
v5 = v4 - 1; /*0x101d2440*/
dword_1078A7E4 = v5; /*0x101d2443*/
}
for ( i = (unsigned __int8)byte_1078B2A8 + 1; i < (unsigned __int8)byte_1078AC04; byte_1078B2A8 = i++ ) /*0x101d245a*/
{
if ( v55 < dword_1078AC08[2 * i] ) /*0x101d246b*/
break; /*0x101d246b*/
}
v8 = (unsigned __int8)byte_1078B2A9 + 1; /*0x101d2485*/
if ( v8 < LOBYTE(dword_1078A7FB[0]) ) /*0x101d2488*/
{
while ( v55 >= *(int *)((char *)&dword_1078A7FB[2 * v8] + 1) ) /*0x101d249b*/
{
byte_1078B2A9 = v8++; /*0x101d249d*/
if ( v8 >= LOBYTE(dword_1078A7FB[0]) ) /*0x101d24a5*/
{
v1 = a1; /*0x101d24a7*/
goto LABEL_27; /*0x101d24a7*/
}
v1 = a1; /*0x101d248c*/
}
}
goto LABEL_27; /*0x101d249b*/
}
v5 += v6; /*0x101d2431*/
}
dword_1078A7E4 = v5; /*0x101d2433*/
goto LABEL_16; /*0x101d2433*/
}
v5 = dword_1078A7E4; /*0x101d25b9*/
LABEL_27:
if ( dword_1078A7D4 == 0 || dword_1078A7D4 == 2 ) /*0x101d24b7*/
{
*v1 = byte_1078B350[0]; /*0x101d24c0*/
v1[1] = byte_1078B351 | 0x20; /*0x101d24cd*/
v1[2] = byte_1078B352; /*0x101d24d7*/
v1[3] = byte_1078B353 | 0x20; /*0x101d24e4*/
v1[4] = byte_1078B354; /*0x101d24ee*/
v1[5] = byte_1078B355 | 0x20; /*0x101d24fb*/
v1[6] = byte_1078B356; /*0x101d2505*/
v9 = (unsigned __int8)byte_1078B357 | 0x20; /*0x101d250f*/
v1[7] = v9; /*0x101d2512*/
v5 = dword_1078A7E4; /*0x101d2515*/
v3 = dword_1078B328; /*0x101d251b*/
v53 = v9; /*0x101d2521*/
v58 = 8; /*0x101d2525*/
}
v10 = 0; /*0x101d252d*/
v56 = 0; /*0x101d2531*/
if ( v3 == 0 || byte_1078A7FA == 127 ) /*0x101d2542*/
{
v56 = -128; /*0x101d25e2*/
}
else if ( byte_1078B35D == 0 && LOBYTE(dword_1078A7FB[0]) != 0 ) /*0x101d255c*/
{
if ( (unsigned __int8)byte_1078B2A9 < LOBYTE(dword_1078A7FB[0]) - 1 ) /*0x101d256f*/
{
v11 = *(int *)((char *)&dword_1078A7FB[2 * (unsigned __int8)byte_1078B2A9] + 1); /*0x101d2571*/
if ( dword_1078A804[2 * (unsigned __int8)byte_1078B2A9] - v11 > 0 ) /*0x101d2583*/
v10 = (int)((v55 - v11) /*0x101d25a3*/
* (word_1078A808[4 * (unsigned __int8)byte_1078B2A9]
- word_1078A800[4 * (unsigned __int8)byte_1078B2A9]))
/ (dword_1078A804[2 * (unsigned __int8)byte_1078B2A9] - v11);
}
v12 = word_1078A800[4 * (unsigned __int8)byte_1078B2A9] + v10; /*0x101d25ad*/
v13 = v12 <= 42; /*0x101d25b4*/
if ( v12 < -128 ) /*0x101d25b2*/
v12 = -128; /*0x101d25c7*/
if ( !v13 ) /*0x101d25cc*/
v12 = 42; /*0x101d25ce*/
v56 = v12 - (unsigned __int8)byte_1078A7FA; /*0x101d25dc*/
}
if ( v3 == 0 /*0x101d2617*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x101d2619*/
}
v16 = dword_1078B2AC; /*0x101d2621*/
v17 = dword_1078B2B4; /*0x101d2627*/
if ( dword_1078B2AC != 0 && dword_1078B2B4 != 0 && v5 < (unsigned __int16)word_1078B322 ) /*0x101d2640*/
v59 = 0; /*0x101d2642*/
v54 = 0; /*0x101d264a*/
v60 = 0; /*0x101d264e*/
v61 = &a1[v58 + 2]; /*0x101d265a*/
while ( 1 )
{
v18 = v54; /*0x101d268e*/
v19 = 26 * v5 + v60 + 2; /*0x101d2692*/
if ( v56 <= -128 || word_1078B340[v54] == (__int16)0x8000 ) /*0x101d269c*/
goto LABEL_71; /*0x101d26a6*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x101d26b2*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x101d26ba*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x101d2701*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x101d271a*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x101d26d1*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x101d26f6*/
}
else
{
v23 = v22 * dword_1060A834[v16]; /*0x101d26df*/
v18 = v54; /*0x101d26e2*/
v20 = v23 >> 15; /*0x101d26e6*/
}
}
}
}
if ( v20 != 127 ) /*0x101d271f*/
{
if ( v57 == 1 ) /*0x101d2726*/
v20 += 8; /*0x101d2728*/
v20 -= v56 + word_1078B340[v18]; /*0x101d2737*/
if ( byte_1078B3E1[v18] == 1 ) /*0x101d2740*/
v20 += *((char *)*(&off_1078B3F4 + v18) + dword_1078A7EC); /*0x101d2753*/
}
if ( v20 >= 0 ) /*0x101d2757*/
{
if ( v20 <= 127 ) /*0x101d2760*/
goto LABEL_72; /*0x101d2760*/
LABEL_71:
LOBYTE(v20) = 127; /*0x101d2762*/
goto LABEL_72; /*0x101d2762*/
}
LOBYTE(v20) = 0; /*0x101d2803*/
LABEL_72:
*(v61 - 2) = v20; /*0x101d2767*/
if ( dword_1078B328 == 0 ) /*0x101d2776*/
{
v29 = 0; /*0x101d299e*/
v30 = 0; /*0x101d29a0*/
goto LABEL_99; /*0x101d29a2*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_1078B328 + 2) & 0x7F) /*0x101d2793*/
+ ((*(_BYTE *)(v19 + dword_1078B328 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_1078B2AC - dword_1078B2B4; /*0x101d27b0*/
if ( dword_1078B2AC - dword_1078B2B4 >= 0 )
{
if ( (unsigned int)dword_1078B2AC >= 0x80 )
{
if ( v25 >= 128 ) /*0x101d281e*/
goto LABEL_83; /*0x101d281e*/
v27 = (v24 * v25 /*0x101d2849*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_1078B328 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1078B328 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x101d27e4*/
+ dword_1078B2B4
* (unsigned __int16)((*(_BYTE *)(v19 + dword_1078B328 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1078B328 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_1078B2AC <= 1 )
v27 = dword_1078B2AC != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_1060A834[dword_1078B2AC]) >> 15; /*0x101d27f5*/
}
v18 = v54; /*0x101d284c*/
v24 = v27; /*0x101d2850*/
}
}
LABEL_83:
if ( byte_1078B32C == 0 && v57 == 0 ) /*0x101d2861*/
{
if ( v24 < 0 ) /*0x101d2865*/
{
v24 = 0; /*0x101d2984*/
}
else if ( v24 > 10199 ) /*0x101d2871*/
{
v24 = 10199; /*0x101d2873*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x101d288a*/
}
v28 = word_1078B330[v18] + v24; /*0x101d2894*/
if ( byte_1078B3E9[v18] == 1 ) /*0x101d289d*/
v28 += *((__int16 *)*(&off_1078B414 + v18) + dword_1078A7EC); /*0x101d28b0*/
if ( v28 < 0 ) /*0x101d28b4*/
{
LOWORD(v28) = 0; /*0x101d2997*/
}
else if ( v28 > 10199 ) /*0x101d28c0*/
{
LOWORD(v28) = 10199; /*0x101d28c2*/
}
if ( sub_101D13B0(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x101d28de*/
return -1; /*0x101d29d3*/
v29 = v53; /*0x101d28e4*/
if ( v53 < 0 ) /*0x101d28ea*/
{
v29 = 0; /*0x101d29b0*/
}
else if ( v53 > 7 ) /*0x101d28f3*/
{
v29 = 7; /*0x101d28f5*/
}
v30 = v52; /*0x101d28fa*/
LABEL_99:
v53 = v29; /*0x101d2900*/
if ( v30 < 0 ) /*0x101d2904*/
{
v30 = 0; /*0x101d29c2*/
}
else if ( v30 > 1023 ) /*0x101d290f*/
{
v30 = 1023; /*0x101d2911*/
}
v31 = v60; /*0x101d2916*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x101d2928*/
v33 = v61; /*0x101d292a*/
v52 = v30; /*0x101d292e*/
*v61 = v30 & 0x7F; /*0x101d2934*/
v34 = v54 + 1; /*0x101d293a*/
*(v33 - 1) = v32; /*0x101d293b*/
v54 = v34; /*0x101d2947*/
v60 = v31 + 3; /*0x101d294b*/
v61 = v33 + 3; /*0x101d294f*/
if ( v34 >= 8 ) /*0x101d2953*/
break; /*0x101d2953*/
v17 = dword_1078B2B4; /*0x101d2660*/
v16 = dword_1078B2AC; /*0x101d2666*/
v5 = dword_1078A7E4; /*0x101d266c*/
v3 = dword_1078B328; /*0x101d2672*/
}
if ( v57 == 1 ) /*0x101d2960*/
{
v35 = v58; /*0x101d2962*/
v36 = a1; /*0x101d2966*/
a1[v58 + 24] = 64; /*0x101d296a*/
a1[v35 + 25] = 0; /*0x101d296e*/
goto LABEL_145; /*0x101d2973*/
}
if ( byte_1078B35C == 1 ) /*0x101d29db*/
{
v37 = 0; /*0x101d29e6*/
if ( byte_1078AC04 != 0 ) /*0x101d29ea*/
{
if ( (unsigned int)(unsigned __int8)byte_1078B2A8 + 1 < (unsigned __int8)byte_1078AC04 ) /*0x101d29fb*/
{
v38 = dword_1078AC08[2 * (unsigned __int8)byte_1078B2A8]; /*0x101d29fd*/
if ( dword_1078AC10[2 * (unsigned __int8)byte_1078B2A8] - v38 > 0 ) /*0x101d2a0f*/
v37 = (int)((v55 - v38) /*0x101d2a2f*/
* (word_1078AC14[4 * (unsigned __int8)byte_1078B2A8]
- word_1078AC0C[4 * (unsigned __int8)byte_1078B2A8]))
/ (dword_1078AC10[2 * (unsigned __int8)byte_1078B2A8] - v38);
}
v39 = word_1078AC0C[4 * (unsigned __int8)byte_1078B2A8] + v37; /*0x101d2a39*/
}
else
{
v39 = 0x2000; /*0x101d2a3d*/
}
v40 = word_1078A7F8; /*0x101d2a50*/
if ( byte_1078B218 == 0 ) /*0x101d2a53*/
{
if ( word_1078A7F8 == (__int16)0x8000 ) /*0x101d2a55*/
{
v40 = *(unsigned __int16 *)(dword_1078B318 + 16); /*0x101d2a61*/
}
else
{
sub_101D13B0(a1: *(unsigned __int16 *)(dword_1078B318 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x101d2a7a*/
v40 += 1200 * v53; /*0x101d2a8c*/
}
}
v41 = 1; /*0x101d2a90*/
if ( v39 < 0 ) /*0x101d2a95*/
{
v39 = 0; /*0x101d2adb*/
}
else if ( v39 > 0x3FFF ) /*0x101d2a9d*/
{
v39 = 0x3FFF; /*0x101d2a9f*/
}
v42 = word_1078B2C0 * (v39 - 0x2000); /*0x101d2ab1*/
if ( v42 < 0 ) /*0x101d2ab6*/
{
v42 = -v42; /*0x101d2ab8*/
v41 = -1; /*0x101d2aba*/
}
v43 = v41 * (v42 >> 13); /*0x101d2ac0*/
if ( v43 < -6000 ) /*0x101d2ac8*/
{
v13 = v43 <= 6000; /*0x101d2adf*/
v43 = -6000; /*0x101d2ae4*/
if ( !v13 ) /*0x101d2ae9*/
goto LABEL_132; /*0x101d2ae9*/
}
else
{
if ( v43 <= 6000 ) /*0x101d2acf*/
goto LABEL_133; /*0x101d2acf*/
LABEL_132:
v43 = 6000; /*0x101d2aeb*/
}
LABEL_133:
v44 = dword_1078B2BC + v43 + word_1078B32E + v40; /*0x101d2af0*/
if ( sub_101D2310(a1: v55) != 0 ) /*0x101d2b0e*/
{
word_1078B434 = 0; /*0x101d2b3b*/
}
else
{
v45 = word_1078B434; /*0x101d2b10*/
if ( (unsigned __int16)word_1078B434 > 0x10u ) /*0x101d2b19*/
v45 = 0; /*0x101d2b21*/
v44 += word_1060AA3C[v45]; /*0x101d2b2f*/
word_1078B434 = v45 + 1; /*0x101d2b33*/
}
}
else
{
v44 = dword_1078B358; /*0x101d2b46*/
}
if ( v44 < 0 ) /*0x101d2b4e*/
{
v46 = 0; /*0x101d2b64*/
}
else if ( v44 > 0x3FFF ) /*0x101d2b56*/
{
v46 = 0x3FFF; /*0x101d2b68*/
}
else
{
v46 = v44; /*0x101d2b58*/
}
sub_101D13B0(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x101d2b7a*/
v36 = a1; /*0x101d2b87*/
v47 = v58; /*0x101d2b9b*/
v48 = v52 & 0x7F; /*0x101d2ba2*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x101d2ba4*/
a1[v47 + 25] = v48; /*0x101d2ba8*/
LABEL_145:
++dword_1078A7DC; /*0x101d2bac*/
v49 = (unsigned int)(dword_1078A7EC + 1) < 0x18; /*0x101d2bc8*/
++dword_1078A7E0; /*0x101d2bcb*/
++dword_1078A7EC; /*0x101d2bd1*/
if ( !v49 ) /*0x101d2bd6*/
dword_1078A7EC = 0; /*0x101d2bd8*/
v50 = dword_1078B2AC; /*0x101d2bde*/
if ( dword_1078B2AC == 0 ) /*0x101d2be7*/
{
v51 = dword_1078A7E8 + dword_1078A7E4; /*0x101d2bf4*/
goto LABEL_158; /*0x101d2bf6*/
}
if ( dword_1078A7E4 < (unsigned int)(unsigned __int16)word_1078B320 /*0x101d2c11*/
|| dword_1078A7E4 > (unsigned int)(unsigned __int16)word_1078B322 )
{
v51 = dword_1078A7E8 + dword_1078A7E4; /*0x101d2c5c*/
LABEL_158:
dword_1078A7E4 = v51; /*0x101d2c62*/
}
else
{
if ( dword_1078B2B0 != 0 && dword_1078A7E4 == dword_1078B2B0 ) /*0x101d2c1f*/
{
v50 = ++dword_1078B2AC; /*0x101d2c21*/
dword_1078B2B0 = 0; /*0x101d2c28*/
}
if ( ++dword_1078B2B4 >= v50 ) /*0x101d2c3d*/
{
dword_1078A7E4 += dword_1078A7E8; /*0x101d2c47*/
dword_1078B2B4 = 0; /*0x101d2c4c*/
if ( dword_1078A7E4 > (unsigned int)(unsigned __int16)word_1078B322 ) /*0x101d2c52*/
dword_1078B2AC = 0; /*0x101d2c54*/
}
}
if ( dword_1078A7D4 != 0 ) /*0x101d2c6e*/
{
if ( dword_1078A7D4 == 2 ) /*0x101d2c91*/
{
dword_1078A7D4 = 3; /*0x101d2c96*/
return 34; /*0x101d2ca0*/
}
else
{
return 26; /*0x101d2cad*/
}
}
else
{
v36[35] = 64; /*0x101d2c70*/
v36[34] = 0; /*0x101d2c73*/
dword_1078A7D4 = 3; /*0x101d2c7a*/
return 36; /*0x101d2c84*/
}
}
