// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002D240
// address: 0x1002d240
// end: 0x1002e534
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002D240(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
_DWORD *v5; // edi
int v7; // ebx
int result; // eax
int v9; // eax
int v10; // ebx
int v11; // edx
unsigned int v12; // eax
signed __int64 v13; // rax
int v14; // edx
unsigned int v15; // edx
int v16; // edx
int v17; // eax
int v18; // ecx
int v19; // edx
unsigned int v20; // eax
signed __int64 v21; // rax
int v22; // edx
unsigned int v23; // eax
unsigned int v24; // edx
unsigned int v25; // eax
unsigned int v26; // eax
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // edx
unsigned int v31; // eax
signed __int64 v32; // rax
int v33; // edx
unsigned int v34; // eax
unsigned int v35; // edx
unsigned int v36; // eax
unsigned int v37; // eax
int v38; // edx
int v39; // ecx
int v40; // ebx
int v41; // eax
int v42; // eax
int v43; // edx
unsigned int v44; // eax
signed __int64 v45; // rax
int v46; // edx
unsigned int v47; // eax
unsigned int v48; // edx
unsigned int v49; // eax
unsigned int v50; // eax
int v51; // edx
__int64 v52; // rax
int v53; // ecx
int v54; // eax
int v55; // ebx
int v56; // edi
int v57; // edx
unsigned int v58; // eax
signed __int64 v59; // rax
int v60; // edx
unsigned int v61; // edx
int v62; // edi
int v63; // ebx
int v64; // eax
int v65; // ecx
int v66; // edx
unsigned int v67; // eax
signed __int64 v68; // rax
int v69; // edx
unsigned int v70; // eax
unsigned int v71; // edx
unsigned int v72; // eax
unsigned int v73; // eax
int v74; // ecx
int v75; // eax
int v76; // eax
int v77; // edx
unsigned int v78; // eax
signed __int64 v79; // rax
int v80; // edx
unsigned int v81; // eax
unsigned int v82; // edx
unsigned int v83; // eax
unsigned int v84; // eax
int v85; // eax
int v86; // ecx
int v87; // edi
int v88; // eax
int v89; // eax
int v90; // edx
unsigned int v91; // eax
signed __int64 v92; // rax
int v93; // edx
unsigned int v94; // eax
unsigned int v95; // edx
unsigned int v96; // eax
unsigned int v97; // eax
int v98; // eax
__int64 v99; // rax
int v100; // ecx
unsigned int v101; // eax
unsigned int v102; // eax
unsigned int v103; // eax
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // eax
unsigned int v110; // edx
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
unsigned int v115; // eax
unsigned int v116; // eax
unsigned int v117; // eax
unsigned int v118; // eax
unsigned int v119; // eax
unsigned int v120; // edx
unsigned int v121; // eax
unsigned int v122; // eax
unsigned int v123; // [esp+0h] [ebp-40h]
unsigned int v124; // [esp+0h] [ebp-40h]
int v125; // [esp+4h] [ebp-3Ch]
unsigned int i; // [esp+8h] [ebp-38h]
unsigned int v127; // [esp+Ch] [ebp-34h]
unsigned int v128; // [esp+Ch] [ebp-34h]
int v129; // [esp+Ch] [ebp-34h]
_DWORD *v130; // [esp+10h] [ebp-30h]
unsigned int j; // [esp+14h] [ebp-2Ch]
unsigned int v132; // [esp+14h] [ebp-2Ch]
unsigned int v133; // [esp+14h] [ebp-2Ch]
int *v134; // [esp+18h] [ebp-28h]
signed int v136; // [esp+20h] [ebp-20h]
signed int v137; // [esp+24h] [ebp-1Ch]
signed int v138; // [esp+28h] [ebp-18h]

v5 = a2; /*0x1002d25e*/
v7 = *(_DWORD *)(a1 + 480); /*0x1002d26a*/
v134 = *(int **)(a1 + 544); /*0x1002d287*/
v137 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1002d29b*/
v136 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1002d29f*/
result = *(_DWORD *)(a1 + 476); /*0x1002d2a3*/
v138 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1002d2a9*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1002d2b5*/
{
if ( a5 != 0 ) /*0x1002d958*/
{
v129 = *(_DWORD *)(a1 + 476); /*0x1002d95e*/
v125 = *(_DWORD *)(a1 + 468); /*0x1002d962*/
v130 = a2; /*0x1002d966*/
for ( i = 0; i < a5; ++i ) /*0x1002d96c*/
{
v54 = *(_DWORD *)(a1 + 52); /*0x1002d978*/
v55 = (v129 + v7) >> v125; /*0x1002d97b*/
if ( v54 != 0 ) /*0x1002d97f*/
{
switch ( v54 ) /*0x1002d98b*/
{
case 2: /*0x1002d98b*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002e4db*/
v58 = 0; /*0x1002e4e2*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002e4e4*/
break;
case 3: /*0x1002d98b*/
v121 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002e4b0*/
if ( v121 < 0x80000000 ) /*0x1002e4b8*/
{
*(_DWORD *)(a1 + 96) = v121; /*0x1002e4d0*/
v58 = *(_DWORD *)(a1 + 64); /*0x1002e4d3*/
}
else
{
v58 = *(_DWORD *)(a1 + 64); /*0x1002e4ba*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002e4bd*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002e4c4*/
}
break;
case 6: /*0x1002d98b*/
v120 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002e481*/
v58 = 0; /*0x1002e484*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002e48c*/
if ( v120 < 0x80000000 ) /*0x1002e493*/
*(_DWORD *)(a1 + 96) = v120; /*0x1002e49e*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002e495*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002e4a1*/
break;
case 4: /*0x1002d98b*/
v61 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002da32*/
*(_DWORD *)(a1 + 96) = v61; /*0x1002da34*/
if ( v61 != 0 ) /*0x1002da37*/
{
v58 = *(_DWORD *)(a1 + 64); /*0x1002da4a*/
if ( v61 <= *(_DWORD *)(a1 + 100) ) /*0x1002da48*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002da4d*/
}
else
{
v58 = *(_DWORD *)(a1 + 64); /*0x1002da39*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002da3c*/
}
break;
case 5: /*0x1002d98b*/
v57 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002d9ba*/
*(_DWORD *)(a1 + 96) = v57; /*0x1002d9bc*/
v58 = *(_DWORD *)(a1 + 64); /*0x1002d9c1*/
if ( v57 == 0 ) /*0x1002d9bf*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002d9c4*/
break;
case 1: /*0x1002d98b*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002d9e3*/
v59 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002d9fc*/
else
v59 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002d9e8*/
v60 = v59 >> 30; /*0x1002d9f2*/
*(_DWORD *)(a1 + 96) = v60; /*0x1002d9f4*/
v58 = *(_DWORD *)(a1 + 64); /*0x1002da0f*/
if ( v60 == 0 ) /*0x1002da0d*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002da12*/
break;
default:
v58 = *(_DWORD *)(a1 + 64); /*0x1002da20*/
break;
}
v62 = *(_DWORD *)(a1 + 108); /*0x1002da5d*/
v63 = ((v58 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v55 >> 3))) & 0x3FF; /*0x1002da74*/
if ( v62 != 0 ) /*0x1002da7c*/
v56 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v63) * ((*(unsigned __int16 *)(a1 + 98) * v62) >> 15)) >> 15; /*0x1002da96*/
else
v56 = 0; /*0x1002da7e*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v58; /*0x1002da9c*/
}
else
{
v56 = 0; /*0x1002d981*/
}
v7 = v129; /*0x1002da9f*/
v64 = *(_DWORD *)(a1 + 144); /*0x1002daa3*/
v129 = v56; /*0x1002daa9*/
if ( v64 != 0 ) /*0x1002daaf*/
{
switch ( v64 ) /*0x1002dabb*/
{
case 2: /*0x1002dabb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002e45f*/
v132 = 0; /*0x1002e46b*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002e46f*/
break;
case 3: /*0x1002dabb*/
v118 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002e41a*/
if ( v118 < 0x80000000 ) /*0x1002e425*/
{
*(_DWORD *)(a1 + 188) = v118; /*0x1002e44a*/
v132 = *(_DWORD *)(a1 + 156); /*0x1002e456*/
}
else
{
v119 = *(_DWORD *)(a1 + 156); /*0x1002e427*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002e42d*/
v132 = v119; /*0x1002e437*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002e43b*/
}
break;
case 6: /*0x1002dabb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002e3d0*/
v132 = 0; /*0x1002e3dc*/
v117 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002e3e6*/
if ( v117 < 0x80000000 ) /*0x1002e3f1*/
*(_DWORD *)(a1 + 188) = v117; /*0x1002e3ff*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002e3f3*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002e405*/
break;
case 4: /*0x1002dabb*/
v71 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002dbb3*/
*(_DWORD *)(a1 + 188) = v71; /*0x1002dbb5*/
if ( v71 != 0 ) /*0x1002dbbb*/
{
if ( v71 > *(_DWORD *)(a1 + 192) ) /*0x1002dbd9*/
{
v132 = *(_DWORD *)(a1 + 156); /*0x1002dbf7*/
}
else
{
v73 = *(_DWORD *)(a1 + 156); /*0x1002dbdb*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002dbe1*/
v132 = v73; /*0x1002dbeb*/
}
}
else
{
v72 = *(_DWORD *)(a1 + 156); /*0x1002dbbd*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002dbc3*/
v132 = v72; /*0x1002dbcd*/
}
break;
case 5: /*0x1002dabb*/
v66 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002daf4*/
*(_DWORD *)(a1 + 188) = v66; /*0x1002daf6*/
if ( v66 != 0 ) /*0x1002dafc*/
{
v132 = *(_DWORD *)(a1 + 156); /*0x1002db1d*/
}
else
{
v67 = *(_DWORD *)(a1 + 156); /*0x1002dafe*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002db04*/
v132 = v67; /*0x1002db0e*/
}
break;
case 1: /*0x1002dabb*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002db34*/
v68 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002db59*/
else
v68 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002db3c*/
v69 = v68 >> 30; /*0x1002db49*/
*(_DWORD *)(a1 + 188) = v69; /*0x1002db4b*/
if ( v69 != 0 ) /*0x1002db70*/
{
v132 = *(_DWORD *)(a1 + 156); /*0x1002db8e*/
}
else
{
v70 = *(_DWORD *)(a1 + 156); /*0x1002db72*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002db78*/
v132 = v70; /*0x1002db82*/
}
break;
default:
v132 = *(_DWORD *)(a1 + 156); /*0x1002db9a*/
break;
}
v74 = *(_DWORD *)(a1 + 200); /*0x1002dbff*/
if ( v74 != 0 ) /*0x1002dc0d*/
v65 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v132 >> 22)) /*0x1002dc30*/
* ((*(unsigned __int16 *)(a1 + 190) * v74) >> 15)) >> 15;
else
v65 = 0; /*0x1002dc0f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v132; /*0x1002dc3d*/
}
else
{
v65 = 0; /*0x1002dab1*/
}
v75 = *(_DWORD *)(a1 + 236); /*0x1002dc43*/
if ( v75 != 0 ) /*0x1002dc4b*/
{
switch ( v75 ) /*0x1002dc57*/
{
case 2: /*0x1002dc57*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002e3b2*/
v124 = 0; /*0x1002e3be*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002e3c1*/
break;
case 3: /*0x1002dc57*/
v115 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002e36f*/
if ( v115 < 0x80000000 ) /*0x1002e37a*/
{
*(_DWORD *)(a1 + 280) = v115; /*0x1002e39e*/
v124 = *(_DWORD *)(a1 + 248); /*0x1002e3aa*/
}
else
{
v116 = *(_DWORD *)(a1 + 248); /*0x1002e37c*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002e382*/
v124 = v116; /*0x1002e38c*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002e38f*/
}
break;
case 6: /*0x1002dc57*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002e326*/
v124 = 0; /*0x1002e332*/
v114 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002e33b*/
if ( v114 < 0x80000000 ) /*0x1002e346*/
*(_DWORD *)(a1 + 280) = v114; /*0x1002e354*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002e348*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002e35a*/
break;
case 4: /*0x1002dc57*/
v82 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002dd4e*/
*(_DWORD *)(a1 + 280) = v82; /*0x1002dd50*/
if ( v82 != 0 ) /*0x1002dd56*/
{
if ( v82 > *(_DWORD *)(a1 + 284) ) /*0x1002dd73*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x1002dd90*/
}
else
{
v84 = *(_DWORD *)(a1 + 248); /*0x1002dd75*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002dd7b*/
v124 = v84; /*0x1002dd85*/
}
}
else
{
v83 = *(_DWORD *)(a1 + 248); /*0x1002dd58*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002dd5e*/
v124 = v83; /*0x1002dd68*/
}
break;
case 5: /*0x1002dc57*/
v77 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002dc90*/
*(_DWORD *)(a1 + 280) = v77; /*0x1002dc92*/
if ( v77 != 0 ) /*0x1002dc98*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x1002dcb8*/
}
else
{
v78 = *(_DWORD *)(a1 + 248); /*0x1002dc9a*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002dca0*/
v124 = v78; /*0x1002dcaa*/
}
break;
case 1: /*0x1002dc57*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002dcce*/
v79 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002dcf3*/
else
v79 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002dcd6*/
v80 = v79 >> 30; /*0x1002dce3*/
*(_DWORD *)(a1 + 280) = v80; /*0x1002dce5*/
if ( v80 != 0 ) /*0x1002dd0e*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x1002dd2b*/
}
else
{
v81 = *(_DWORD *)(a1 + 248); /*0x1002dd10*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002dd16*/
v124 = v81; /*0x1002dd20*/
}
break;
default:
v124 = *(_DWORD *)(a1 + 248); /*0x1002dd36*/
break;
}
v85 = *(_DWORD *)(a1 + 292); /*0x1002ddad*/
v86 = ((v124 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v65 >> 3))) & 0x3FF; /*0x1002ddb5*/
if ( v85 != 0 ) /*0x1002ddbd*/
v76 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v86) * ((*(unsigned __int16 *)(a1 + 282) * v85) >> 15)) >> 15; /*0x1002dddd*/
else
v76 = 0; /*0x1002ddbf*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v124; /*0x1002dde9*/
}
else
{
v76 = 0; /*0x1002dc4d*/
}
v87 = v76 + v56; /*0x1002ddef*/
v88 = *(_DWORD *)(a1 + 328); /*0x1002ddf1*/
if ( v88 != 0 ) /*0x1002ddf9*/
{
switch ( v88 ) /*0x1002de05*/
{
case 2: /*0x1002de05*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002e307*/
v133 = 0; /*0x1002e313*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002e317*/
break;
case 3: /*0x1002de05*/
v112 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002e2c2*/
if ( v112 < 0x80000000 ) /*0x1002e2cd*/
{
*(_DWORD *)(a1 + 372) = v112; /*0x1002e2f2*/
v133 = *(_DWORD *)(a1 + 340); /*0x1002e2fe*/
}
else
{
v113 = *(_DWORD *)(a1 + 340); /*0x1002e2cf*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002e2d5*/
v133 = v113; /*0x1002e2df*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002e2e3*/
}
break;
case 6: /*0x1002de05*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002e4f0*/
v133 = 0; /*0x1002e4fc*/
v122 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002e506*/
if ( v122 < 0x80000000 ) /*0x1002e511*/
*(_DWORD *)(a1 + 372) = v122; /*0x1002e51f*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002e513*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002e525*/
break;
case 4: /*0x1002de05*/
v95 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002defd*/
*(_DWORD *)(a1 + 372) = v95; /*0x1002deff*/
if ( v95 != 0 ) /*0x1002df05*/
{
if ( v95 > *(_DWORD *)(a1 + 376) ) /*0x1002df23*/
{
v133 = *(_DWORD *)(a1 + 340); /*0x1002df41*/
}
else
{
v97 = *(_DWORD *)(a1 + 340); /*0x1002df25*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002df2b*/
v133 = v97; /*0x1002df35*/
}
}
else
{
v96 = *(_DWORD *)(a1 + 340); /*0x1002df07*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002df0d*/
v133 = v96; /*0x1002df17*/
}
break;
case 5: /*0x1002de05*/
v90 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002de3e*/
*(_DWORD *)(a1 + 372) = v90; /*0x1002de40*/
if ( v90 != 0 ) /*0x1002de46*/
{
v133 = *(_DWORD *)(a1 + 340); /*0x1002de67*/
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x1002de48*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002de4e*/
v133 = v91; /*0x1002de58*/
}
break;
case 1: /*0x1002de05*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002de7e*/
v92 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002dea3*/
else
v92 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002de86*/
v93 = v92 >> 30; /*0x1002de93*/
*(_DWORD *)(a1 + 372) = v93; /*0x1002de95*/
if ( v93 != 0 ) /*0x1002deba*/
{
v133 = *(_DWORD *)(a1 + 340); /*0x1002ded8*/
}
else
{
v94 = *(_DWORD *)(a1 + 340); /*0x1002debc*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002dec2*/
v133 = v94; /*0x1002decc*/
}
break;
default:
v133 = *(_DWORD *)(a1 + 340); /*0x1002dee4*/
break;
}
v98 = *(_DWORD *)(a1 + 384); /*0x1002df4f*/
if ( v98 != 0 ) /*0x1002df57*/
v89 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v133 >> 22)) /*0x1002df7a*/
* ((*(unsigned __int16 *)(a1 + 374) * v98) >> 15)) >> 15;
else
v89 = 0; /*0x1002df59*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v133; /*0x1002df87*/
}
else
{
v89 = 0; /*0x1002ddfb*/
}
v99 = (int)sub_10032F18(a1: v89 + v87) * (__int64)*v134++; /*0x1002dfab*/
v100 = v99 >> 15; /*0x1002dfc4*/
*v130++ = (v100 * (__int64)v137) >> 15; /*0x1002dfd0*/
*a3++ = (v136 * (__int64)v100) >> 15; /*0x1002dfe9*/
*a4++ = (v138 * (__int64)v100) >> 15; /*0x1002e003*/
}
result = v129; /*0x1002e023*/
}
}
else if ( a5 != 0 ) /*0x1002d2c1*/
{
for ( j = 0; j < a5; ++j ) /*0x1002d2c9*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x1002d2cd*/
if ( v9 != 0 ) /*0x1002d2d2*/
{
switch ( v9 ) /*0x1002d2de*/
{
case 2: /*0x1002d2de*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002e29e*/
v12 = 0; /*0x1002e2a5*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002e2a7*/
break;
case 3: /*0x1002d2de*/
v111 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002e273*/
if ( v111 < 0x80000000 ) /*0x1002e27b*/
{
*(_DWORD *)(a1 + 96) = v111; /*0x1002e293*/
v12 = *(_DWORD *)(a1 + 64); /*0x1002e296*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1002e27d*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002e280*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002e287*/
}
break;
case 6: /*0x1002d2de*/
v110 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002e244*/
v12 = 0; /*0x1002e247*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002e24f*/
if ( v110 < 0x80000000 ) /*0x1002e256*/
*(_DWORD *)(a1 + 96) = v110; /*0x1002e261*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002e258*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002e264*/
break;
case 4: /*0x1002d2de*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002d385*/
*(_DWORD *)(a1 + 96) = v15; /*0x1002d387*/
if ( v15 != 0 ) /*0x1002d38a*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x1002d39d*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x1002d39b*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002d3a0*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1002d38c*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002d38f*/
}
break;
case 5: /*0x1002d2de*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002d30d*/
*(_DWORD *)(a1 + 96) = v11; /*0x1002d30f*/
v12 = *(_DWORD *)(a1 + 64); /*0x1002d314*/
if ( v11 == 0 ) /*0x1002d312*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002d317*/
break;
case 1: /*0x1002d2de*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002d336*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002d34f*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002d33b*/
v14 = v13 >> 30; /*0x1002d345*/
*(_DWORD *)(a1 + 96) = v14; /*0x1002d347*/
v12 = *(_DWORD *)(a1 + 64); /*0x1002d362*/
if ( v14 == 0 ) /*0x1002d360*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002d365*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x1002d373*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x1002d3b4*/
if ( v16 != 0 ) /*0x1002d3b9*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1002d3d6*/
else
v10 = 0; /*0x1002d3bb*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x1002d3dc*/
}
else
{
v10 = 0; /*0x1002d2d4*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x1002d3df*/
if ( v17 != 0 ) /*0x1002d3e7*/
{
switch ( v17 ) /*0x1002d3f3*/
{
case 2: /*0x1002d3f3*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002e222*/
v127 = 0; /*0x1002e22e*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002e232*/
break;
case 3: /*0x1002d3f3*/
v108 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002e1dd*/
if ( v108 < 0x80000000 ) /*0x1002e1e8*/
{
*(_DWORD *)(a1 + 188) = v108; /*0x1002e20d*/
v127 = *(_DWORD *)(a1 + 156); /*0x1002e219*/
}
else
{
v109 = *(_DWORD *)(a1 + 156); /*0x1002e1ea*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002e1f0*/
v127 = v109; /*0x1002e1fa*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002e1fe*/
}
break;
case 6: /*0x1002d3f3*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002e193*/
v127 = 0; /*0x1002e19f*/
v107 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002e1a9*/
if ( v107 < 0x80000000 ) /*0x1002e1b4*/
*(_DWORD *)(a1 + 188) = v107; /*0x1002e1c2*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002e1b6*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002e1c8*/
break;
case 4: /*0x1002d3f3*/
v24 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002d4eb*/
*(_DWORD *)(a1 + 188) = v24; /*0x1002d4ed*/
if ( v24 != 0 ) /*0x1002d4f3*/
{
if ( v24 > *(_DWORD *)(a1 + 192) ) /*0x1002d511*/
{
v127 = *(_DWORD *)(a1 + 156); /*0x1002d52f*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x1002d513*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002d519*/
v127 = v26; /*0x1002d523*/
}
}
else
{
v25 = *(_DWORD *)(a1 + 156); /*0x1002d4f5*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002d4fb*/
v127 = v25; /*0x1002d505*/
}
break;
case 5: /*0x1002d3f3*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002d42c*/
*(_DWORD *)(a1 + 188) = v19; /*0x1002d42e*/
if ( v19 != 0 ) /*0x1002d434*/
{
v127 = *(_DWORD *)(a1 + 156); /*0x1002d455*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x1002d436*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002d43c*/
v127 = v20; /*0x1002d446*/
}
break;
case 1: /*0x1002d3f3*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002d46c*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002d491*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002d474*/
v22 = v21 >> 30; /*0x1002d481*/
*(_DWORD *)(a1 + 188) = v22; /*0x1002d483*/
if ( v22 != 0 ) /*0x1002d4a8*/
{
v127 = *(_DWORD *)(a1 + 156); /*0x1002d4c6*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x1002d4aa*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002d4b0*/
v127 = v23; /*0x1002d4ba*/
}
break;
default:
v127 = *(_DWORD *)(a1 + 156); /*0x1002d4d2*/
break;
}
v27 = *(_DWORD *)(a1 + 200); /*0x1002d53d*/
if ( v27 != 0 ) /*0x1002d545*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v127 >> 22)) * ((v27 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1002d568*/
else
v18 = 0; /*0x1002d547*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v127; /*0x1002d575*/
}
else
{
v18 = 0; /*0x1002d3e9*/
}
v28 = *(_DWORD *)(a1 + 236); /*0x1002d57b*/
if ( v28 != 0 ) /*0x1002d583*/
{
switch ( v28 ) /*0x1002d58f*/
{
case 2: /*0x1002d58f*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002e175*/
v123 = 0; /*0x1002e181*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002e184*/
break;
case 3: /*0x1002d58f*/
v105 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002e132*/
if ( v105 < 0x80000000 ) /*0x1002e13d*/
{
*(_DWORD *)(a1 + 280) = v105; /*0x1002e161*/
v123 = *(_DWORD *)(a1 + 248); /*0x1002e16d*/
}
else
{
v106 = *(_DWORD *)(a1 + 248); /*0x1002e13f*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002e145*/
v123 = v106; /*0x1002e14f*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002e152*/
}
break;
case 6: /*0x1002d58f*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002e0e9*/
v123 = 0; /*0x1002e0f5*/
v104 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002e0fe*/
if ( v104 < 0x80000000 ) /*0x1002e109*/
*(_DWORD *)(a1 + 280) = v104; /*0x1002e117*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002e10b*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002e11d*/
break;
case 4: /*0x1002d58f*/
v35 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002d685*/
*(_DWORD *)(a1 + 280) = v35; /*0x1002d687*/
if ( v35 != 0 ) /*0x1002d68d*/
{
if ( v35 > *(_DWORD *)(a1 + 284) ) /*0x1002d6aa*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x1002d6c7*/
}
else
{
v37 = *(_DWORD *)(a1 + 248); /*0x1002d6ac*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002d6b2*/
v123 = v37; /*0x1002d6bc*/
}
}
else
{
v36 = *(_DWORD *)(a1 + 248); /*0x1002d68f*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002d695*/
v123 = v36; /*0x1002d69f*/
}
break;
case 5: /*0x1002d58f*/
v30 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002d5c8*/
*(_DWORD *)(a1 + 280) = v30; /*0x1002d5ca*/
if ( v30 != 0 ) /*0x1002d5d0*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x1002d5f0*/
}
else
{
v31 = *(_DWORD *)(a1 + 248); /*0x1002d5d2*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002d5d8*/
v123 = v31; /*0x1002d5e2*/
}
break;
case 1: /*0x1002d58f*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002d606*/
v32 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002d62b*/
else
v32 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002d60e*/
v33 = v32 >> 30; /*0x1002d61b*/
*(_DWORD *)(a1 + 280) = v33; /*0x1002d61d*/
if ( v33 != 0 ) /*0x1002d645*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x1002d662*/
}
else
{
v34 = *(_DWORD *)(a1 + 248); /*0x1002d647*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002d64d*/
v123 = v34; /*0x1002d657*/
}
break;
default:
v123 = *(_DWORD *)(a1 + 248); /*0x1002d66d*/
break;
}
v38 = *(_DWORD *)(a1 + 292); /*0x1002d6e6*/
v39 = ((v123 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x1002d6ec*/
if ( v38 != 0 ) /*0x1002d6f4*/
v29 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v39) * ((v38 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1002d714*/
else
v29 = 0; /*0x1002d6f6*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v123; /*0x1002d720*/
}
else
{
v29 = 0; /*0x1002d585*/
}
v40 = v29 + v10; /*0x1002d726*/
v41 = *(_DWORD *)(a1 + 328); /*0x1002d728*/
if ( v41 != 0 ) /*0x1002d730*/
{
switch ( v41 ) /*0x1002d73c*/
{
case 2: /*0x1002d73c*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002e0ca*/
v128 = 0; /*0x1002e0d6*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002e0da*/
break;
case 3: /*0x1002d73c*/
v102 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002e085*/
if ( v102 < 0x80000000 ) /*0x1002e090*/
{
*(_DWORD *)(a1 + 372) = v102; /*0x1002e0b5*/
v128 = *(_DWORD *)(a1 + 340); /*0x1002e0c1*/
}
else
{
v103 = *(_DWORD *)(a1 + 340); /*0x1002e092*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002e098*/
v128 = v103; /*0x1002e0a2*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002e0a6*/
}
break;
case 6: /*0x1002d73c*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002e03b*/
v128 = 0; /*0x1002e047*/
v101 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002e051*/
if ( v101 < 0x80000000 ) /*0x1002e05c*/
*(_DWORD *)(a1 + 372) = v101; /*0x1002e06a*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002e05e*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002e070*/
break;
case 4: /*0x1002d73c*/
v48 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002d834*/
*(_DWORD *)(a1 + 372) = v48; /*0x1002d836*/
if ( v48 != 0 ) /*0x1002d83c*/
{
if ( v48 > *(_DWORD *)(a1 + 376) ) /*0x1002d85a*/
{
v128 = *(_DWORD *)(a1 + 340); /*0x1002d878*/
}
else
{
v50 = *(_DWORD *)(a1 + 340); /*0x1002d85c*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002d862*/
v128 = v50; /*0x1002d86c*/
}
}
else
{
v49 = *(_DWORD *)(a1 + 340); /*0x1002d83e*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002d844*/
v128 = v49; /*0x1002d84e*/
}
break;
case 5: /*0x1002d73c*/
v43 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002d775*/
*(_DWORD *)(a1 + 372) = v43; /*0x1002d777*/
if ( v43 != 0 ) /*0x1002d77d*/
{
v128 = *(_DWORD *)(a1 + 340); /*0x1002d79e*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x1002d77f*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002d785*/
v128 = v44; /*0x1002d78f*/
}
break;
case 1: /*0x1002d73c*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002d7b5*/
v45 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002d7da*/
else
v45 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002d7bd*/
v46 = v45 >> 30; /*0x1002d7ca*/
*(_DWORD *)(a1 + 372) = v46; /*0x1002d7cc*/
if ( v46 != 0 ) /*0x1002d7f1*/
{
v128 = *(_DWORD *)(a1 + 340); /*0x1002d80f*/
}
else
{
v47 = *(_DWORD *)(a1 + 340); /*0x1002d7f3*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002d7f9*/
v128 = v47; /*0x1002d803*/
}
break;
default:
v128 = *(_DWORD *)(a1 + 340); /*0x1002d81b*/
break;
}
v51 = *(_DWORD *)(a1 + 384); /*0x1002d880*/
if ( v51 != 0 ) /*0x1002d88e*/
v42 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v128 >> 22)) * ((v51 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1002d8b0*/
else
v42 = 0; /*0x1002d890*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v128; /*0x1002d8bd*/
}
else
{
v42 = 0; /*0x1002d732*/
}
v52 = (int)sub_10032F18(a1: v42 + v40) * (__int64)*v134++; /*0x1002d8d9*/
v53 = v52 >> 15; /*0x1002d8ee*/
*v5++ = (v53 * (__int64)v137) >> 15; /*0x1002d8fa*/
*a3++ = (v136 * (__int64)v53) >> 15; /*0x1002d90f*/
*a4++ = (v138 * (__int64)v53) >> 15; /*0x1002d929*/
}
result = 0; /*0x1002d949*/
v7 = 0; /*0x1002d94b*/
}
else
{
result = 0; /*0x1002e2b3*/
v7 = 0; /*0x1002e2b5*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1002e027*/
*(_DWORD *)(a1 + 480) = v7; /*0x1002e02d*/
return result; /*0x1002e033*/
}
