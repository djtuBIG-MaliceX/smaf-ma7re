// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027968
// address: 0x10027968
// end: 0x10028c4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027968(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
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
unsigned int v44; // edx
signed __int64 v45; // rax
int v46; // edx
unsigned int v47; // edx
int v48; // ecx
int v49; // ebx
__int64 v50; // rax
int v51; // ecx
int v52; // eax
int v53; // ebx
int v54; // edi
int v55; // edx
unsigned int v56; // eax
signed __int64 v57; // rax
int v58; // edx
unsigned int v59; // edx
int v60; // edi
int v61; // ebx
int v62; // eax
int v63; // ecx
int v64; // edx
unsigned int v65; // eax
signed __int64 v66; // rax
int v67; // edx
unsigned int v68; // eax
unsigned int v69; // edx
unsigned int v70; // eax
unsigned int v71; // eax
int v72; // ecx
int v73; // eax
int v74; // eax
int v75; // edx
unsigned int v76; // eax
signed __int64 v77; // rax
int v78; // edx
unsigned int v79; // eax
unsigned int v80; // edx
unsigned int v81; // eax
unsigned int v82; // eax
int v83; // eax
int v84; // ecx
int v85; // edi
int v86; // eax
int v87; // eax
int v88; // edx
unsigned int v89; // eax
signed __int64 v90; // rax
int v91; // edx
unsigned int v92; // eax
unsigned int v93; // edx
unsigned int v94; // eax
unsigned int v95; // eax
int v96; // eax
int v97; // edi
__int64 v98; // rax
int v99; // ecx
unsigned int v100; // eax
unsigned int v101; // eax
unsigned int v102; // eax
unsigned int v103; // eax
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // edx
unsigned int v109; // eax
unsigned int v110; // eax
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
unsigned int v115; // eax
unsigned int v116; // eax
unsigned int v117; // eax
unsigned int v118; // edx
unsigned int v119; // eax
unsigned int v120; // eax
unsigned int v121; // [esp+0h] [ebp-40h]
unsigned int v122; // [esp+0h] [ebp-40h]
int v123; // [esp+4h] [ebp-3Ch]
unsigned int i; // [esp+8h] [ebp-38h]
unsigned int v125; // [esp+Ch] [ebp-34h]
int v126; // [esp+Ch] [ebp-34h]
_DWORD *v127; // [esp+10h] [ebp-30h]
unsigned int j; // [esp+14h] [ebp-2Ch]
unsigned int v129; // [esp+14h] [ebp-2Ch]
unsigned int v130; // [esp+14h] [ebp-2Ch]
int *v131; // [esp+18h] [ebp-28h]
signed int v133; // [esp+20h] [ebp-20h]
signed int v134; // [esp+24h] [ebp-1Ch]
signed int v135; // [esp+28h] [ebp-18h]

