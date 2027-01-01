// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034ED0
// address: 0x10034ed0
// end: 0x100361cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10034ED0@<eax>(_BYTE *a1@<eax>, int *a2, int a3, int a4, int a5, unsigned int a6)
{
int v6; // ebp
unsigned int v7; // edi
char v8; // dl
unsigned __int8 *v9; // ebx
int v10; // eax
_BYTE *v11; // ebx
int v12; // eax
int v13; // eax
int v14; // eax
unsigned __int8 *v15; // ebx
int result; // eax
unsigned __int8 v17; // bl
unsigned __int8 v18; // al
unsigned __int8 v19; // bl
unsigned __int8 v20; // al
unsigned __int8 v21; // bl
unsigned __int8 v22; // dl
int v23; // eax
unsigned __int8 *v24; // ebx
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // ebx
int v29; // esi
int v30; // eax
char v31; // al
unsigned __int8 v32; // al
unsigned __int8 v33; // bl
int v34; // eax
unsigned __int8 *v35; // ebx
int v36; // eax
unsigned int v37; // edi
int v38; // eax
int v39; // eax
_BYTE *v40; // ebx
int v41; // eax
unsigned __int8 *v42; // ebx
int v43; // esi
unsigned __int8 v44; // al
_BYTE *v45; // ebx
unsigned int v46; // esi
unsigned __int8 *v47; // ebx
bool v48; // zf
_BYTE *v49; // ebx
int v50; // eax
unsigned __int8 *v51; // ebx
unsigned int v52; // ebp
unsigned int v53; // esi
int v54; // eax
unsigned __int8 *v55; // ebx
int v56; // eax
unsigned int v57; // edx
int v58; // eax
unsigned int v59; // ebp
unsigned __int8 v60; // dl
int v61; // eax
char *v62; // ebx
int v63; // esi
unsigned int v64; // edi
char *v65; // ebx
char v66; // bl
char v67; // al
unsigned int v68; // eax
char *v69; // ebx
unsigned int v70; // ecx
unsigned __int8 *v71; // ebx
unsigned __int8 v72; // al
unsigned __int8 v73; // bl
int v74; // eax
unsigned __int8 v75; // bl
unsigned __int8 v76; // bl
unsigned __int8 v77; // bl
int v78; // eax
_BYTE *v79; // ebx
unsigned int i; // eax
char v81; // cl
_BYTE *v82; // ebx
char v83; // cl
_BYTE *v84; // ebx
char v85; // cl
_BYTE *v86; // ebx
int v87; // ecx
_BYTE *v88; // eax
int j; // esi
unsigned int k; // eax
char v91; // cl
_BYTE *v92; // ebx
char v93; // cl
_BYTE *v94; // ebx
char v95; // cl
_BYTE *v96; // ebx
int v97; // eax
unsigned __int8 *v98; // ebx
unsigned __int8 v99; // bl
unsigned __int8 v100; // bl
unsigned __int8 v101; // bl
unsigned __int8 v102; // bl
unsigned int v103; // edi
int v104; // ebx
unsigned __int8 v105; // bl
unsigned __int8 v106; // bl
unsigned __int8 v107; // bl
char v108; // [esp+12h] [ebp-6h]
unsigned __int8 v109; // [esp+13h] [ebp-5h]
unsigned int v110; // [esp+14h] [ebp-4h]
unsigned int v111; // [esp+1Ch] [ebp+4h]

v6 = a2[1]; /*0x10034ede*/
v7 = a6; /*0x10034eeb*/
if ( (*(_BYTE *)(v6 + 32059) & 0x40) != 0 ) /*0x10034eef*/
return -1; /*0x10034eef*/
if ( a5 == 255 && *a1 == 17 )
{
v8 = a1[1] & 0x7F; /*0x10034f07*/
v108 = v8; /*0x10034f0d*/
if ( v8 == 1 || v8 == 2 )
{
v109 = *(_BYTE *)(v6 + 31852); /*0x10034f20*/
if ( v109 >= 3u )
{
v49 = a1 + 3; /*0x1003547c*/
switch ( a1[2] )
{
case 0xF0:
v50 = (unsigned __int8)*v49 - 3; /*0x10035490*/
v51 = v49 + 1; /*0x10035493*/
switch ( v50 )
{
case 0:
if ( a3 != -3 ) /*0x100354a9*/
return 0; /*0x100354a9*/
if ( a4 != 0 ) /*0x100354b1*/
return -1; /*0x100354b1*/
if ( a6 < 4 ) /*0x100354ba*/
return 0; /*0x100354ba*/
return sub_10033C00(a1: v51, a2, a3: 9, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 1:
if ( v8 != 1 || a3 != -3 ) /*0x100354f6*/
return 0; /*0x100354f6*/
if ( a4 != 0 ) /*0x100354fe*/
return -1; /*0x100354fe*/
v52 = 4; /*0x10035504*/
v110 = 24; /*0x10035509*/
v53 = 38; /*0x10035511*/
do /*0x10035598*/
{
v54 = *v51; /*0x10035516*/
v55 = v51 + 1; /*0x10035519*/
v56 = v54 - 1; /*0x1003551a*/
if ( v56 != 0 ) /*0x1003551b*/
{
if ( v56 != 1 || v53 > a6 ) /*0x10035526*/
return -1; /*0x10035526*/
result = sub_10033C00(a1: v55, a2, a3: 3, a4: 0, a5: 0x21u); /*0x10035539*/
if ( result < 0 ) /*0x10035543*/
return result; /*0x10035543*/
v52 += 34; /*0x1003554d*/
v53 += 34; /*0x10035550*/
v57 = v110 + 34; /*0x10035553*/
v51 = v55 + 33; /*0x10035556*/
}
else
{
if ( v110 > a6 ) /*0x1003555f*/
return -1; /*0x1003555f*/
result = sub_10033C00(a1: v55, a2, a3: 3, a4: 0, a5: 0x13u); /*0x10035572*/
if ( result < 0 ) /*0x1003557c*/
return result; /*0x1003557c*/
v52 += 20; /*0x10035586*/
v53 += 20; /*0x10035589*/
v57 = v110 + 20; /*0x1003558c*/
v51 = v55 + 19; /*0x1003558f*/
}
v110 = v57; /*0x10035594*/
}
while ( v52 < a6 ); /*0x10035598*/
return 0; /*0x100355a7*/
case 2:
if ( v8 != 1 || a3 != -3 ) /*0x100355b6*/
return 0; /*0x100355b6*/
if ( a4 != 0 ) /*0x100355be*/
return -1; /*0x100355be*/
v58 = 4; /*0x100355c4*/
break; /*0x100355c4*/
case 3:
if ( a3 != -3 ) /*0x1003560c*/
return 0; /*0x1003560c*/
if ( a4 != 0 || a6 < 6 ) /*0x1003561d*/
return -1; /*0x1003561d*/
return sub_10033C00(a1: v51, a2, a3: 5, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 4:
if ( v8 != 1 || a3 != -3 ) /*0x10035659*/
return 0; /*0x10035659*/
if ( a4 != 0 ) /*0x10035661*/
return -1; /*0x10035661*/
if ( a6 < 6 || v109 == 4 ) /*0x10035675*/
return 0; /*0x10035675*/
return sub_10033C00(a1: v51, a2, a3: 6, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 5:
if ( v8 != 1 || a3 != -3 ) /*0x100356b1*/
return 0; /*0x100356b1*/
if ( a4 != 0 ) /*0x100356b9*/
return -1; /*0x100356b9*/
if ( a6 < 8 ) /*0x100356c2*/
return 0; /*0x100356c2*/
return sub_10033C00(a1: v51, a2, a3: 12, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 7:
if ( a3 != -4 ) /*0x100356f5*/
return 0; /*0x100356f5*/
if ( a4 != 0 ) /*0x100356fd*/
return -1; /*0x100356fd*/
if ( a6 < 8 ) /*0x10035706*/
return 0; /*0x10035706*/
*(_WORD *)(v6 + 31848) = a6 - 4; /*0x1003570f*/
*(_DWORD *)(v6 + 31828) = v51; /*0x10035718*/
return 0; /*0x10035725*/
case 8:
if ( a3 != -4 ) /*0x1003572b*/
return 0; /*0x1003572b*/
if ( a4 != 0 ) /*0x10035733*/
return -1; /*0x10035733*/
if ( a6 < 8 ) /*0x1003573c*/
return 0; /*0x1003573c*/
*(_WORD *)(v6 + 31850) = a6 - 4; /*0x10035745*/
*(_DWORD *)(v6 + 31832) = v51; /*0x1003574e*/
return 0; /*0x1003575b*/
case 9:
if ( v8 != 2 || a3 != -3 ) /*0x1003576a*/
return 0; /*0x1003576a*/
if ( a4 != 0 || a6 < 0x1A ) /*0x1003577b*/
return -1; /*0x1003577b*/
return sub_10034BC0(a1: a6 - 4, a2: (char *)v51, a3: (int)a2) != -86 ? 0 : 0xFFFFFFAA;
case 11:
if ( v8 != 2 || a3 != -4 ) /*0x100357b3*/
return 0; /*0x100357b3*/
if ( a4 != 0 || a6 < 0x24 ) /*0x100357c4*/
return -1; /*0x100357c4*/
*(_DWORD *)(v6 + 2848) = v51; /*0x100357d2*/
*(_BYTE *)(v6 + 2852) = (a6 - 4) >> 5; /*0x100357d8*/
return 0; /*0x100357e5*/
case 12:
if ( v8 != 2 || a3 != -4 ) /*0x100357f4*/
return 0; /*0x100357f4*/
if ( a4 != 0 || a6 < 0x24 ) /*0x10035805*/
return -1; /*0x10035805*/
*(_DWORD *)(v6 + 2860) = v51; /*0x10035813*/
*(_BYTE *)(v6 + 2864) = (a6 - 4) >> 5; /*0x10035819*/
return 0; /*0x10035826*/
default:
return 0;
}
break; /*0x10035826*/
case 0xF1:
v60 = 4 * a4 + (*v49 >> 6); /*0x10035831*/
v61 = (*v49 & 0x3F) - 3; /*0x1003583e*/
v62 = v49 + 1; /*0x10035841*/
v63 = v60; /*0x10035845*/
switch ( v61 ) /*0x10035855*/
{
case 0: /*0x10035855*/
if ( v108 != 1 ) /*0x10035861*/
return 0; /*0x10035861*/
if ( a6 != 6 ) /*0x1003586a*/
return -1; /*0x1003586a*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x10035877*/
return 0; /*0x10035877*/
v64 = (unsigned __int8)*v62; /*0x1003587d*/
v65 = v62 + 1; /*0x10035880*/
if ( v64 > 0x1F ) /*0x10035884*/
return -1; /*0x10035884*/
if ( a3 == -4 ) /*0x10035891*/
{
*(_BYTE *)(v60 + v6 + 31959) |= 1u; /*0x10035893*/
*(_BYTE *)(v6 + 31856) = 1; /*0x1003589d*/
return 0; /*0x100358ab*/
}
if ( a3 < 0 ) /*0x100358ae*/
return 0; /*0x100358ae*/
v66 = *v65; /*0x100358b4*/
if ( v66 < 0 || (*(_BYTE *)(v60 + v6 + 31959) & 2) != 0 ) /*0x100358c6*/
return 0; /*0x100358c6*/
v67 = sub_10032BC0(a1: *(unsigned __int8 *)(v6 + 2), a2: (unsigned __int8)v66, a3: 0); /*0x100358d5*/
sub_10032F60(result: a3, a2: v63, a3: v6, a4: v64, a5: v67); /*0x100358e4*/
result = 0; /*0x100358ef*/
break; /*0x100358f5*/
case 1: /*0x10035855*/
if ( v108 != 1 || *(_BYTE *)(v6 + 16) == 1 ) /*0x10035905*/
return 0; /*0x10035905*/
if ( a6 != 6 ) /*0x1003590e*/
return -1; /*0x1003590e*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x1003591b*/
return 0; /*0x1003591b*/
v68 = (unsigned __int8)*v62; /*0x10035921*/
v69 = v62 + 1; /*0x10035924*/
if ( v68 > 0x1F ) /*0x10035928*/
return -1; /*0x10035928*/
if ( *v69 < 0 || (*(_BYTE *)(v60 + v6 + 31959) & 2) != 0 ) /*0x1003593f*/
return 0; /*0x1003593f*/
*(_BYTE *)(v60 + v6 + 183) = v68; /*0x10035945*/
*(_BYTE *)(v60 + v6 + 215) = *v69; /*0x1003594e*/
goto LABEL_193; /*0x1003594e*/
case 2: /*0x10035855*/
if ( v108 != 1 || a3 < 0 ) /*0x1003597b*/
return 0; /*0x1003597b*/
if ( a6 != 5 ) /*0x10035984*/
return -1; /*0x10035984*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x10035991*/
return 0; /*0x10035991*/
if ( (unsigned __int8)*v62 > 0x1Fu ) /*0x1003599d*/
return -1; /*0x1003599d*/
if ( (*(_BYTE *)(v60 + v6 + 31959) & 2) != 0 ) /*0x100359ab*/
return 0; /*0x100359ab*/
sub_101D9390(a1: v60, a2: (unsigned __int8)*v62); /*0x100359b9*/
return 0; /*0x100359ca*/
case 3: /*0x10035855*/
if ( v108 != 1 ) /*0x100359d0*/
return 0; /*0x100359d0*/
if ( a6 != 6 ) /*0x100359d9*/
return -1; /*0x100359d9*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x100359e6*/
return 0; /*0x100359e6*/
v70 = (unsigned __int8)*v62; /*0x100359ec*/
v71 = (unsigned __int8 *)(v62 + 1); /*0x100359ef*/
if ( v70 > 0x1F ) /*0x100359f3*/
return -1; /*0x100359f3*/
v72 = *v71; /*0x100359f9*/
if ( *v71 > 0x3Fu && v72 != 0x80 && v72 != 0xFF || (*(_BYTE *)(v60 + v6 + 31959) & 2) != 0 || a3 < -1 ) /*0x10035a1e*/
return 0; /*0x10035a1e*/
*(_BYTE *)(v70 + v6 + 311) = v72; /*0x10035a24*/
v73 = *v71; /*0x10035a2b*/
v74 = v73; /*0x10035a30*/
if ( v73 <= 0x3Fu ) /*0x10035a33*/
v74 = 2 * v73; /*0x10035a35*/
sub_101D95E0(a1: v70, a2: v74); /*0x10035a3f*/
return 0; /*0x10035a50*/
case 4: /*0x10035855*/
if ( a6 != 5 ) /*0x10035a54*/
return -1; /*0x10035a54*/
if ( *v62 < 0 || a3 < -1 ) /*0x10035a6b*/
return 0; /*0x10035a6b*/
sub_101D9A20(a1: v6); /*0x10035a7a*/
return 0; /*0x10035a88*/
case 5: /*0x10035855*/
if ( a6 != 4 ) /*0x10035a8c*/
return -1; /*0x10035a8c*/
if ( a3 < -1 ) /*0x10035a99*/
return 0; /*0x10035a99*/
sub_100334A0(a1: v6, a2: v60, a3); /*0x10035aa5*/
return 0; /*0x10035ab3*/
case 6: /*0x10035855*/
if ( a6 != 4 ) /*0x10035ab7*/
return -1; /*0x10035ab7*/
if ( a3 < -1 ) /*0x10035ac4*/
return 0; /*0x10035ac4*/
if ( *(unsigned __int8 *)(v6 + 31858) == v60 ) /*0x10035ad5*/
sub_101D9020(a1: v6); /*0x10035ad9*/
else
sub_101D9C80(a1: v6); /*0x10035aee*/
return 0; /*0x10035ae7*/
case 7: /*0x10035855*/
if ( a6 != 5 ) /*0x10035b00*/
return 0; /*0x10035b00*/
v75 = *v62; /*0x10035b06*/
if ( v75 > 0x7Fu || a3 < -1 ) /*0x10035b18*/
return 0; /*0x10035b18*/
sub_10033570(a1: v6, a2: v75, a3: v60, a4: a3); /*0x10035b27*/
return 0; /*0x10035b35*/
case 8: /*0x10035855*/
if ( a6 != 5 ) /*0x10035b39*/
return 0; /*0x10035b39*/
v76 = *v62; /*0x10035b3f*/
if ( v76 > 0x7Fu || a3 < -1 ) /*0x10035b51*/
return 0; /*0x10035b51*/
sub_10033510(a1: v6, a2: v76, a3: v60, a4: a3); /*0x10035b60*/
return 0; /*0x10035b6e*/
case 9: /*0x10035855*/
if ( a6 != 5 ) /*0x10035b72*/
return -1; /*0x10035b72*/
if ( v60 != *(unsigned __int8 *)(v6 + 31861) ) /*0x10035b81*/
return 0; /*0x10035b81*/
v77 = *v62; /*0x10035b87*/
if ( v77 > 0x3Fu ) /*0x10035b8c*/
return 0; /*0x10035b8c*/
sub_101D9A90(a1: v77); /*0x10035b9c*/
return 0; /*0x10035bad*/
case 10: /*0x10035855*/
case 42: /*0x10035855*/
if ( v108 != 2 ) /*0x10035bb3*/
return 0; /*0x10035bb3*/
if ( a6 != 5 ) /*0x10035bbc*/
return -1; /*0x10035bbc*/
if ( (unsigned __int8)*v62 > 0x7Fu || a3 < -1 ) /*0x10035bdc*/
return 0; /*0x10035bdc*/
sub_101D9AF0(a1: v6); /*0x10035beb*/
return 0; /*0x10035bf9*/
case 11: /*0x10035855*/
case 43: /*0x10035855*/
if ( v108 != 2 ) /*0x10035bff*/
return 0; /*0x10035bff*/
if ( a6 != 5 ) /*0x10035c08*/
return -1; /*0x10035c08*/
if ( (unsigned __int8)*v62 > 0x7Fu || a3 < -1 ) /*0x10035c28*/
return 0; /*0x10035c28*/
sub_101D9B50(a1: v6); /*0x10035c37*/
return 0; /*0x10035c45*/
case 12: /*0x10035855*/
case 44: /*0x10035855*/
if ( v108 != 2 ) /*0x10035c4b*/
return 0; /*0x10035c4b*/
if ( a6 != 5 ) /*0x10035c54*/
return -1; /*0x10035c54*/
if ( (unsigned __int8)*v62 > 0x7Fu || a3 < -1 ) /*0x10035c74*/
return 0; /*0x10035c74*/
sub_101D9BB0(a1: v6); /*0x10035c83*/
return 0; /*0x10035c91*/
default:
return 0;
}
return result; /*0x100358f5*/
case 0xF2:
v78 = (unsigned __int8)*v49; /*0x10035c92*/
v79 = v49 + 1; /*0x10035c95*/
if ( v78 != 7 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x10035cae*/
return 0; /*0x10035cae*/
if ( a4 != 0 ) /*0x10035cb6*/
return -1; /*0x10035cb6*/
if ( v8 == 1 ) /*0x10035cbf*/
{
if ( a6 == 20 ) /*0x10035cc8*/
{
for ( i = 0; i < 0x10; i += 4 ) /*0x10035cce*/
{
if ( (*v79 & 0xC0) == 0 ) /*0x10035cd5*/
{
*(_BYTE *)(i + v6 + 31895) = *v79 & 1; /*0x10035cda*/
*(_BYTE *)(i + v6 + 31911) = *v79 & 1; /*0x10035ce6*/
*(_BYTE *)(i + v6 + 31927) = (*v79 & 2) != 0; /*0x10035cf4*/
*(_BYTE *)(i + v6 + 31943) = (*v79 & 2) != 0; /*0x10035d02*/
*(_BYTE *)(i + v6 + 31863) = (*v79 >> 2) & 3; /*0x10035d11*/
}
v81 = v79[1]; /*0x10035d18*/
v82 = v79 + 1; /*0x10035d1b*/
if ( (v81 & 0xC0) == 0 ) /*0x10035d1f*/
{
*(_BYTE *)(i + v6 + 31896) = v81 & 1; /*0x10035d24*/
*(_BYTE *)(i + v6 + 31912) = *v82 & 1; /*0x10035d30*/
*(_BYTE *)(i + v6 + 31928) = (*v82 & 2) != 0; /*0x10035d3e*/
*(_BYTE *)(i + v6 + 31944) = (*v82 & 2) != 0; /*0x10035d4c*/
*(_BYTE *)(i + v6 + 31864) = (*v82 >> 2) & 3; /*0x10035d5b*/
}
v83 = v82[1]; /*0x10035d62*/
v84 = v82 + 1; /*0x10035d65*/
if ( (v83 & 0xC0) == 0 ) /*0x10035d69*/
{
*(_BYTE *)(i + v6 + 31897) = v83 & 1; /*0x10035d6e*/
*(_BYTE *)(i + v6 + 31913) = *v84 & 1; /*0x10035d7a*/
*(_BYTE *)(i + v6 + 31929) = (*v84 & 2) != 0; /*0x10035d88*/
*(_BYTE *)(i + v6 + 31945) = (*v84 & 2) != 0; /*0x10035d96*/
*(_BYTE *)(i + v6 + 31865) = (*v84 >> 2) & 3; /*0x10035da5*/
}
v85 = v84[1]; /*0x10035dac*/
v86 = v84 + 1; /*0x10035daf*/
if ( (v85 & 0xC0) == 0 ) /*0x10035db3*/
{
*(_BYTE *)(i + v6 + 31898) = v85 & 1; /*0x10035db8*/
*(_BYTE *)(i + v6 + 31914) = *v86 & 1; /*0x10035dc4*/
*(_BYTE *)(i + v6 + 31930) = (*v86 & 2) != 0; /*0x10035dd2*/
*(_BYTE *)(i + v6 + 31946) = (*v86 & 2) != 0; /*0x10035de0*/
*(_BYTE *)(i + v6 + 31866) = (*v86 >> 2) & 3; /*0x10035def*/
}
v79 = v86 + 1; /*0x10035df9*/
}
v87 = 0; /*0x10035e03*/
v88 = (_BYTE *)(v6 + 31864); /*0x10035e05*/
for ( j = 4; j != 0; --j ) /*0x10035e0b*/
{
if ( (*(v88 - 1) & 3) != 1 ) /*0x10035e19*/
v87 = 1; /*0x10035e1b*/
if ( (*v88 & 3) != 1 ) /*0x10035e28*/
v87 = 1; /*0x10035e2a*/
if ( (v88[1] & 3) != 1 ) /*0x10035e38*/
v87 = 1; /*0x10035e3a*/
if ( (v88[2] & 3) != 1 ) /*0x10035e48*/
v87 = 1; /*0x10035e4a*/
v88 += 4; /*0x10035e4f*/
}
if ( v87 != 1 ) /*0x10035e58*/
{
*(_DWORD *)(v6 + 31879) = 16843009; /*0x10035e69*/
*(_DWORD *)(v6 + 31883) = 16843009; /*0x10035e6c*/
*(_DWORD *)(v6 + 31887) = 16843009; /*0x10035e70*/
*(_DWORD *)(v6 + 31891) = 16843009; /*0x10035e74*/
return 0; /*0x10035e7d*/
}
}
return 0; /*0x10035e58*/
}
if ( a6 != 36 ) /*0x10035e8a*/
return 0; /*0x10035e8a*/
for ( k = 0; k < 0x20; k += 4 ) /*0x10035e90*/
{
if ( (*v79 & 0xC0) == 0 ) /*0x10035e97*/
{
*(_BYTE *)(k + v6 + 31895) = *v79 & 7; /*0x10035e9c*/
*(_BYTE *)(k + v6 + 31927) = (*v79 & 8) != 0; /*0x10035eab*/
*(_BYTE *)(k + v6 + 31863) = (*v79 >> 4) & 3; /*0x10035eba*/
}
v91 = v79[1]; /*0x10035ec1*/
v92 = v79 + 1; /*0x10035ec4*/
if ( (v91 & 0xC0) == 0 ) /*0x10035ec8*/
{
*(_BYTE *)(k + v6 + 31896) = v91 & 7; /*0x10035ecd*/
*(_BYTE *)(k + v6 + 31928) = (*v92 & 8) != 0; /*0x10035edc*/
*(_BYTE *)(k + v6 + 31864) = (*v92 >> 4) & 3; /*0x10035eeb*/
}
v93 = v92[1]; /*0x10035ef2*/
v94 = v92 + 1; /*0x10035ef5*/
if ( (v93 & 0xC0) == 0 ) /*0x10035ef9*/
{
*(_BYTE *)(k + v6 + 31897) = v93 & 7; /*0x10035efe*/
*(_BYTE *)(k + v6 + 31929) = (*v94 & 8) != 0; /*0x10035f0d*/
*(_BYTE *)(k + v6 + 31865) = (*v94 >> 4) & 3; /*0x10035f1c*/
}
v95 = v94[1]; /*0x10035f23*/
v96 = v94 + 1; /*0x10035f26*/
if ( (v95 & 0xC0) == 0 ) /*0x10035f2a*/
{
*(_BYTE *)(k + v6 + 31898) = v95 & 7; /*0x10035f2f*/
*(_BYTE *)(k + v6 + 31930) = (*v96 & 8) != 0; /*0x10035f3e*/
*(_BYTE *)(k + v6 + 31866) = (*v96 >> 4) & 3; /*0x10035f4d*/
}
v79 = v96 + 1; /*0x10035f57*/
}
return 0; /*0x10035f6a*/
case 0xF3:
v97 = (unsigned __int8)*v49; /*0x10035f6b*/
v98 = v49 + 1; /*0x10035f6e*/
switch ( v97 ) /*0x10035f79*/
{
case 1: /*0x10035f79*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x10035f97*/
return 0; /*0x10035f97*/
if ( a4 != 0 ) /*0x10035f9f*/
return -1; /*0x10035f9f*/
v99 = *v98; /*0x10035fa5*/
if ( v99 > 2u ) /*0x10035faa*/
return -1; /*0x10035faa*/
*(_BYTE *)(v6 + 31855) = v99; /*0x10035fb2*/
return 0; /*0x10035fbf*/
case 2: /*0x10035f79*/
if ( a3 < 0 ) /*0x10035fc6*/
return 0; /*0x10035fc6*/
if ( a4 != 0 ) /*0x10035fce*/
return -1; /*0x10035fce*/
v100 = *v98; /*0x10035fd4*/
if ( v100 > 0xFu ) /*0x10035fd9*/
return -1; /*0x10035fd9*/
sub_101D9080(a1: v100); /*0x10035fe7*/
return 0; /*0x10035ff8*/
case 3: /*0x10035f79*/
if ( a3 != -4 || *(_BYTE *)(v6 + 32058) == 1 ) /*0x1003600b*/
return 0; /*0x1003600b*/
if ( a4 != 0 ) /*0x10036013*/
return -1; /*0x10036013*/
v101 = *v98; /*0x10036019*/
if ( v101 > 0x60u ) /*0x1003601e*/
return -1; /*0x1003601e*/
*(_BYTE *)(v6 + 7) = byte_1032F6F0[v101]; /*0x1003602f*/
result = 0; /*0x10036033*/
break; /*0x10036039*/
case 4: /*0x10035f79*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x10036051*/
return 0; /*0x10036051*/
if ( a4 != 0 ) /*0x10036059*/
return -1; /*0x10036059*/
v102 = *v98; /*0x1003605f*/
if ( v102 > 2u ) /*0x10036064*/
return -1; /*0x10036064*/
if ( v109 == 4 ) /*0x1003606f*/
return 0; /*0x1003606f*/
*(_BYTE *)(v6 + 31854) = v102; /*0x10036077*/
result = 0; /*0x1003607e*/
break; /*0x10036084*/
case 5: /*0x10035f79*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x100360a2*/
return 0; /*0x100360a2*/
if ( a4 != 0 ) /*0x100360aa*/
return -1; /*0x100360aa*/
v103 = *v98 & 0xF; /*0x100360b5*/
v104 = *v98 & 0xF0; /*0x100360c0*/
if ( v103 > 6 || v104 != 0 && v104 != 128 ) /*0x100360d2*/
return -1; /*0x100360d2*/
sub_101D9020(a1: v6); /*0x100360da*/
sub_101D8B50(); /*0x100360e4*/
return 0; /*0x100360f2*/
case 7: /*0x10035f79*/
if ( v8 != 1 || a3 != -4 ) /*0x10036101*/
return 0; /*0x10036101*/
if ( a4 != 0 ) /*0x10036109*/
return -1; /*0x10036109*/
if ( a6 != 5 ) /*0x10036112*/
return 0; /*0x10036112*/
v105 = *v98; /*0x10036118*/
if ( v105 > 0xFu ) /*0x1003611d*/
return 0; /*0x1003611d*/
*(_BYTE *)(v6 + 31858) = v105; /*0x10036125*/
result = 0; /*0x1003612c*/
break; /*0x10036132*/
case 9: /*0x10035f79*/
if ( a3 != -4 ) /*0x10036138*/
return 0; /*0x10036138*/
if ( a4 != 0 ) /*0x10036140*/
return -1; /*0x10036140*/
if ( a6 != 5 ) /*0x10036149*/
return 0; /*0x10036149*/
v106 = *v98; /*0x1003614b*/
if ( v106 > 0xFu ) /*0x10036150*/
return 0; /*0x10036150*/
*(_BYTE *)(v6 + 31861) = v106; /*0x10036154*/
result = 0; /*0x1003615b*/
break; /*0x10036161*/
case 10: /*0x10035f79*/
if ( a3 != -4 ) /*0x10036167*/
return 0; /*0x10036167*/
if ( a4 != 0 ) /*0x1003616b*/
return -1; /*0x1003616b*/
if ( a6 != 5 || *v98 != 1 ) /*0x10036179*/
return 0; /*0x10036179*/
*(_BYTE *)(v6 + 31859) = 1; /*0x1003617d*/
result = 0; /*0x10036185*/
break; /*0x1003618b*/
case 11: /*0x10035f79*/
if ( v8 != 2 || a3 < -2 ) /*0x10036198*/
return 0; /*0x10036198*/
if ( a4 != 0 ) /*0x1003619c*/
return -1; /*0x1003619c*/
v107 = *v98; /*0x100361a2*/
if ( v107 > 0x7Fu ) /*0x100361a7*/
return -1; /*0x100361a7*/
sub_10033660(result: a3, a2: v6, a3: v107); /*0x100361b2*/
return 0; /*0x100361c0*/
default:
return 0;
}
return result; /*0x1003618b*/
default:
return 0;
}
while ( 1 ) /*0x100355d0*/
{
v59 = v58 + 18; /*0x100355d0*/
if ( v58 + 18 > a6 ) /*0x100355d5*/
break; /*0x100355d5*/
result = sub_10033C00(a1: v51, a2, a3: 4, a4: 0, a5: 0x12u); /*0x100355e4*/
if ( result < 0 ) /*0x100355ee*/
return result; /*0x100355ee*/
v58 = v59; /*0x100355f4*/
v51 += 18; /*0x100355f6*/
if ( v59 >= a6 ) /*0x100355fb*/
return 0; /*0x10035606*/
}
return -1; /*0x100355d5*/
}
}
}
if ( *(_BYTE *)(v6 + 16) == 1 ) /*0x10034f2e*/
return 0; /*0x10034f2e*/
switch ( a5 ) /*0x10034f3d*/
{
case 240: /*0x10034f3d*/
if ( *(_BYTE *)(v6 + 31852) != 1 ) /*0x100353d2*/
return 0; /*0x100353d2*/
if ( a4 == 0 ) /*0x100353da*/
{
v45 = a1 + 1; /*0x100353e2*/
if ( *a1 == 1 && a6 > 9 ) /*0x100353ee*/
{
while ( (*v45 & 0x1F) == 1 ) /*0x10035400*/
{
v46 = ((unsigned __int8)*v45 >> 5) & 3; /*0x1003540c*/
v47 = v45 + 1; /*0x10035412*/
v48 = a3 == -3; /*0x10035413*/
if ( a3 > -3 ) /*0x10035416*/
{
sub_100330B0(result: v6, a2: 0, a3: v46, a4: 0); /*0x10035420*/
v7 = a6; /*0x10035429*/
v48 = a3 == -3; /*0x10035430*/
}
if ( v48 ) /*0x10035433*/
{
if ( sub_10033C00(a1: v47, a2, a3: 0, a4: v46, a5: 9u) == -86 ) /*0x1003544c*/
return -86; /*0x1003544c*/
*(_BYTE *)(v46 + v6 + 23) = 1; /*0x10035452*/
}
v7 -= 9; /*0x10035457*/
v45 = v47 + 9; /*0x1003545a*/
a6 = v7; /*0x10035460*/
if ( v7 <= 9 ) /*0x10035464*/
return 0; /*0x1003546f*/
}
}
return 0; /*0x10035400*/
}
return -1; /*0x100353da*/
case 241: /*0x10034f3d*/
if ( *(_BYTE *)(v6 + 31852) != 1 ) /*0x1003534d*/
return 0; /*0x1003534d*/
if ( a4 == 0 ) /*0x10035355*/
{
v40 = a1 + 1; /*0x1003535d*/
if ( *a1 == 1 && a6 > 2 ) /*0x1003536a*/
{
while ( (*v40 & 0x1F) == 1 ) /*0x10035374*/
{
v41 = ((unsigned __int8)*v40 >> 5) & 3; /*0x10035385*/
v42 = v40 + 1; /*0x10035388*/
v43 = v41; /*0x10035389*/
v44 = *v42; /*0x1003538b*/
if ( *v42 > 0x7Fu ) /*0x1003538f*/
break; /*0x1003538f*/
v40 = v42 + 1; /*0x10035395*/
sub_10033350(a1: v44 >= 0x40u, a2: v6, a3, a4: v43); /*0x100353ac*/
a6 -= 2; /*0x100353bb*/
if ( a6 <= 2 ) /*0x100353bf*/
return 0; /*0x100353ca*/
}
}
return 0; /*0x1003538f*/
}
return -1; /*0x10035355*/
case 255: /*0x10034f3d*/
v9 = a1 + 1; /*0x10034f55*/
if ( *a1 != 17 ) /*0x10034f58*/
return 0; /*0x10034f58*/
v10 = *v9; /*0x10034f5e*/
v11 = v9 + 1; /*0x10034f61*/
v12 = v10 - 240; /*0x10034f62*/
if ( v12 != 0 ) /*0x10034f67*/
{
v13 = v12 - 1; /*0x10034f6d*/
if ( v13 != 0 ) /*0x10034f6e*/
{
if ( v13 == 1 ) /*0x10034f75*/
{
v14 = (unsigned __int8)*v11; /*0x10034f7b*/
v15 = v11 + 1; /*0x10034f7e*/
switch ( v14 ) /*0x10034f89*/
{
case 1: /*0x10034f89*/
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x10034f97*/
return 0; /*0x10034f97*/
if ( a4 != 0 ) /*0x10034f9f*/
return -1; /*0x10034f9f*/
if ( a6 != 4 ) /*0x10034fb1*/
return -1; /*0x10034fb1*/
v17 = *v15; /*0x10034fb7*/
if ( v17 > 0x3Fu || a3 < -1 ) /*0x10034fc7*/
return 0; /*0x10034fc7*/
*(_BYTE *)(v6 + 4) = 2 * v17; /*0x10034fd1*/
result = 0; /*0x10034fd5*/
break; /*0x10034fdb*/
case 4: /*0x10034f89*/
if ( *(_BYTE *)(v6 + 31852) != 2 || a3 != -4 ) /*0x10034fee*/
return 0; /*0x10034fee*/
if ( a4 != 0 || a6 != 5 ) /*0x10034fff*/
return -1; /*0x10034fff*/
v18 = *v15; /*0x10035005*/
if ( (*v15 & 0x3F) != 0 ) /*0x10035009*/
return 0; /*0x10035009*/
v19 = v15[1]; /*0x1003500f*/
if ( v19 > 3u ) /*0x10035015*/
return 0; /*0x10035015*/
*(_BYTE *)((unsigned __int8)((v18 >> 6) + 4 * v19) + v6 + 31927) |= 1u; /*0x10035032*/
return 0; /*0x10035040*/
case 5: /*0x10034f89*/
if ( *(_BYTE *)(v6 + 31852) != 2 || a3 != -4 ) /*0x10035053*/
return 0; /*0x10035053*/
if ( a4 != 0 || a6 != 5 ) /*0x10035060*/
return -1; /*0x10035060*/
v20 = *v15; /*0x10035062*/
if ( (*v15 & 0x3F) != 0 ) /*0x10035066*/
return 0; /*0x10035066*/
v21 = v15[1]; /*0x1003506c*/
if ( v21 > 3u ) /*0x10035072*/
return 0; /*0x10035072*/
*(_BYTE *)((unsigned __int8)((v20 >> 6) + 4 * v21) + v6 + 31895) |= 1u; /*0x1003508f*/
return 0; /*0x1003509d*/
case 6: /*0x10034f89*/
if ( *(_BYTE *)(v6 + 31852) == 2 && a3 == -3 && (a4 != 0 || a6 != 5) ) /*0x100350bd*/
return -1; /*0x100350bd*/
return 0; /*0x100350bd*/
default:
return 0;
}
return result; /*0x10034fdb*/
}
return 0; /*0x100361c5*/
}
v22 = 4 * a4 + (*v11 >> 6); /*0x100350da*/
v23 = *v11 & 0x3F; /*0x100350df*/
v24 = v11 + 1; /*0x100350e2*/
v25 = v23 - 1; /*0x100350e3*/
if ( v25 != 0 ) /*0x100350e4*/
{
v26 = v25 - 1; /*0x100350ea*/
if ( v26 != 0 ) /*0x100350eb*/
{
if ( v26 != 30 || *(_BYTE *)(v6 + 31852) != 2 ) /*0x10035101*/
return 0; /*0x10035101*/
if ( a4 == 0 && a6 == 5 ) /*0x10035112*/
{
if ( a3 >= 0 ) /*0x1003511a*/
{
v111 = *v24; /*0x10035126*/
if ( v111 <= 0x3E && *v24 != 0 ) /*0x10035132*/
{
v27 = v24[1]; /*0x10035138*/
if ( v24[1] == 0 ) /*0x1003513e*/
{
LABEL_193:
sub_101D9020(a1: v6); /*0x10035955*/
return 0; /*0x10035969*/
}
v28 = *v24; /*0x1003514a*/
v29 = v27 + *(_DWORD *)(v6 + 476); /*0x1003514e*/
if ( sub_101D8B90(a1: v29, a2: 128) == 0 ) /*0x10035162*/
{
v30 = sub_10032BC0(a1: *(unsigned __int8 *)(v6 + 2), a2: *(unsigned __int8 *)(v6 + 4), a3: 0); /*0x1003516e*/
v31 = sub_10032BC0(a1: v30, a2: 127, a3: 0); /*0x1003517b*/
sub_10032F60(result: a3, a2: 0, a3: v6, a4: v111, a5: v31); /*0x1003518c*/
v28 = v111; /*0x10035191*/
}
if ( sub_10032680(a1: v29, a2: 128, a3: v28) != 0 ) /*0x100351ab*/
{
sub_101D9390(a1: 0, a2: v28); /*0x100351b6*/
return 0; /*0x100351c7*/
}
}
}
return 0; /*0x100351ab*/
}
return -1; /*0x10035112*/
}
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x100351cf*/
return 0; /*0x100351cf*/
if ( a6 == 5 ) /*0x100351d8*/
{
v32 = v24[1]; /*0x100351de*/
if ( v32 <= 0x3Fu ) /*0x100351e3*/
{
if ( a3 >= 0 ) /*0x100351ef*/
sub_10032E20(result: (unsigned __int16)(*v24 + (v32 << 8)), a2: v6, a3, a4: v22); /*0x10035209*/
if ( a3 == -3 ) /*0x10035213*/
{
*(_BYTE *)(v6 + 31857) = 1; /*0x1003521b*/
return 0; /*0x10035229*/
}
}
return 0; /*0x10035213*/
}
}
else
{
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x10035231*/
return 0; /*0x10035231*/
if ( a6 == 4 ) /*0x1003523a*/
{
v33 = *v24; /*0x10035240*/
if ( v33 <= 0x7Fu ) /*0x10035245*/
{
sub_10033350(a1: v33, a2: v6, a3, a4: v22); /*0x10035256*/
return 0; /*0x10035264*/
}
return 0; /*0x10035245*/
}
}
return -1; /*0x10034fad*/
}
v34 = (unsigned __int8)*v11; /*0x10035265*/
v35 = v11 + 1; /*0x10035268*/
v36 = v34 - 1; /*0x10035269*/
if ( v36 != 0 ) /*0x1003526a*/
{
if ( v36 != 1 ) /*0x1003526d*/
return 0; /*0x1003526d*/
if ( a4 == 0 ) /*0x10035275*/
{
if ( a3 == -3 && a6 >= 6 && sub_10033C00(a1: v35, a2, a3: 2, a4: 0, a5: a6 - 3) == -86 ) /*0x100352a4*/
return -86; /*0x100352b6*/
return 0; /*0x100352a4*/
}
return -1; /*0x100350cd*/
}
if ( a4 != 0 ) /*0x100352b9*/
return -1; /*0x100352b9*/
if ( a3 != -3 || a6 < 0x14 ) /*0x100352cd*/
return 0; /*0x100352cd*/
v37 = a6 - 3; /*0x100352d3*/
do /*0x1003533a*/
{
v38 = *v35; /*0x100352e0*/
--v37; /*0x100352e3*/
++v35; /*0x100352e4*/
v39 = v38 - 1; /*0x100352e5*/
if ( v39 != 0 ) /*0x100352e6*/
{
if ( v39 != 1 ) /*0x100352e9*/
return -1; /*0x100352e9*/
if ( v37 >= 0x1A ) /*0x100352f2*/
{
if ( sub_10033C00(a1: v35, a2, a3: 1, a4: 0, a5: 0x1Au) == -86 ) /*0x10035308*/
return -86; /*0x10035308*/
v35 += 26; /*0x1003530a*/
v37 -= 26; /*0x1003530d*/
}
}
else if ( v37 >= 0x10 ) /*0x10035315*/
{
if ( sub_10033C00(a1: v35, a2, a3: 1, a4: 0, a5: 0x10u) == -86 ) /*0x1003532b*/
return -86; /*0x1003532b*/
v35 += 16; /*0x10035331*/
v37 -= 16; /*0x10035334*/
}
}
while ( v37 > 1 ); /*0x1003533a*/
return 0; /*0x10034fa1*/
default:
return 0; /*0x10034f4d*/
}
}
