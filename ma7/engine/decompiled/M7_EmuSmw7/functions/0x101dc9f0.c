// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DC9F0
// address: 0x101dc9f0
// end: 0x101dd4e3
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101DC9F0(int *a1)
{
int v1; // esi
char v2; // al
int v3; // esi
unsigned __int8 v4; // dl
int v5; // edi
int v6; // ebp
unsigned __int8 v7; // cl
unsigned __int8 v8; // dl
_DWORD *v9; // eax
unsigned __int8 *v10; // ecx
int v11; // ecx
int v12; // edx
unsigned __int8 v13; // al
int v14; // ecx
int *v15; // edx
int i; // edi
unsigned __int8 *v17; // edi
unsigned __int8 v18; // cl
int v19; // edx
_BYTE *v20; // eax
unsigned int v21; // edx
unsigned __int8 v22; // dl
unsigned __int8 *v23; // edi
unsigned int v24; // ecx
unsigned __int8 *v25; // edi
int v26; // eax
unsigned __int8 v27; // dl
unsigned __int8 v28; // dl
int v29; // ecx
int v30; // eax
unsigned int v31; // ecx
unsigned __int8 v32; // dl
unsigned __int8 v33; // al
unsigned __int8 v34; // cl
int v35; // eax
int *v36; // edx
int m; // edi
int v38; // ecx
int v39; // eax
char v40; // al
int v41; // edx
int v42; // ecx
unsigned __int16 v43; // dx
int v44; // eax
int v45; // eax
int v46; // edx
unsigned __int8 v47; // al
int v48; // ecx
unsigned __int8 v49; // al
int v50; // edx
int v51; // edi
int v52; // edx
int v53; // ebp
bool v54; // sf
int v55; // edx
int v56; // ecx
int k; // ecx
int v58; // ecx
int v59; // ecx
int v60; // edx
int v61; // eax
int v62; // eax
int v63; // edx
int v64; // edi
int v65; // eax
int v67; // eax
int v68; // ecx
int v69; // eax
unsigned int v70; // eax
int v71; // eax
int v72; // ecx
int v73; // edi
int v74; // ecx
int v75; // ebp
int v76; // edi
int v77; // eax
int v78; // edx
int v79; // ecx
int v80; // [esp+10h] [ebp-110h]
int v81; // [esp+14h] [ebp-10Ch]
int v82; // [esp+18h] [ebp-108h]
char v83; // [esp+1Fh] [ebp-101h]
int j; // [esp+20h] [ebp-100h]
int v85; // [esp+24h] [ebp-FCh]
int v86; // [esp+28h] [ebp-F8h]
int v87; // [esp+2Ch] [ebp-F4h]
int v88; // [esp+30h] [ebp-F0h]
int v89; // [esp+34h] [ebp-ECh]
int v90; // [esp+3Ch] [ebp-E4h]
int v91; // [esp+40h] [ebp-E0h]
int v92; // [esp+44h] [ebp-DCh]
int v93; // [esp+48h] [ebp-D8h]
int v94; // [esp+4Ch] [ebp-D4h]
int v95; // [esp+50h] [ebp-D0h]
int v96; // [esp+54h] [ebp-CCh]
int v97; // [esp+58h] [ebp-C8h]
int v98; // [esp+5Ch] [ebp-C4h]
int v99; // [esp+60h] [ebp-C0h]
int v100; // [esp+64h] [ebp-BCh]
int v101; // [esp+68h] [ebp-B8h]
int v102; // [esp+6Ch] [ebp-B4h]
_DWORD v103[4]; // [esp+70h] [ebp-B0h] BYREF
int v104; // [esp+80h] [ebp-A0h]
int v105; // [esp+84h] [ebp-9Ch]
int v106; // [esp+88h] [ebp-98h]
int v107; // [esp+8Ch] [ebp-94h]
int v108; // [esp+90h] [ebp-90h]
int v109; // [esp+94h] [ebp-8Ch]
int v110; // [esp+98h] [ebp-88h]
int v111; // [esp+9Ch] [ebp-84h]
int v112; // [esp+A0h] [ebp-80h]
int v113; // [esp+A4h] [ebp-7Ch]
int v114; // [esp+A8h] [ebp-78h]
int v115; // [esp+ACh] [ebp-74h]
int v116; // [esp+B0h] [ebp-70h]
int v117; // [esp+B4h] [ebp-6Ch]
int v118; // [esp+B8h] [ebp-68h]
int v119; // [esp+BCh] [ebp-64h]
int v120; // [esp+C0h] [ebp-60h]
int v121; // [esp+C4h] [ebp-5Ch]
int v122; // [esp+C8h] [ebp-58h]
int v123; // [esp+CCh] [ebp-54h]
int v124; // [esp+D0h] [ebp-50h]
int v125; // [esp+D4h] [ebp-4Ch]
int v126; // [esp+D8h] [ebp-48h]
int v127; // [esp+DCh] [ebp-44h]
_DWORD v128[16]; // [esp+E0h] [ebp-40h]

v1 = a1[1]; /*0x101dc9fd*/
v2 = *(_BYTE *)(v1 + 31852); /*0x101dca00*/
v3 = v1 + 31672; /*0x101dca06*/
*(_DWORD *)(v3 + 12) = 0; /*0x101dca11*/
*(_DWORD *)(v3 + 16) = 0; /*0x101dca14*/
*(_BYTE *)(v3 + 183) = 0; /*0x101dca17*/
*(_BYTE *)(v3 + 184) = 0; /*0x101dca1d*/
*(_DWORD *)v3 = 0; /*0x101dca23*/
*(_DWORD *)(v3 + 128) = 0; /*0x101dca25*/
*(_BYTE *)(v3 + 186) = -1; /*0x101dca2b*/
*(_BYTE *)(v3 + 187) = 0; /*0x101dca32*/
if ( v2 != 4 ) /*0x101dca38*/
*(_BYTE *)(v3 + 182) = -1; /*0x101dca3a*/
*(_DWORD *)(v3 + 96) = -1; /*0x101dca46*/
*(_DWORD *)(v3 + 100) = -1; /*0x101dca49*/
*(_DWORD *)(v3 + 104) = -1; /*0x101dca4c*/
*(_DWORD *)(v3 + 108) = -1; /*0x101dca4f*/
*(_DWORD *)(v3 + 112) = -1; /*0x101dca52*/
*(_DWORD *)(v3 + 116) = -1; /*0x101dca55*/
*(_DWORD *)(v3 + 120) = -1; /*0x101dca58*/
*(_DWORD *)(v3 + 124) = -1; /*0x101dca5b*/
v4 = *(_BYTE *)(v3 + 188); /*0x101dca5e*/
v5 = 0; /*0x101dca64*/
v6 = 0; /*0x101dca66*/
v120 = 0; /*0x101dca6a*/
v95 = 0; /*0x101dca71*/
v104 = 0; /*0x101dca75*/
v112 = 0; /*0x101dca7c*/
v121 = 0; /*0x101dca83*/
v96 = 0; /*0x101dca8a*/
v105 = 0; /*0x101dca8e*/
v113 = 0; /*0x101dca95*/
v122 = 0; /*0x101dca9c*/
v97 = 0; /*0x101dcaa3*/
v106 = 0; /*0x101dcaa7*/
v114 = 0; /*0x101dcaae*/
v123 = 0; /*0x101dcab5*/
v98 = 0; /*0x101dcabc*/
v107 = 0; /*0x101dcac0*/
v115 = 0; /*0x101dcac7*/
v124 = 0; /*0x101dcace*/
v99 = 0; /*0x101dcad5*/
v108 = 0; /*0x101dcad9*/
v116 = 0; /*0x101dcae0*/
v125 = 0; /*0x101dcae7*/
v100 = 0; /*0x101dcaee*/
v109 = 0; /*0x101dcaf2*/
v117 = 0; /*0x101dcaf9*/
v126 = 0; /*0x101dcb00*/
v101 = 0; /*0x101dcb07*/
v110 = 0; /*0x101dcb0b*/
v118 = 0; /*0x101dcb12*/
v127 = 0; /*0x101dcb19*/
v102 = 0; /*0x101dcb20*/
v111 = 0; /*0x101dcb24*/
v119 = 0; /*0x101dcb2b*/
v86 = 8; /*0x101dcb32*/
v89 = 0; /*0x101dcb3a*/
v94 = 0; /*0x101dcb3e*/
v90 = 0; /*0x101dcb42*/
v88 = -1; /*0x101dcb46*/
v92 = -1; /*0x101dcb4a*/
v91 = -1; /*0x101dcb4e*/
v93 = 48; /*0x101dcb52*/
v85 = 125; /*0x101dcb5a*/
v82 = 0; /*0x101dcb66*/
j = 10240; /*0x101dcb6a*/
if ( v4 != 0 ) /*0x101dcb72*/
{
memset(v103, 0, 4 * v4); /*0x101dcb7d*/
v5 = 0; /*0x101dcb7f*/
}
v7 = 0; /*0x101dcb83*/
v83 = 0; /*0x101dcb87*/
if ( v4 != 0 ) /*0x101dcb8b*/
{
do /*0x101dcbe2*/
{
v8 = v7; /*0x101dcb91*/
v9 = (_DWORD *)(v3 + 20 * v7 + 1156); /*0x101dcb9f*/
if ( *v9 > 2u ) /*0x101dcba6*/
{
v10 = *(unsigned __int8 **)(v3 + 20 * v7 + 1160); /*0x101dcbb9*/
v9[2] = 0; /*0x101dcbbc*/
v11 = *v10; /*0x101dcbbf*/
v5 |= 1 << v8; /*0x101dcbc2*/
v12 = 10240 * v11; /*0x101dcbc7*/
v9[3] = v11; /*0x101dcbca*/
v7 = v83; /*0x101dcbcd*/
v9[4] = v12; /*0x101dcbd1*/
}
v83 = ++v7; /*0x101dcbde*/
}
while ( v7 < *(_BYTE *)(v3 + 188) ); /*0x101dcbe2*/
v81 = v5; /*0x101dcbe6*/
while ( v81 != 0 ) /*0x101dcbea*/
{
v13 = *(_BYTE *)(v3 + 188); /*0x101dcbf0*/
v6 = 0x7FFFFFFF; /*0x101dcbf8*/
v80 = 0; /*0x101dcbfd*/
v87 = 0x7FFFFFFF; /*0x101dcc01*/
if ( v13 != 0 ) /*0x101dcc05*/
{
v14 = 0; /*0x101dcc07*/
v15 = (int *)(v3 + 1172); /*0x101dcc09*/
for ( i = v13; i != 0; --i ) /*0x101dcc0f*/
{
v6 = v87; /*0x101dcc1f*/
if ( (v81 & (1 << v14)) != 0 && *v15 < v87 ) /*0x101dcc29*/
{
v6 = *v15; /*0x101dcc2b*/
v87 = *v15; /*0x101dcc2d*/
v80 = v14; /*0x101dcc31*/
}
++v14; /*0x101dcc35*/
v15 += 5; /*0x101dcc36*/
}
}
v82 = *(_DWORD *)(v3 + 20 * v80 + 1168); /*0x101dcc54*/
v17 = (unsigned __int8 *)(*(_DWORD *)(v3 + 20 * v80 + 1160) + *(_DWORD *)(v3 + 20 * v80 + 1164) + 1); /*0x101dcc5b*/
v18 = *v17; /*0x101dcc5f*/
if ( (*v17 & 0x3F) != 0x3F ) /*0x101dcc6b*/
{
v19 = v82 + *(unsigned __int8 *)(*(_DWORD *)(v3 + 20 * v80 + 1160) + *(_DWORD *)(v3 + 20 * v80 + 1164) + 2); /*0x101dcc71*/
v86 = v19; /*0x101dcc80*/
if ( v103[v80] < v19 ) /*0x101dcc84*/
v103[v80] = v19; /*0x101dcc86*/
v20 = (_BYTE *)(4 * v80 + (v18 >> 6) + v3 + 287); /*0x101dcc92*/
*v20 |= 1u; /*0x101dcc99*/
}
if ( *v17 == 127 ) /*0x101dcc9f*/
{
v21 = v17[1]; /*0x101dcca1*/
if ( v21 < 0xF0 ) /*0x101dccab*/
sub_101DC6D0(a1: v17[2], a2: v21, a3: v80, a4: a1, a5: -4); /*0x101dccbf*/
}
v22 = *v17; /*0x101dccc7*/
v23 = v17 + 1; /*0x101dccc9*/
if ( v22 == 0xFF ) /*0x101dcccd*/
{
v24 = *v23; /*0x101dccd3*/
v25 = v23 + 1; /*0x101dccd6*/
if ( v24 >= 0xF0 ) /*0x101dccdd*/
{
sub_101DB2D0(a1: v25 + 2, a2: a1, a3: -4, a4: v80, a5: v24, a6: v25[1] + (*v25 << 8)); /*0x101dd2db*/
}
else
{
switch ( v24 ) /*0x101dccf9*/
{
case 0xBCu: /*0x101dccf9*/
if ( v80 != 0 || *v25 > 0x7Fu ) /*0x101dcd0e*/
break; /*0x101dcd0e*/
v26 = v85 + *v25 - 64; /*0x101dcd1b*/
v85 = v26; /*0x101dcd22*/
if ( v26 >= 20 ) /*0x101dcd26*/
{
if ( v26 <= 255 ) /*0x101dcd34*/
goto LABEL_33; /*0x101dcd34*/
v26 = 255; /*0x101dcd36*/
}
else
{
v26 = 20; /*0x101dcd28*/
}
v85 = v26; /*0x101dcd3b*/
LABEL_33:
v27 = 0; /*0x101dcd3f*/
for ( j = 61440000 / (v93 * v26); v27 < *(_BYTE *)(v3 + 188); ++v27 ) /*0x101dcd5a*/
{
if ( (v81 & (1 << v27)) != 0 && *(_DWORD *)(v3 + 20 * v27 + 1172) > v6 ) /*0x101dcd7f*/
*(_DWORD *)(v3 + 20 * v27 + 1172) = v6 + j * (*(_DWORD *)(v3 + 20 * v27 + 1168) - v82); /*0x101dcd8f*/
}
break; /*0x101dcd9c*/
case 0xBFu: /*0x101dccf9*/
if ( v80 == 0 ) /*0x101dcda7*/
{
v28 = 0; /*0x101dcdb3*/
v93 = 48; /*0x101dcdb7*/
v85 = 125; /*0x101dcdbf*/
for ( j = 10240; v28 < *(_BYTE *)(v3 + 188); ++v28 ) /*0x101dcdcf*/
{
if ( (v81 & (1 << v28)) != 0 && *(_DWORD *)(v3 + 20 * v28 + 1172) > v6 ) /*0x101dce05*/
*(_DWORD *)(v3 + 20 * v28 + 1172) = v6 + 10240 * (*(_DWORD *)(v3 + 20 * v28 + 1168) - v82); /*0x101dce16*/
}
}
break; /*0x101dce23*/
case 0xC0u: /*0x101dccf9*/
case 0xC1u: /*0x101dccf9*/
case 0xC2u: /*0x101dccf9*/
case 0xC3u: /*0x101dccf9*/
case 0xC4u: /*0x101dccf9*/
case 0xC5u: /*0x101dccf9*/
case 0xC6u: /*0x101dccf9*/
case 0xC7u: /*0x101dccf9*/
case 0xC8u: /*0x101dccf9*/
case 0xC9u: /*0x101dccf9*/
case 0xCAu: /*0x101dccf9*/
case 0xCBu: /*0x101dccf9*/
case 0xCCu: /*0x101dccf9*/
case 0xCDu: /*0x101dccf9*/
case 0xCEu: /*0x101dccf9*/
case 0xCFu: /*0x101dccf9*/
if ( v80 == 0 ) /*0x101dce2e*/
{
v29 = *(v25 - 1) & 0xF; /*0x101dce39*/
v30 = SLOWORD(dword_10663450[v29]); /*0x101dce3c*/
v86 = v30; /*0x101dce46*/
if ( LOWORD(dword_10663450[v29]) != 0 ) /*0x101dce4a*/
{
v31 = *v25; /*0x101dce50*/
v93 = v30; /*0x101dce56*/
v85 = v31; /*0x101dce5a*/
if ( v31 < 0x14 ) /*0x101dce5e*/
{
v31 = 20; /*0x101dce60*/
v85 = 20; /*0x101dce74*/
}
v32 = 0; /*0x101dce83*/
for ( j = 61440000 / (int)(v30 * v31); v32 < *(_BYTE *)(v3 + 188); ++v32 ) /*0x101dce8f*/
{
if ( (v81 & (1 << v32)) != 0 && *(_DWORD *)(v3 + 20 * v32 + 1172) > v6 ) /*0x101dcebf*/
*(_DWORD *)(v3 + 20 * v32 + 1172) = v6 + j * (*(_DWORD *)(v3 + 20 * v32 + 1168) - v82); /*0x101dcecf*/
}
}
}
break; /*0x101dcedc*/
case 0xD0u: /*0x101dccf9*/
if ( v80 != 0 || *(_BYTE *)(v3 + 190) != 0 ) /*0x101dcef3*/
break; /*0x101dcef3*/
if ( *v25 != 0 ) /*0x101dcefe*/
{
if ( *v25 == 1 ) /*0x101dcf01*/
{
v33 = *(_BYTE *)(v3 + 188); /*0x101dcf07*/
if ( v33 != 0 ) /*0x101dcf0f*/
memset(v103, 0, 4 * v33); /*0x101dcf1a*/
goto LABEL_62; /*0x101dcf1a*/
}
}
else
{
v39 = *(_DWORD *)(v3 + 1164); /*0x101dcf61*/
*(_DWORD *)(v3 + 16) = v82; /*0x101dcf6b*/
*(_DWORD *)v3 = v39; /*0x101dcf6e*/
v88 = -1; /*0x101dcf73*/
v92 = -1; /*0x101dcf77*/
v104 = 0; /*0x101dcf7f*/
*(_DWORD *)(v3 + 12) = v6; /*0x101dcf86*/
*(_BYTE *)(v3 + 386) = 1; /*0x101dcf89*/
v105 = 0; /*0x101dcf90*/
*(_DWORD *)(v3 + 96) = -1; /*0x101dcf9a*/
*(_DWORD *)(v3 + 100) = -1; /*0x101dcf9c*/
*(_DWORD *)(v3 + 104) = -1; /*0x101dcf9f*/
*(_DWORD *)(v3 + 108) = -1; /*0x101dcfa2*/
*(_DWORD *)(v3 + 112) = -1; /*0x101dcfa5*/
*(_DWORD *)(v3 + 116) = -1; /*0x101dcfa8*/
*(_DWORD *)(v3 + 120) = -1; /*0x101dcfab*/
v106 = 0; /*0x101dcfae*/
*(_DWORD *)(v3 + 124) = -1; /*0x101dcfb5*/
v107 = 0; /*0x101dcfb8*/
v108 = 0; /*0x101dcfbf*/
v109 = 0; /*0x101dcfc6*/
v110 = 0; /*0x101dcfcd*/
v111 = 0; /*0x101dcfd8*/
v112 = 0; /*0x101dcfdf*/
v95 = 0; /*0x101dcfe6*/
v120 = 0; /*0x101dcfea*/
v113 = 0; /*0x101dcff1*/
v96 = 0; /*0x101dcff8*/
v121 = 0; /*0x101dcffc*/
v114 = 0; /*0x101dd003*/
v97 = 0; /*0x101dd00a*/
v122 = 0; /*0x101dd00e*/
v115 = 0; /*0x101dd015*/
v98 = 0; /*0x101dd01c*/
v123 = 0; /*0x101dd020*/
v116 = 0; /*0x101dd027*/
v99 = 0; /*0x101dd02e*/
v124 = 0; /*0x101dd032*/
v117 = 0; /*0x101dd039*/
v100 = 0; /*0x101dd040*/
v125 = 0; /*0x101dd044*/
v118 = 0; /*0x101dd04b*/
v101 = 0; /*0x101dd052*/
v126 = 0; /*0x101dd056*/
v119 = 0; /*0x101dd05d*/
v102 = 0; /*0x101dd064*/
v127 = 0; /*0x101dd068*/
v86 = 8; /*0x101dd06f*/
v89 = 0; /*0x101dd077*/
v94 = 0; /*0x101dd07b*/
v90 = 0; /*0x101dd07f*/
}
break; /*0x101dcf1a*/
case 0xDCu: /*0x101dccf9*/
v40 = *(_BYTE *)(v3 + 180); /*0x101dd088*/
if ( v40 == 3 || v40 == 4 ) /*0x101dd094*/
{
LOBYTE(v43) = 0; /*0x101dd0ac*/
HIBYTE(v43) = *(_BYTE *)(*(_DWORD *)(v3 + 20 * v80 + 1160) + *(_DWORD *)(v3 + 20 * v80 + 1164) + 3); /*0x101dd0ae*/
v42 = v43; /*0x101dd0b2*/
v41 = v3 + 20 * v80 + 1156; /*0x101dd0b4*/
}
else
{
v41 = v3 + 20 * v80 + 1156; /*0x101dd096*/
v42 = 0; /*0x101dd09a*/
}
v44 = v42 + *(_DWORD *)(v41 + 12); /*0x101dd0bd*/
*(_DWORD *)(v41 + 12) = v44; /*0x101dd0bf*/
v86 = v42; /*0x101dd0c9*/
*(_DWORD *)(v41 + 16) += v42 * j; /*0x101dd0cd*/
if ( v44 > v91 ) /*0x101dd0d4*/
v91 = v44; /*0x101dd0da*/
break; /*0x101dd0de*/
case 0xDDu: /*0x101dccf9*/
if ( v80 != 0 ) /*0x101dd0e7*/
break; /*0x101dd0e7*/
v45 = *v25 >> 6; /*0x101dd0f7*/
if ( (*v25 & 3) != 0 ) /*0x101dd0fc*/
{
if ( (*v25 & 3) == 1 ) /*0x101dd103*/
{
if ( *(&v95 + v45) != 0 || (v46 = *(_DWORD *)(v3 + 4 * v45 + 96)) != v6 || v46 < 0 ) /*0x101dd119*/
{
v48 = (*v25 >> 2) & 0xF; /*0x101dd15b*/
if ( *(&v120 + v45) == 1 && v88 == -1 ) /*0x101dd16b*/
{
*(&v95 + v45) = 1; /*0x101dd173*/
*(&v120 + v45) = 0; /*0x101dd177*/
if ( v48 != 0 ) /*0x101dd17e*/
{
v50 = v128[v45]; /*0x101dd1a2*/
if ( v50 > v89 + v6 ) /*0x101dd1ad*/
return -23; /*0x101dd1ad*/
v51 = 0; /*0x101dd1b3*/
v52 = *(&v104 + v45) - v50 + v87; /*0x101dd1c6*/
v53 = v86; /*0x101dd1c8*/
do /*0x101dd1db*/
{
v53 += v52; /*0x101dd1d0*/
if ( v53 < 0 ) /*0x101dd1d2*/
return -23; /*0x101dd1d2*/
++v51; /*0x101dd1d8*/
}
while ( v51 < v48 ); /*0x101dd1db*/
v54 = v53 + v89 < 0; /*0x101dd1e7*/
v55 = v53 + v89; /*0x101dd1e7*/
v89 += v53; /*0x101dd1e9*/
if ( v54 ) /*0x101dd1ed*/
return -23; /*0x101dd1ed*/
v56 = v128[v45 + 8]; /*0x101dd1f3*/
if ( v56 < 8 ) /*0x101dd1fd*/
*(_DWORD *)(v3 + 4 * v56 + 64) = v53; /*0x101dd1ff*/
for ( k = 0; k < 8; ++k ) /*0x101dd203*/
{
if ( *(&v95 + k) == 0 && *(&v112 + k) < (unsigned int)*(&v112 + v45) ) /*0x101dd219*/
*(&v104 + k) = v55; /*0x101dd21b*/
}
v6 = v87; /*0x101dd228*/
v86 = k; /*0x101dd22c*/
}
else
{
v49 = *(_BYTE *)(v3 + 188); /*0x101dd180*/
if ( v49 != 0 ) /*0x101dd188*/
memset(v103, 0, 4 * v49); /*0x101dd193*/
v94 = 1; /*0x101dd195*/
}
}
}
else
{
v47 = *(_BYTE *)(v3 + 188); /*0x101dd11b*/
if ( v47 != 0 ) /*0x101dd123*/
memset(v103, 0, 4 * v47); /*0x101dd12e*/
if ( v88 == -1 ) /*0x101dd135*/
{
v88 = v6; /*0x101dd13f*/
v92 = v82; /*0x101dd143*/
}
}
}
}
else if ( *(&v95 + v45) != 1 ) /*0x101dd23a*/
{
v58 = v6 + *(&v104 + v45); /*0x101dd247*/
*(_DWORD *)(v3 + 4 * v45 + 96) = v6; /*0x101dd249*/
v128[v45] = v58; /*0x101dd24d*/
v59 = *(_DWORD *)(v3 + 128); /*0x101dd254*/
*(&v120 + v45) = 1; /*0x101dd25d*/
v128[v45 + 8] = v59; /*0x101dd268*/
if ( v59 < 8 ) /*0x101dd26f*/
{
*(_DWORD *)(v3 + 4 * v59 + 32) = v6; /*0x101dd271*/
v60 = *(_DWORD *)(v3 + 128); /*0x101dd279*/
*(&v112 + v45) = v90; /*0x101dd27f*/
*(_DWORD *)(v3 + 4 * v60 + 64) = 0; /*0x101dd286*/
++v90; /*0x101dd292*/
++*(_DWORD *)(v3 + 128); /*0x101dd296*/
}
}
break; /*0x101dd147*/
case 0xDFu: /*0x101dccf9*/
v103[v80] = 0; /*0x101dd2a9*/
v81 &= ~(1 << v80); /*0x101dd2b5*/
break; /*0x101dd2b9*/
default:
break;
}
}
}
if ( v81 == 0 ) /*0x101dd2e7*/
break; /*0x101dd2e7*/
if ( sub_100327A0(a1: v80, a2: v3) >= 0 ) /*0x101dd2fa*/
{
v61 = *(_DWORD *)(v3 + 20 * v80 + 1164); /*0x101dd32a*/
if ( (unsigned int)(v61 + 3) <= *(_DWORD *)(v3 + 20 * v80 + 1156) ) /*0x101dd334*/
{
v62 = *(unsigned __int8 *)(*(_DWORD *)(v3 + 20 * v80 + 1160) + v61); /*0x101dd361*/
v63 = *(_DWORD *)(v3 + 20 * v80 + 1172); /*0x101dd368*/
v64 = v62 + *(_DWORD *)(v3 + 20 * v80 + 1168); /*0x101dd36b*/
v65 = j * v62; /*0x101dd36d*/
*(_DWORD *)(v3 + 20 * v80 + 1168) = v64; /*0x101dd374*/
*(_DWORD *)(v3 + 20 * v80 + 1172) = v65 + v63; /*0x101dd377*/
if ( v65 + v63 < 0 ) /*0x101dd37a*/
return -23; /*0x101dd37a*/
continue; /*0x101dd37a*/
}
if ( *(_BYTE *)(v3 + 180) == 4 ) /*0x101dd33d*/
{
v103[v80] = 0; /*0x101dd34c*/
v81 &= ~(1 << v80); /*0x101dd358*/
continue; /*0x101dd35c*/
}
}
else if ( *(_BYTE *)(v3 + 180) == 4 ) /*0x101dd303*/
{
v103[v80] = 0; /*0x101dd309*/
}
v81 &= ~(1 << v80); /*0x101dd320*/
}
}
LABEL_62:
v34 = *(_BYTE *)(v3 + 188); /*0x101dcf1c*/
v35 = v82; /*0x101dcf24*/
if ( v34 != 0 ) /*0x101dcf28*/
{
v36 = v103; /*0x101dcf2e*/
for ( m = v34; m != 0; --m ) /*0x101dcf32*/
{
if ( v35 < *v36 ) /*0x101dcf39*/
v35 = *v36; /*0x101dcf3b*/
++v36; /*0x101dcf3d*/
}
v38 = v82; /*0x101dcf43*/
if ( v35 > v82 ) /*0x101dcf49*/
{
v6 += j * (v35 - v82); /*0x101dcf58*/
v38 = v35; /*0x101dcf5a*/
}
}
else
{
v38 = v82; /*0x101dd39b*/
}
if ( v38 < v91 ) /*0x101dd3a5*/
{
v6 += j * (v91 - v38); /*0x101dd3b0*/
v38 = v91; /*0x101dd3b2*/
}
if ( (*(_BYTE *)(v3 + 387) & 0x40) != 0 ) /*0x101dd3bb*/
{
if ( *(_DWORD *)(v3 + 392) != 0 ) /*0x101dd3c3*/
{
v67 = *(_DWORD *)(v3 + 400); /*0x101dd3c5*/
if ( v67 == 1 ) /*0x101dd3ce*/
{
v68 = *(_DWORD *)(v3 + 392); /*0x101dd3d0*/
v69 = v68 + 2 * *(_DWORD *)(v3 + 404); /*0x101dd3dc*/
LABEL_129:
v70 = (1000 * v69 - 1) / (unsigned int)(1000 * v68); /*0x101dd3df*/
LABEL_133:
v6 = v70 << 10; /*0x101dd409*/
v38 = (int)(v70 << 10) / j; /*0x101dd417*/
goto LABEL_134; /*0x101dd417*/
}
if ( v67 == 2 ) /*0x101dd3f5*/
{
v68 = *(_DWORD *)(v3 + 392); /*0x101dd3f7*/
v69 = v68 + *(_DWORD *)(v3 + 404); /*0x101dd403*/
goto LABEL_129; /*0x101dd405*/
}
}
v70 = 0; /*0x101dd407*/
goto LABEL_133; /*0x101dd407*/
}
LABEL_134:
v71 = *(_DWORD *)(v3 + 12); /*0x101dd419*/
if ( v88 < 0 ) /*0x101dd422*/
{
*(_DWORD *)(v3 + 20) = v6 - v71; /*0x101dd431*/
}
else
{
v38 = v92; /*0x101dd424*/
*(_DWORD *)(v3 + 20) = v88 - v71; /*0x101dd42a*/
}
*(_DWORD *)(v3 + 24) = v38; /*0x101dd434*/
if ( v94 != 0 ) /*0x101dd43b*/
v72 = 0; /*0x101dd446*/
else
v72 = v89 + *(_DWORD *)(v3 + 20); /*0x101dd440*/
*(_DWORD *)(v3 + 28) = v72; /*0x101dd448*/
v73 = *(_DWORD *)(v3 + 100); /*0x101dd44e*/
v74 = *(_DWORD *)(v3 + 104); /*0x101dd451*/
*(_DWORD *)(v3 + 96) -= v71; /*0x101dd456*/
v75 = *(_DWORD *)(v3 + 112); /*0x101dd45c*/
*(_DWORD *)(v3 + 100) = v73 - *(_DWORD *)(v3 + 12); /*0x101dd461*/
v76 = *(_DWORD *)(v3 + 116); /*0x101dd467*/
v77 = *(_DWORD *)(v3 + 108); /*0x101dd46c*/
*(_DWORD *)(v3 + 104) = v74 - *(_DWORD *)(v3 + 12); /*0x101dd46f*/
*(_DWORD *)(v3 + 108) = v77 - *(_DWORD *)(v3 + 12); /*0x101dd477*/
v78 = *(_DWORD *)(v3 + 120); /*0x101dd47f*/
*(_DWORD *)(v3 + 112) = v75 - *(_DWORD *)(v3 + 12); /*0x101dd482*/
*(_DWORD *)(v3 + 116) = v76 - *(_DWORD *)(v3 + 12); /*0x101dd48a*/
v79 = *(_DWORD *)(v3 + 124); /*0x101dd492*/
*(_DWORD *)(v3 + 120) = v78 - *(_DWORD *)(v3 + 12); /*0x101dd495*/
*(_DWORD *)(v3 + 124) = v79 - *(_DWORD *)(v3 + 12); /*0x101dd49d*/
if ( *(_BYTE *)(v3 + 182) > 2u )
*(_BYTE *)(v3 + 182) = *(_BYTE *)(v3 + 184) == 0 ? 0 : 2;
if ( *(int *)(v3 + 28) < 0 )
return -23; /*0x101dd38b*/
else
return *(_DWORD *)(v3 + 20) > 20480 ? 0 : 0xFFFFFFEA;
}