v5 = a2; /*0x10027986*/
v7 = *(_DWORD *)(a1 + 480); /*0x10027992*/
v131 = *(int **)(a1 + 544); /*0x100279af*/
v134 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x100279c3*/
v133 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x100279c7*/
result = *(_DWORD *)(a1 + 476); /*0x100279cb*/
v135 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x100279d1*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x100279dd*/
{
if ( a5 != 0 ) /*0x1002806f*/
{
v126 = *(_DWORD *)(a1 + 476); /*0x10028075*/
v123 = *(_DWORD *)(a1 + 468); /*0x10028079*/
v127 = a2; /*0x1002807d*/
for ( i = 0; i < a5; ++i ) /*0x10028083*/
{
v52 = *(_DWORD *)(a1 + 52); /*0x1002808f*/
v53 = (v126 + v7) >> v123; /*0x10028092*/
if ( v52 != 0 ) /*0x10028096*/
{
switch ( v52 ) /*0x100280a2*/
{
case 2: /*0x100280a2*/
*(_DWORD *)(a1 + 64) = 0; /*0x10028bf6*/
v56 = 0; /*0x10028bfd*/
*(_DWORD *)(a1 + 52) = 3; /*0x10028bff*/
break;
case 3: /*0x100280a2*/
v119 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10028bcb*/
if ( v119 < 0x80000000 ) /*0x10028bd3*/
{
*(_DWORD *)(a1 + 96) = v119; /*0x10028beb*/
v56 = *(_DWORD *)(a1 + 64); /*0x10028bee*/
}
else
{
v56 = *(_DWORD *)(a1 + 64); /*0x10028bd5*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10028bd8*/
*(_DWORD *)(a1 + 52) = 4; /*0x10028bdf*/
}
break;
case 6: /*0x100280a2*/
v118 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10028b9c*/
v56 = 0; /*0x10028b9f*/
*(_DWORD *)(a1 + 64) = 0; /*0x10028ba7*/
if ( v118 < 0x80000000 ) /*0x10028bae*/
*(_DWORD *)(a1 + 96) = v118; /*0x10028bb9*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10028bb0*/
*(_DWORD *)(a1 + 52) = 1; /*0x10028bbc*/
break;
case 4: /*0x100280a2*/
v59 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10028149*/
*(_DWORD *)(a1 + 96) = v59; /*0x1002814b*/
if ( v59 != 0 ) /*0x1002814e*/
{
v56 = *(_DWORD *)(a1 + 64); /*0x10028161*/
if ( v59 <= *(_DWORD *)(a1 + 100) ) /*0x1002815f*/
*(_DWORD *)(a1 + 52) = 5; /*0x10028164*/
}
else
{
v56 = *(_DWORD *)(a1 + 64); /*0x10028150*/
*(_DWORD *)(a1 + 52) = 0; /*0x10028153*/
}
break;
case 5: /*0x100280a2*/
v55 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100280d1*/
*(_DWORD *)(a1 + 96) = v55; /*0x100280d3*/
v56 = *(_DWORD *)(a1 + 64); /*0x100280d8*/
if ( v55 == 0 ) /*0x100280d6*/
*(_DWORD *)(a1 + 52) = 0; /*0x100280db*/
break;
case 1: /*0x100280a2*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x100280fa*/
v57 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10028113*/
else
v57 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100280ff*/
v58 = v57 >> 30; /*0x10028109*/
*(_DWORD *)(a1 + 96) = v58; /*0x1002810b*/
v56 = *(_DWORD *)(a1 + 64); /*0x10028126*/
if ( v58 == 0 ) /*0x10028124*/
*(_DWORD *)(a1 + 52) = 0; /*0x10028129*/
break;
default:
v56 = *(_DWORD *)(a1 + 64); /*0x10028137*/
break;
}
v60 = *(_DWORD *)(a1 + 108); /*0x10028174*/
v61 = ((v56 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v53 >> 3))) & 0x3FF; /*0x1002818b*/
if ( v60 != 0 ) /*0x10028193*/
v54 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v61) * ((*(unsigned __int16 *)(a1 + 98) * v60) >> 15)) >> 15; /*0x100281ad*/
else
v54 = 0; /*0x10028195*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v56; /*0x100281b3*/
}
else
{
v54 = 0; /*0x10028098*/
}
v7 = v126; /*0x100281b6*/
v62 = *(_DWORD *)(a1 + 144); /*0x100281ba*/
v126 = v54; /*0x100281c0*/
if ( v62 != 0 ) /*0x100281c6*/
{
switch ( v62 ) /*0x100281d2*/
{
case 2: /*0x100281d2*/
*(_DWORD *)(a1 + 156) = 0; /*0x10028b7a*/
v129 = 0; /*0x10028b86*/
*(_DWORD *)(a1 + 144) = 3; /*0x10028b8a*/
break;
case 3: /*0x100281d2*/
v116 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10028b35*/
if ( v116 < 0x80000000 ) /*0x10028b40*/
{
*(_DWORD *)(a1 + 188) = v116; /*0x10028b65*/
v129 = *(_DWORD *)(a1 + 156); /*0x10028b71*/
}
else
{
v117 = *(_DWORD *)(a1 + 156); /*0x10028b42*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10028b48*/
v129 = v117; /*0x10028b52*/
*(_DWORD *)(a1 + 144) = 4; /*0x10028b56*/
}
break;
case 6: /*0x100281d2*/
*(_DWORD *)(a1 + 156) = 0; /*0x10028aeb*/
v129 = 0; /*0x10028af7*/
v115 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10028b01*/
if ( v115 < 0x80000000 ) /*0x10028b0c*/
*(_DWORD *)(a1 + 188) = v115; /*0x10028b1a*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10028b0e*/
*(_DWORD *)(a1 + 144) = 1; /*0x10028b20*/
break;
case 4: /*0x100281d2*/
v69 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100282ca*/
*(_DWORD *)(a1 + 188) = v69; /*0x100282cc*/
if ( v69 != 0 ) /*0x100282d2*/
{
if ( v69 > *(_DWORD *)(a1 + 192) ) /*0x100282f0*/
{
v129 = *(_DWORD *)(a1 + 156); /*0x1002830e*/
}
else
{
v71 = *(_DWORD *)(a1 + 156); /*0x100282f2*/
*(_DWORD *)(a1 + 144) = 5; /*0x100282f8*/
v129 = v71; /*0x10028302*/
}
}
else
{
v70 = *(_DWORD *)(a1 + 156); /*0x100282d4*/
*(_DWORD *)(a1 + 144) = 0; /*0x100282da*/
v129 = v70; /*0x100282e4*/
}
break;
case 5: /*0x100281d2*/
v64 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002820b*/
*(_DWORD *)(a1 + 188) = v64; /*0x1002820d*/
if ( v64 != 0 ) /*0x10028213*/
{
v129 = *(_DWORD *)(a1 + 156); /*0x10028234*/
}
else
{
v65 = *(_DWORD *)(a1 + 156); /*0x10028215*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002821b*/
v129 = v65; /*0x10028225*/
}
break;
case 1: /*0x100281d2*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002824b*/
v66 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10028270*/
else
v66 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10028253*/
v67 = v66 >> 30; /*0x10028260*/
*(_DWORD *)(a1 + 188) = v67; /*0x10028262*/
if ( v67 != 0 ) /*0x10028287*/
{
v129 = *(_DWORD *)(a1 + 156); /*0x100282a5*/
}
else
{
v68 = *(_DWORD *)(a1 + 156); /*0x10028289*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002828f*/
v129 = v68; /*0x10028299*/
}
break;
default:
v129 = *(_DWORD *)(a1 + 156); /*0x100282b1*/
break;
}
v72 = *(_DWORD *)(a1 + 200); /*0x10028316*/
if ( v72 != 0 ) /*0x10028324*/
v63 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v129 >> 22)) /*0x10028347*/
* ((*(unsigned __int16 *)(a1 + 190) * v72) >> 15)) >> 15;
else
v63 = 0; /*0x10028326*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v129; /*0x10028354*/
}
else
{
v63 = 0; /*0x100281c8*/
}
v73 = *(_DWORD *)(a1 + 236); /*0x1002835a*/
if ( v73 != 0 ) /*0x10028362*/
{
switch ( v73 ) /*0x1002836e*/
{
case 2: /*0x1002836e*/
*(_DWORD *)(a1 + 248) = 0; /*0x10028acd*/
v122 = 0; /*0x10028ad9*/
*(_DWORD *)(a1 + 236) = 3; /*0x10028adc*/
break;
case 3: /*0x1002836e*/
v113 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10028a8a*/
if ( v113 < 0x80000000 ) /*0x10028a95*/
{
*(_DWORD *)(a1 + 280) = v113; /*0x10028ab9*/
v122 = *(_DWORD *)(a1 + 248); /*0x10028ac5*/
}
else
{
v114 = *(_DWORD *)(a1 + 248); /*0x10028a97*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10028a9d*/
v122 = v114; /*0x10028aa7*/
*(_DWORD *)(a1 + 236) = 4; /*0x10028aaa*/
}
break;
case 6: /*0x1002836e*/
*(_DWORD *)(a1 + 248) = 0; /*0x10028a41*/
v122 = 0; /*0x10028a4d*/
v112 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10028a56*/
if ( v112 < 0x80000000 ) /*0x10028a61*/
*(_DWORD *)(a1 + 280) = v112; /*0x10028a6f*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10028a63*/
*(_DWORD *)(a1 + 236) = 1; /*0x10028a75*/
break;
case 4: /*0x1002836e*/
v80 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10028465*/
*(_DWORD *)(a1 + 280) = v80; /*0x10028467*/
if ( v80 != 0 ) /*0x1002846d*/
{
if ( v80 > *(_DWORD *)(a1 + 284) ) /*0x1002848a*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x100284a7*/
}
else
{
v82 = *(_DWORD *)(a1 + 248); /*0x1002848c*/
*(_DWORD *)(a1 + 236) = 5; /*0x10028492*/
v122 = v82; /*0x1002849c*/
}
}
else
{
v81 = *(_DWORD *)(a1 + 248); /*0x1002846f*/
*(_DWORD *)(a1 + 236) = 0; /*0x10028475*/
v122 = v81; /*0x1002847f*/
}
break;
case 5: /*0x1002836e*/
v75 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100283a7*/
*(_DWORD *)(a1 + 280) = v75; /*0x100283a9*/
if ( v75 != 0 ) /*0x100283af*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x100283cf*/
}
else
{
v76 = *(_DWORD *)(a1 + 248); /*0x100283b1*/
*(_DWORD *)(a1 + 236) = 0; /*0x100283b7*/
v122 = v76; /*0x100283c1*/
}
break;
case 1: /*0x1002836e*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x100283e5*/
v77 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002840a*/
else
v77 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x100283ed*/
v78 = v77 >> 30; /*0x100283fa*/
*(_DWORD *)(a1 + 280) = v78; /*0x100283fc*/
if ( v78 != 0 ) /*0x10028425*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x10028442*/
}
else
{
v79 = *(_DWORD *)(a1 + 248); /*0x10028427*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002842d*/
v122 = v79; /*0x10028437*/
}
break;
default:
v122 = *(_DWORD *)(a1 + 248); /*0x1002844d*/
break;
}
v83 = *(_DWORD *)(a1 + 292); /*0x100284c4*/
v84 = ((v122 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v63 >> 3))) & 0x3FF; /*0x100284cc*/
if ( v83 != 0 ) /*0x100284d4*/
v74 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v84) * ((*(unsigned __int16 *)(a1 + 282) * v83) >> 15)) >> 15; /*0x100284f4*/
else
v74 = 0; /*0x100284d6*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v122; /*0x10028500*/
}
else
{
v74 = 0; /*0x10028364*/
}
v85 = v74 + v54; /*0x10028506*/
v86 = *(_DWORD *)(a1 + 328); /*0x10028508*/
if ( v86 != 0 ) /*0x10028510*/
{
switch ( v86 ) /*0x1002851c*/
{
case 2: /*0x1002851c*/
*(_DWORD *)(a1 + 340) = 0; /*0x10028a22*/
v130 = 0; /*0x10028a2e*/
*(_DWORD *)(a1 + 328) = 3; /*0x10028a32*/
break;
case 3: /*0x1002851c*/
v110 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x100289dd*/
if ( v110 < 0x80000000 ) /*0x100289e8*/
{
*(_DWORD *)(a1 + 372) = v110; /*0x10028a0d*/
v130 = *(_DWORD *)(a1 + 340); /*0x10028a19*/
}
else
{
v111 = *(_DWORD *)(a1 + 340); /*0x100289ea*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100289f0*/
v130 = v111; /*0x100289fa*/
*(_DWORD *)(a1 + 328) = 4; /*0x100289fe*/
}
break;
case 6: /*0x1002851c*/
*(_DWORD *)(a1 + 340) = 0; /*0x10028c0b*/
v130 = 0; /*0x10028c17*/
v120 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10028c21*/
if ( v120 < 0x80000000 ) /*0x10028c2c*/
*(_DWORD *)(a1 + 372) = v120; /*0x10028c3a*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10028c2e*/
*(_DWORD *)(a1 + 328) = 1; /*0x10028c40*/
break;
case 4: /*0x1002851c*/
v93 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10028614*/
*(_DWORD *)(a1 + 372) = v93; /*0x10028616*/
if ( v93 != 0 ) /*0x1002861c*/
{
if ( v93 > *(_DWORD *)(a1 + 376) ) /*0x1002863a*/
{
v130 = *(_DWORD *)(a1 + 340); /*0x10028658*/
}
else
{
v95 = *(_DWORD *)(a1 + 340); /*0x1002863c*/
*(_DWORD *)(a1 + 328) = 5; /*0x10028642*/
v130 = v95; /*0x1002864c*/
}
}
else
{
v94 = *(_DWORD *)(a1 + 340); /*0x1002861e*/
*(_DWORD *)(a1 + 328) = 0; /*0x10028624*/
v130 = v94; /*0x1002862e*/
}
break;
case 5: /*0x1002851c*/
v88 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10028555*/
*(_DWORD *)(a1 + 372) = v88; /*0x10028557*/
if ( v88 != 0 ) /*0x1002855d*/
{
v130 = *(_DWORD *)(a1 + 340); /*0x1002857e*/
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x1002855f*/
*(_DWORD *)(a1 + 328) = 0; /*0x10028565*/
v130 = v89; /*0x1002856f*/
}
break;
case 1: /*0x1002851c*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10028595*/
v90 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x100285ba*/
else
v90 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002859d*/
v91 = v90 >> 30; /*0x100285aa*/
*(_DWORD *)(a1 + 372) = v91; /*0x100285ac*/
if ( v91 != 0 ) /*0x100285d1*/
{
v130 = *(_DWORD *)(a1 + 340); /*0x100285ef*/
}
else
{
v92 = *(_DWORD *)(a1 + 340); /*0x100285d3*/
*(_DWORD *)(a1 + 328) = 0; /*0x100285d9*/
v130 = v92; /*0x100285e3*/
}
break;
default:
v130 = *(_DWORD *)(a1 + 340); /*0x100285fb*/
break;
}
v96 = *(_DWORD *)(a1 + 384); /*0x10028677*/
v97 = ((v130 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v85 >> 3))) & 0x3FF; /*0x1002867f*/
if ( v96 != 0 ) /*0x10028687*/
v87 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v97) * ((*(unsigned __int16 *)(a1 + 374) * v96) >> 15)) >> 15; /*0x100286a7*/
else
v87 = 0; /*0x10028689*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v130; /*0x100286b4*/
}
else
{
v87 = 0; /*0x10028512*/
}
v98 = (int)sub_10032F18(a1: v87) * (__int64)*v131++; /*0x100286d6*/
v99 = v98 >> 15; /*0x100286ef*/
*v127++ = (v99 * (__int64)v134) >> 15; /*0x100286fb*/
*a3++ = (v133 * (__int64)v99) >> 15; /*0x10028714*/
*a4++ = (v135 * (__int64)v99) >> 15; /*0x1002872e*/
}
result = v126; /*0x1002874e*/
}
}
else if ( a5 != 0 ) /*0x100279e9*/
{
for ( j = 0; j < a5; ++j ) /*0x100279f1*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x100279f5*/
if ( v9 != 0 ) /*0x100279fa*/
{
switch ( v9 ) /*0x10027a06*/
{
case 2: /*0x10027a06*/
*(_DWORD *)(a1 + 64) = 0; /*0x100289b9*/
v12 = 0; /*0x100289c0*/
*(_DWORD *)(a1 + 52) = 3; /*0x100289c2*/
break;
case 3: /*0x10027a06*/
v109 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002898e*/
if ( v109 < 0x80000000 ) /*0x10028996*/
{
*(_DWORD *)(a1 + 96) = v109; /*0x100289ae*/
v12 = *(_DWORD *)(a1 + 64); /*0x100289b1*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10028998*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002899b*/
*(_DWORD *)(a1 + 52) = 4; /*0x100289a2*/
}
break;
case 6: /*0x10027a06*/
v108 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002895f*/
v12 = 0; /*0x10028962*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002896a*/
if ( v108 < 0x80000000 ) /*0x10028971*/
*(_DWORD *)(a1 + 96) = v108; /*0x1002897c*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10028973*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002897f*/
break;
case 4: /*0x10027a06*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10027aad*/
*(_DWORD *)(a1 + 96) = v15; /*0x10027aaf*/
if ( v15 != 0 ) /*0x10027ab2*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x10027ac5*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x10027ac3*/
*(_DWORD *)(a1 + 52) = 5; /*0x10027ac8*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10027ab4*/
*(_DWORD *)(a1 + 52) = 0; /*0x10027ab7*/
}
break;
case 5: /*0x10027a06*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10027a35*/
*(_DWORD *)(a1 + 96) = v11; /*0x10027a37*/
v12 = *(_DWORD *)(a1 + 64); /*0x10027a3c*/
if ( v11 == 0 ) /*0x10027a3a*/
*(_DWORD *)(a1 + 52) = 0; /*0x10027a3f*/
break;
case 1: /*0x10027a06*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10027a5e*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10027a77*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10027a63*/
v14 = v13 >> 30; /*0x10027a6d*/
*(_DWORD *)(a1 + 96) = v14; /*0x10027a6f*/
v12 = *(_DWORD *)(a1 + 64); /*0x10027a8a*/
if ( v14 == 0 ) /*0x10027a88*/
*(_DWORD *)(a1 + 52) = 0; /*0x10027a8d*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x10027a9b*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x10027adc*/
if ( v16 != 0 ) /*0x10027ae1*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x10027afe*/
else
v10 = 0; /*0x10027ae3*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x10027b04*/
}
else
{
v10 = 0; /*0x100279fc*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x10027b07*/
if ( v17 != 0 ) /*0x10027b0f*/
{
switch ( v17 ) /*0x10027b1b*/
{
case 2: /*0x10027b1b*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002893d*/
v125 = 0; /*0x10028949*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002894d*/
break;
case 3: /*0x10027b1b*/
v106 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100288f8*/
if ( v106 < 0x80000000 ) /*0x10028903*/
{
*(_DWORD *)(a1 + 188) = v106; /*0x10028928*/
v125 = *(_DWORD *)(a1 + 156); /*0x10028934*/
}
else
{
v107 = *(_DWORD *)(a1 + 156); /*0x10028905*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002890b*/
v125 = v107; /*0x10028915*/
*(_DWORD *)(a1 + 144) = 4; /*0x10028919*/
}
break;
case 6: /*0x10027b1b*/
*(_DWORD *)(a1 + 156) = 0; /*0x100288ae*/
v125 = 0; /*0x100288ba*/
v105 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100288c4*/
if ( v105 < 0x80000000 ) /*0x100288cf*/
*(_DWORD *)(a1 + 188) = v105; /*0x100288dd*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100288d1*/
*(_DWORD *)(a1 + 144) = 1; /*0x100288e3*/
break;
case 4: /*0x10027b1b*/
v24 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10027c13*/
*(_DWORD *)(a1 + 188) = v24; /*0x10027c15*/
if ( v24 != 0 ) /*0x10027c1b*/
{
if ( v24 > *(_DWORD *)(a1 + 192) ) /*0x10027c39*/
{
v125 = *(_DWORD *)(a1 + 156); /*0x10027c57*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x10027c3b*/
*(_DWORD *)(a1 + 144) = 5; /*0x10027c41*/
v125 = v26; /*0x10027c4b*/
}
}
else
{
v25 = *(_DWORD *)(a1 + 156); /*0x10027c1d*/
*(_DWORD *)(a1 + 144) = 0; /*0x10027c23*/
v125 = v25; /*0x10027c2d*/
}
break;
case 5: /*0x10027b1b*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10027b54*/
*(_DWORD *)(a1 + 188) = v19; /*0x10027b56*/
if ( v19 != 0 ) /*0x10027b5c*/
{
v125 = *(_DWORD *)(a1 + 156); /*0x10027b7d*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x10027b5e*/
*(_DWORD *)(a1 + 144) = 0; /*0x10027b64*/
v125 = v20; /*0x10027b6e*/
}
break;
case 1: /*0x10027b1b*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10027b94*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10027bb9*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10027b9c*/
v22 = v21 >> 30; /*0x10027ba9*/
*(_DWORD *)(a1 + 188) = v22; /*0x10027bab*/
if ( v22 != 0 ) /*0x10027bd0*/
{
v125 = *(_DWORD *)(a1 + 156); /*0x10027bee*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x10027bd2*/
*(_DWORD *)(a1 + 144) = 0; /*0x10027bd8*/
v125 = v23; /*0x10027be2*/
}
break;
default:
v125 = *(_DWORD *)(a1 + 156); /*0x10027bfa*/
break;
}
v27 = *(_DWORD *)(a1 + 200); /*0x10027c65*/
if ( v27 != 0 ) /*0x10027c6d*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v125 >> 22)) * ((v27 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x10027c90*/
else
v18 = 0; /*0x10027c6f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v125; /*0x10027c9d*/
}
else
{
v18 = 0; /*0x10027b11*/
}
v28 = *(_DWORD *)(a1 + 236); /*0x10027ca3*/
if ( v28 != 0 ) /*0x10027cab*/
{
switch ( v28 ) /*0x10027cb7*/
{
case 2: /*0x10027cb7*/
*(_DWORD *)(a1 + 248) = 0; /*0x10028890*/
v121 = 0; /*0x1002889c*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002889f*/
break;
case 3: /*0x10027cb7*/
v103 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002884d*/
if ( v103 < 0x80000000 ) /*0x10028858*/
{
*(_DWORD *)(a1 + 280) = v103; /*0x1002887c*/
v121 = *(_DWORD *)(a1 + 248); /*0x10028888*/
}
else
{
v104 = *(_DWORD *)(a1 + 248); /*0x1002885a*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10028860*/
v121 = v104; /*0x1002886a*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002886d*/
}
break;
case 6: /*0x10027cb7*/
*(_DWORD *)(a1 + 248) = 0; /*0x10028804*/
v121 = 0; /*0x10028810*/
v102 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10028819*/
if ( v102 < 0x80000000 ) /*0x10028824*/
*(_DWORD *)(a1 + 280) = v102; /*0x10028832*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10028826*/
*(_DWORD *)(a1 + 236) = 1; /*0x10028838*/
break;
case 4: /*0x10027cb7*/
v35 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10027dad*/
*(_DWORD *)(a1 + 280) = v35; /*0x10027daf*/
if ( v35 != 0 ) /*0x10027db5*/
{
if ( v35 > *(_DWORD *)(a1 + 284) ) /*0x10027dd2*/
{
v121 = *(_DWORD *)(a1 + 248); /*0x10027def*/
}
else
{
v37 = *(_DWORD *)(a1 + 248); /*0x10027dd4*/
*(_DWORD *)(a1 + 236) = 5; /*0x10027dda*/
v121 = v37; /*0x10027de4*/
}
}
else
{
v36 = *(_DWORD *)(a1 + 248); /*0x10027db7*/
*(_DWORD *)(a1 + 236) = 0; /*0x10027dbd*/
v121 = v36; /*0x10027dc7*/
}
break;
case 5: /*0x10027cb7*/
v30 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10027cf0*/
*(_DWORD *)(a1 + 280) = v30; /*0x10027cf2*/
if ( v30 != 0 ) /*0x10027cf8*/
{
v121 = *(_DWORD *)(a1 + 248); /*0x10027d18*/
}
else
{
v31 = *(_DWORD *)(a1 + 248); /*0x10027cfa*/
*(_DWORD *)(a1 + 236) = 0; /*0x10027d00*/
v121 = v31; /*0x10027d0a*/
}
break;
case 1: /*0x10027cb7*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10027d2e*/
v32 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10027d53*/
else
v32 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10027d36*/
v33 = v32 >> 30; /*0x10027d43*/
*(_DWORD *)(a1 + 280) = v33; /*0x10027d45*/
if ( v33 != 0 ) /*0x10027d6d*/
{
v121 = *(_DWORD *)(a1 + 248); /*0x10027d8a*/
}
else
{
v34 = *(_DWORD *)(a1 + 248); /*0x10027d6f*/
*(_DWORD *)(a1 + 236) = 0; /*0x10027d75*/
v121 = v34; /*0x10027d7f*/
}
break;
default:
v121 = *(_DWORD *)(a1 + 248); /*0x10027d95*/
break;
}
v38 = *(_DWORD *)(a1 + 292); /*0x10027e0e*/
v39 = ((v121 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x10027e14*/
if ( v38 != 0 ) /*0x10027e1c*/
v29 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v39) * ((v38 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x10027e3c*/
else
v29 = 0; /*0x10027e1e*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v121; /*0x10027e48*/
}
else
{
v29 = 0; /*0x10027cad*/
}
v40 = v29 + v10; /*0x10027e4e*/
v41 = *(_DWORD *)(a1 + 328); /*0x10027e50*/
if ( v41 != 0 ) /*0x10027e58*/
{
switch ( v41 ) /*0x10027e64*/
{
case 2: /*0x10027e64*/
*(_DWORD *)(a1 + 340) = 0; /*0x100287e9*/
v44 = 0; /*0x100287f3*/
*(_DWORD *)(a1 + 328) = 3; /*0x100287f5*/
break;
case 3: /*0x10027e64*/
v101 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x100287ac*/
v44 = *(_DWORD *)(a1 + 340); /*0x100287b9*/
if ( v101 < 0x80000000 ) /*0x100287b7*/
{
*(_DWORD *)(a1 + 372) = v101; /*0x100287de*/
}
else
{
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100287bf*/
*(_DWORD *)(a1 + 328) = 4; /*0x100287c9*/
}
break;
case 6: /*0x10027e64*/
v100 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002876c*/
v44 = 0; /*0x10028772*/
*(_DWORD *)(a1 + 340) = 0; /*0x10028779*/
if ( v100 < 0x80000000 ) /*0x10028783*/
*(_DWORD *)(a1 + 372) = v100; /*0x10028791*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10028785*/
*(_DWORD *)(a1 + 328) = 1; /*0x10028797*/
break;
case 4: /*0x10027e64*/
v47 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10027f48*/
*(_DWORD *)(a1 + 372) = v47; /*0x10027f4a*/
if ( v47 != 0 ) /*0x10027f50*/
{
if ( v47 > *(_DWORD *)(a1 + 376) ) /*0x10027f6a*/
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027f7e*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027f6c*/
*(_DWORD *)(a1 + 328) = 5; /*0x10027f72*/
}
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027f52*/
*(_DWORD *)(a1 + 328) = 0; /*0x10027f58*/
}
break;
case 5: /*0x10027e64*/
v43 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10027e9d*/
*(_DWORD *)(a1 + 372) = v43; /*0x10027e9f*/
if ( v43 != 0 ) /*0x10027ea5*/
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027ebc*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027ea7*/
*(_DWORD *)(a1 + 328) = 0; /*0x10027ead*/
}
break;
case 1: /*0x10027e64*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10027ed5*/
v45 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10027efa*/
else
v45 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10027edd*/
v46 = v45 >> 30; /*0x10027eea*/
*(_DWORD *)(a1 + 372) = v46; /*0x10027eec*/
if ( v46 != 0 ) /*0x10027f11*/
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027f25*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x10027f13*/
*(_DWORD *)(a1 + 328) = 0; /*0x10027f19*/
}
break;
default:
v44 = *(_DWORD *)(a1 + 340); /*0x10027f2d*/
break;
}
v48 = *(_DWORD *)(a1 + 384); /*0x10027f9f*/
v49 = ((v44 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v40 >> 3))) & 0x3FF; /*0x10027fa5*/
if ( v48 != 0 ) /*0x10027fad*/
v42 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v49) * ((v48 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x10027fcd*/
else
v42 = 0; /*0x10027faf*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v44; /*0x10027fd6*/
}
else
{
v42 = 0; /*0x10027e5a*/
}
v50 = (int)sub_10032F18(a1: v42) * (__int64)*v131++; /*0x10027ff0*/
v51 = v50 >> 15; /*0x10028005*/
*v5++ = (v51 * (__int64)v134) >> 15; /*0x10028011*/
*a3++ = (v133 * (__int64)v51) >> 15; /*0x10028026*/
*a4++ = (v135 * (__int64)v51) >> 15; /*0x10028040*/
}
result = 0; /*0x10028060*/
v7 = 0; /*0x10028062*/
}
else
{
result = 0; /*0x100289ce*/
v7 = 0; /*0x100289d0*/
}
*(_DWORD *)(a1 + 476) = result; /*0x10028752*/
*(_DWORD *)(a1 + 480) = v7; /*0x10028758*/
return result; /*0x1002875e*/
}
