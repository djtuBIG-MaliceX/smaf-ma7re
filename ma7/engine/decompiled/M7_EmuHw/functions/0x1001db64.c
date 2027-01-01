// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001DB64
// address: 0x1001db64
// end: 0x1001edea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001DB64(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
_DWORD *v5; // ebp
int *v6; // ecx
int v7; // ebx
int result; // eax
int v9; // eax
int v10; // edi
int v11; // edx
unsigned int v12; // eax
signed __int64 v13; // rax
int v14; // edx
unsigned int v15; // edx
int v16; // edx
int v17; // eax
int v18; // ebx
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
int v39; // ebx
int v40; // edi
int v41; // eax
int v42; // edx
int v43; // edx
unsigned int v44; // eax
signed __int64 v45; // rax
int v46; // edx
unsigned int v47; // edx
int v48; // ebx
int v49; // edi
int v50; // edx
int v51; // eax
int v52; // ebx
int v53; // edi
int v54; // edx
unsigned int v55; // eax
signed __int64 v56; // rax
int v57; // edx
unsigned int v58; // edx
int v59; // edi
int v60; // ebx
int v61; // eax
int v62; // ecx
int v63; // edx
unsigned int v64; // eax
signed __int64 v65; // rax
int v66; // edx
unsigned int v67; // eax
unsigned int v68; // edx
unsigned int v69; // eax
unsigned int v70; // eax
int v71; // ecx
int v72; // eax
int v73; // eax
int v74; // edx
unsigned int v75; // eax
signed __int64 v76; // rax
int v77; // edx
unsigned int v78; // eax
unsigned int v79; // edx
unsigned int v80; // eax
unsigned int v81; // eax
int v82; // eax
int v83; // ecx
int v84; // edi
int v85; // eax
int v86; // ecx
int v87; // edx
unsigned int v88; // eax
signed __int64 v89; // rax
int v90; // edx
unsigned int v91; // eax
unsigned int v92; // edx
unsigned int v93; // eax
unsigned int v94; // eax
int v95; // ecx
int v96; // edi
int v97; // ecx
unsigned int v98; // edx
unsigned int v99; // eax
unsigned int v100; // eax
unsigned int v101; // eax
unsigned int v102; // eax
unsigned int v103; // eax
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // edx
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // eax
unsigned int v110; // eax
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
unsigned int v115; // eax
unsigned int v116; // edx
unsigned int v117; // eax
unsigned int v118; // eax
unsigned int v119; // [esp+0h] [ebp-3Ch]
unsigned int v120; // [esp+0h] [ebp-3Ch]
unsigned int v121; // [esp+0h] [ebp-3Ch]
int v122; // [esp+4h] [ebp-38h]
unsigned int i; // [esp+8h] [ebp-34h]
unsigned int v124; // [esp+Ch] [ebp-30h]
int v125; // [esp+Ch] [ebp-30h]
int *v126; // [esp+10h] [ebp-2Ch]
unsigned int j; // [esp+14h] [ebp-28h]
unsigned int v128; // [esp+14h] [ebp-28h]
unsigned int v131; // [esp+20h] [ebp-1Ch]
unsigned int v132; // [esp+24h] [ebp-18h]
unsigned int v133; // [esp+28h] [ebp-14h]

v5 = *(_DWORD **)(a1 + 544); /*0x1001db6f*/
v6 = a3; /*0x1001dba1*/
v132 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1001dbb6*/
v133 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1001dbc0*/
v7 = *(_DWORD *)(a1 + 480); /*0x1001dbc4*/
v131 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1001dbcd*/
result = *(_DWORD *)(a1 + 476); /*0x1001dbd1*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1001dbd9*/
{
if ( a5 != 0 ) /*0x1001e245*/
{
v125 = *(_DWORD *)(a1 + 476); /*0x1001e24b*/
v122 = *(_DWORD *)(a1 + 468); /*0x1001e24f*/
v126 = a3; /*0x1001e253*/
for ( i = 0; i < a5; ++i ) /*0x1001e259*/
{
v51 = *(_DWORD *)(a1 + 52); /*0x1001e265*/
v52 = (v125 + v7) >> v122; /*0x1001e268*/
if ( v51 != 0 ) /*0x1001e26c*/
{
switch ( v51 ) /*0x1001e278*/
{
case 2: /*0x1001e278*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001ed92*/
v55 = 0; /*0x1001ed99*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001ed9b*/
break;
case 3: /*0x1001e278*/
v117 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001ed67*/
if ( v117 < 0x80000000 ) /*0x1001ed6f*/
{
*(_DWORD *)(a1 + 96) = v117; /*0x1001ed87*/
v55 = *(_DWORD *)(a1 + 64); /*0x1001ed8a*/
}
else
{
v55 = *(_DWORD *)(a1 + 64); /*0x1001ed71*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001ed74*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001ed7b*/
}
break;
case 6: /*0x1001e278*/
v116 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001ed38*/
v55 = 0; /*0x1001ed3b*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001ed43*/
if ( v116 < 0x80000000 ) /*0x1001ed4a*/
*(_DWORD *)(a1 + 96) = v116; /*0x1001ed55*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001ed4c*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001ed58*/
break;
case 4: /*0x1001e278*/
v58 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001e31f*/
*(_DWORD *)(a1 + 96) = v58; /*0x1001e321*/
if ( v58 != 0 ) /*0x1001e324*/
{
v55 = *(_DWORD *)(a1 + 64); /*0x1001e337*/
if ( v58 <= *(_DWORD *)(a1 + 100) ) /*0x1001e335*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001e33a*/
}
else
{
v55 = *(_DWORD *)(a1 + 64); /*0x1001e326*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001e329*/
}
break;
case 5: /*0x1001e278*/
v54 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001e2a7*/
*(_DWORD *)(a1 + 96) = v54; /*0x1001e2a9*/
v55 = *(_DWORD *)(a1 + 64); /*0x1001e2ae*/
if ( v54 == 0 ) /*0x1001e2ac*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001e2b1*/
break;
case 1: /*0x1001e278*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001e2d0*/
v56 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001e2e9*/
else
v56 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001e2d5*/
v57 = v56 >> 30; /*0x1001e2df*/
*(_DWORD *)(a1 + 96) = v57; /*0x1001e2e1*/
v55 = *(_DWORD *)(a1 + 64); /*0x1001e2fc*/
if ( v57 == 0 ) /*0x1001e2fa*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001e2ff*/
break;
default:
v55 = *(_DWORD *)(a1 + 64); /*0x1001e30d*/
break;
}
v59 = *(_DWORD *)(a1 + 108); /*0x1001e34a*/
v60 = ((v55 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v52 >> 3))) & 0x3FF; /*0x1001e361*/
if ( v59 != 0 ) /*0x1001e369*/
v53 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v60) * ((*(unsigned __int16 *)(a1 + 98) * v59) >> 15)) >> 15; /*0x1001e383*/
else
v53 = 0; /*0x1001e36b*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v55; /*0x1001e389*/
}
else
{
v53 = 0; /*0x1001e26e*/
}
v7 = v125; /*0x1001e38c*/
v61 = *(_DWORD *)(a1 + 144); /*0x1001e390*/
v125 = v53; /*0x1001e396*/
if ( v61 != 0 ) /*0x1001e39c*/
{
switch ( v61 ) /*0x1001e3a8*/
{
case 2: /*0x1001e3a8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001ed16*/
v128 = 0; /*0x1001ed22*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001ed26*/
break;
case 3: /*0x1001e3a8*/
v114 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ecd1*/
if ( v114 < 0x80000000 ) /*0x1001ecdc*/
{
*(_DWORD *)(a1 + 188) = v114; /*0x1001ed01*/
v128 = *(_DWORD *)(a1 + 156); /*0x1001ed0d*/
}
else
{
v115 = *(_DWORD *)(a1 + 156); /*0x1001ecde*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ece4*/
v128 = v115; /*0x1001ecee*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001ecf2*/
}
break;
case 6: /*0x1001e3a8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001ec87*/
v128 = 0; /*0x1001ec93*/
v113 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ec9d*/
if ( v113 < 0x80000000 ) /*0x1001eca8*/
*(_DWORD *)(a1 + 188) = v113; /*0x1001ecb6*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ecaa*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001ecbc*/
break;
case 4: /*0x1001e3a8*/
v68 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001e4a0*/
*(_DWORD *)(a1 + 188) = v68; /*0x1001e4a2*/
if ( v68 != 0 ) /*0x1001e4a8*/
{
if ( v68 > *(_DWORD *)(a1 + 192) ) /*0x1001e4c6*/
{
v128 = *(_DWORD *)(a1 + 156); /*0x1001e4e4*/
}
else
{
v70 = *(_DWORD *)(a1 + 156); /*0x1001e4c8*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001e4ce*/
v128 = v70; /*0x1001e4d8*/
}
}
else
{
v69 = *(_DWORD *)(a1 + 156); /*0x1001e4aa*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001e4b0*/
v128 = v69; /*0x1001e4ba*/
}
break;
case 5: /*0x1001e3a8*/
v63 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001e3e1*/
*(_DWORD *)(a1 + 188) = v63; /*0x1001e3e3*/
if ( v63 != 0 ) /*0x1001e3e9*/
{
v128 = *(_DWORD *)(a1 + 156); /*0x1001e40a*/
}
else
{
v64 = *(_DWORD *)(a1 + 156); /*0x1001e3eb*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001e3f1*/
v128 = v64; /*0x1001e3fb*/
}
break;
case 1: /*0x1001e3a8*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001e421*/
v65 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001e446*/
else
v65 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001e429*/
v66 = v65 >> 30; /*0x1001e436*/
*(_DWORD *)(a1 + 188) = v66; /*0x1001e438*/
if ( v66 != 0 ) /*0x1001e45d*/
{
v128 = *(_DWORD *)(a1 + 156); /*0x1001e47b*/
}
else
{
v67 = *(_DWORD *)(a1 + 156); /*0x1001e45f*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001e465*/
v128 = v67; /*0x1001e46f*/
}
break;
default:
v128 = *(_DWORD *)(a1 + 156); /*0x1001e487*/
break;
}
v71 = *(_DWORD *)(a1 + 200); /*0x1001e4ec*/
if ( v71 != 0 ) /*0x1001e4fa*/
v62 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v128 >> 22)) /*0x1001e51d*/
* ((*(unsigned __int16 *)(a1 + 190) * v71) >> 15)) >> 15;
else
v62 = 0; /*0x1001e4fc*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v128; /*0x1001e52a*/
}
else
{
v62 = 0; /*0x1001e39e*/
}
v72 = *(_DWORD *)(a1 + 236); /*0x1001e530*/
if ( v72 != 0 ) /*0x1001e538*/
{
switch ( v72 ) /*0x1001e544*/
{
case 2: /*0x1001e544*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001ec69*/
v120 = 0; /*0x1001ec75*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001ec78*/
break;
case 3: /*0x1001e544*/
v111 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001ec26*/
if ( v111 < 0x80000000 ) /*0x1001ec31*/
{
*(_DWORD *)(a1 + 280) = v111; /*0x1001ec55*/
v120 = *(_DWORD *)(a1 + 248); /*0x1001ec61*/
}
else
{
v112 = *(_DWORD *)(a1 + 248); /*0x1001ec33*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001ec39*/
v120 = v112; /*0x1001ec43*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001ec46*/
}
break;
case 6: /*0x1001e544*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001ebdd*/
v120 = 0; /*0x1001ebe9*/
v110 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001ebf2*/
if ( v110 < 0x80000000 ) /*0x1001ebfd*/
*(_DWORD *)(a1 + 280) = v110; /*0x1001ec0b*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001ebff*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001ec11*/
break;
case 4: /*0x1001e544*/
v79 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001e63b*/
*(_DWORD *)(a1 + 280) = v79; /*0x1001e63d*/
if ( v79 != 0 ) /*0x1001e643*/
{
if ( v79 > *(_DWORD *)(a1 + 284) ) /*0x1001e660*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1001e67d*/
}
else
{
v81 = *(_DWORD *)(a1 + 248); /*0x1001e662*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001e668*/
v120 = v81; /*0x1001e672*/
}
}
else
{
v80 = *(_DWORD *)(a1 + 248); /*0x1001e645*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001e64b*/
v120 = v80; /*0x1001e655*/
}
break;
case 5: /*0x1001e544*/
v74 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001e57d*/
*(_DWORD *)(a1 + 280) = v74; /*0x1001e57f*/
if ( v74 != 0 ) /*0x1001e585*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1001e5a5*/
}
else
{
v75 = *(_DWORD *)(a1 + 248); /*0x1001e587*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001e58d*/
v120 = v75; /*0x1001e597*/
}
break;
case 1: /*0x1001e544*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001e5bb*/
v76 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001e5e0*/
else
v76 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001e5c3*/
v77 = v76 >> 30; /*0x1001e5d0*/
*(_DWORD *)(a1 + 280) = v77; /*0x1001e5d2*/
if ( v77 != 0 ) /*0x1001e5fb*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1001e618*/
}
else
{
v78 = *(_DWORD *)(a1 + 248); /*0x1001e5fd*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001e603*/
v120 = v78; /*0x1001e60d*/
}
break;
default:
v120 = *(_DWORD *)(a1 + 248); /*0x1001e623*/
break;
}
v82 = *(_DWORD *)(a1 + 292); /*0x1001e69a*/
v83 = ((v120 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v62 >> 3))) & 0x3FF; /*0x1001e6a2*/
if ( v82 != 0 ) /*0x1001e6aa*/
v73 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v83) * ((*(unsigned __int16 *)(a1 + 282) * v82) >> 15)) >> 15; /*0x1001e6ca*/
else
v73 = 0; /*0x1001e6ac*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v120; /*0x1001e6d6*/
}
else
{
v73 = 0; /*0x1001e53a*/
}
v84 = v73 + v53; /*0x1001e6dc*/
v85 = *(_DWORD *)(a1 + 328); /*0x1001e6de*/
if ( v85 != 0 ) /*0x1001e6e6*/
{
switch ( v85 ) /*0x1001e6f2*/
{
case 2: /*0x1001e6f2*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001ebbf*/
v121 = 0; /*0x1001ebcb*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001ebce*/
break;
case 3: /*0x1001e6f2*/
v108 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001eb7c*/
if ( v108 < 0x80000000 ) /*0x1001eb87*/
{
*(_DWORD *)(a1 + 372) = v108; /*0x1001ebab*/
v121 = *(_DWORD *)(a1 + 340); /*0x1001ebb7*/
}
else
{
v109 = *(_DWORD *)(a1 + 340); /*0x1001eb89*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001eb8f*/
v121 = v109; /*0x1001eb99*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001eb9c*/
}
break;
case 6: /*0x1001e6f2*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001eda7*/
v121 = 0; /*0x1001edb3*/
v118 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001edbc*/
if ( v118 < 0x80000000 ) /*0x1001edc7*/
*(_DWORD *)(a1 + 372) = v118; /*0x1001edd5*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001edc9*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001eddb*/
break;
case 4: /*0x1001e6f2*/
v92 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001e7e5*/
*(_DWORD *)(a1 + 372) = v92; /*0x1001e7e7*/
if ( v92 != 0 ) /*0x1001e7ed*/
{
if ( v92 > *(_DWORD *)(a1 + 376) ) /*0x1001e80a*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1001e827*/
}
else
{
v94 = *(_DWORD *)(a1 + 340); /*0x1001e80c*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001e812*/
v121 = v94; /*0x1001e81c*/
}
}
else
{
v93 = *(_DWORD *)(a1 + 340); /*0x1001e7ef*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e7f5*/
v121 = v93; /*0x1001e7ff*/
}
break;
case 5: /*0x1001e6f2*/
v87 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001e72b*/
*(_DWORD *)(a1 + 372) = v87; /*0x1001e72d*/
if ( v87 != 0 ) /*0x1001e733*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1001e753*/
}
else
{
v88 = *(_DWORD *)(a1 + 340); /*0x1001e735*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e73b*/
v121 = v88; /*0x1001e745*/
}
break;
case 1: /*0x1001e6f2*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001e769*/
v89 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001e78e*/
else
v89 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001e771*/
v90 = v89 >> 30; /*0x1001e77e*/
*(_DWORD *)(a1 + 372) = v90; /*0x1001e780*/
if ( v90 != 0 ) /*0x1001e7a5*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1001e7c2*/
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x1001e7a7*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e7ad*/
v121 = v91; /*0x1001e7b7*/
}
break;
default:
v121 = *(_DWORD *)(a1 + 340); /*0x1001e7cd*/
break;
}
v95 = *(_DWORD *)(a1 + 384); /*0x1001e834*/
v96 = ((v121 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v84 >> 3))) & 0x3FF; /*0x1001e84c*/
if ( v95 != 0 ) /*0x1001e854*/
v86 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v96) * ((*(unsigned __int16 *)(a1 + 374) * v95) >> 15)) >> 15; /*0x1001e874*/
else
v86 = 0; /*0x1001e856*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v121; /*0x1001e880*/
}
else
{
v86 = 0; /*0x1001e6e8*/
}
v97 = *v5++ * (v86 >> 1); /*0x1001e894*/
v97 >>= 15; /*0x1001e89b*/
*a2++ = (int)(v97 * v132) >> 14; /*0x1001e8a4*/
*v126++ = (int)(v97 * v131) >> 14; /*0x1001e8bc*/
*a4++ = (int)(v133 * v97) >> 14; /*0x1001e8d0*/
}
result = v125; /*0x1001e8ec*/
}
}
else if ( a5 != 0 ) /*0x1001dbe5*/
{
for ( j = 0; j < a5; ++j ) /*0x1001dbed*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x1001dbf1*/
if ( v9 != 0 ) /*0x1001dbf6*/
{
switch ( v9 ) /*0x1001dc02*/
{
case 2: /*0x1001dc02*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001eb58*/
v12 = 0; /*0x1001eb5f*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001eb61*/
break;
case 3: /*0x1001dc02*/
v107 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001eb2d*/
if ( v107 < 0x80000000 ) /*0x1001eb35*/
{
*(_DWORD *)(a1 + 96) = v107; /*0x1001eb4d*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001eb50*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001eb37*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001eb3a*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001eb41*/
}
break;
case 6: /*0x1001dc02*/
v106 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001eafe*/
v12 = 0; /*0x1001eb01*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001eb09*/
if ( v106 < 0x80000000 ) /*0x1001eb10*/
*(_DWORD *)(a1 + 96) = v106; /*0x1001eb1b*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001eb12*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001eb1e*/
break;
case 4: /*0x1001dc02*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001dca9*/
*(_DWORD *)(a1 + 96) = v15; /*0x1001dcab*/
if ( v15 != 0 ) /*0x1001dcae*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001dcc1*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x1001dcbf*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001dcc4*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001dcb0*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001dcb3*/
}
break;
case 5: /*0x1001dc02*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001dc31*/
*(_DWORD *)(a1 + 96) = v11; /*0x1001dc33*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001dc38*/
if ( v11 == 0 ) /*0x1001dc36*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001dc3b*/
break;
case 1: /*0x1001dc02*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001dc5a*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001dc73*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001dc5f*/
v14 = v13 >> 30; /*0x1001dc69*/
*(_DWORD *)(a1 + 96) = v14; /*0x1001dc6b*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001dc86*/
if ( v14 == 0 ) /*0x1001dc84*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001dc89*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x1001dc97*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x1001dcd8*/
if ( v16 != 0 ) /*0x1001dcdd*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1001dcfa*/
else
v10 = 0; /*0x1001dcdf*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x1001dd00*/
}
else
{
v10 = 0; /*0x1001dbf8*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x1001dd03*/
if ( v17 != 0 ) /*0x1001dd0b*/
{
switch ( v17 ) /*0x1001dd17*/
{
case 2: /*0x1001dd17*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001eadc*/
v124 = 0; /*0x1001eae8*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001eaec*/
break;
case 3: /*0x1001dd17*/
v104 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ea97*/
if ( v104 < 0x80000000 ) /*0x1001eaa2*/
{
*(_DWORD *)(a1 + 188) = v104; /*0x1001eac7*/
v124 = *(_DWORD *)(a1 + 156); /*0x1001ead3*/
}
else
{
v105 = *(_DWORD *)(a1 + 156); /*0x1001eaa4*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001eaaa*/
v124 = v105; /*0x1001eab4*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001eab8*/
}
break;
case 6: /*0x1001dd17*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001ea4d*/
v124 = 0; /*0x1001ea59*/
v103 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ea63*/
if ( v103 < 0x80000000 ) /*0x1001ea6e*/
*(_DWORD *)(a1 + 188) = v103; /*0x1001ea7c*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ea70*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001ea82*/
break;
case 4: /*0x1001dd17*/
v24 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001de0f*/
*(_DWORD *)(a1 + 188) = v24; /*0x1001de11*/
if ( v24 != 0 ) /*0x1001de17*/
{
if ( v24 > *(_DWORD *)(a1 + 192) ) /*0x1001de35*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1001de53*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x1001de37*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001de3d*/
v124 = v26; /*0x1001de47*/
}
}
else
{
v25 = *(_DWORD *)(a1 + 156); /*0x1001de19*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001de1f*/
v124 = v25; /*0x1001de29*/
}
break;
case 5: /*0x1001dd17*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001dd50*/
*(_DWORD *)(a1 + 188) = v19; /*0x1001dd52*/
if ( v19 != 0 ) /*0x1001dd58*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1001dd79*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x1001dd5a*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001dd60*/
v124 = v20; /*0x1001dd6a*/
}
break;
case 1: /*0x1001dd17*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001dd90*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001ddb5*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001dd98*/
v22 = v21 >> 30; /*0x1001dda5*/
*(_DWORD *)(a1 + 188) = v22; /*0x1001dda7*/
if ( v22 != 0 ) /*0x1001ddcc*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1001ddea*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x1001ddce*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001ddd4*/
v124 = v23; /*0x1001ddde*/
}
break;
default:
v124 = *(_DWORD *)(a1 + 156); /*0x1001ddf6*/
break;
}
v27 = *(_DWORD *)(a1 + 200); /*0x1001de61*/
if ( v27 != 0 ) /*0x1001de69*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v124 >> 22)) * ((v27 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1001de8c*/
else
v18 = 0; /*0x1001de6b*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v124; /*0x1001de99*/
}
else
{
v18 = 0; /*0x1001dd0d*/
}
v28 = *(_DWORD *)(a1 + 236); /*0x1001de9f*/
if ( v28 != 0 ) /*0x1001dea7*/
{
switch ( v28 ) /*0x1001deb3*/
{
case 2: /*0x1001deb3*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001ea2f*/
v119 = 0; /*0x1001ea3b*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001ea3e*/
break;
case 3: /*0x1001deb3*/
v101 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001e9ec*/
if ( v101 < 0x80000000 ) /*0x1001e9f7*/
{
*(_DWORD *)(a1 + 280) = v101; /*0x1001ea1b*/
v119 = *(_DWORD *)(a1 + 248); /*0x1001ea27*/
}
else
{
v102 = *(_DWORD *)(a1 + 248); /*0x1001e9f9*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001e9ff*/
v119 = v102; /*0x1001ea09*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001ea0c*/
}
break;
case 6: /*0x1001deb3*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001e9a3*/
v119 = 0; /*0x1001e9af*/
v100 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001e9b8*/
if ( v100 < 0x80000000 ) /*0x1001e9c3*/
*(_DWORD *)(a1 + 280) = v100; /*0x1001e9d1*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001e9c5*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001e9d7*/
break;
case 4: /*0x1001deb3*/
v35 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001dfa9*/
*(_DWORD *)(a1 + 280) = v35; /*0x1001dfab*/
if ( v35 != 0 ) /*0x1001dfb1*/
{
if ( v35 > *(_DWORD *)(a1 + 284) ) /*0x1001dfce*/
{
v119 = *(_DWORD *)(a1 + 248); /*0x1001dfeb*/
}
else
{
v37 = *(_DWORD *)(a1 + 248); /*0x1001dfd0*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001dfd6*/
v119 = v37; /*0x1001dfe0*/
}
}
else
{
v36 = *(_DWORD *)(a1 + 248); /*0x1001dfb3*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001dfb9*/
v119 = v36; /*0x1001dfc3*/
}
break;
case 5: /*0x1001deb3*/
v30 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001deec*/
*(_DWORD *)(a1 + 280) = v30; /*0x1001deee*/
if ( v30 != 0 ) /*0x1001def4*/
{
v119 = *(_DWORD *)(a1 + 248); /*0x1001df14*/
}
else
{
v31 = *(_DWORD *)(a1 + 248); /*0x1001def6*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001defc*/
v119 = v31; /*0x1001df06*/
}
break;
case 1: /*0x1001deb3*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001df2a*/
v32 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001df4f*/
else
v32 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001df32*/
v33 = v32 >> 30; /*0x1001df3f*/
*(_DWORD *)(a1 + 280) = v33; /*0x1001df41*/
if ( v33 != 0 ) /*0x1001df69*/
{
v119 = *(_DWORD *)(a1 + 248); /*0x1001df86*/
}
else
{
v34 = *(_DWORD *)(a1 + 248); /*0x1001df6b*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001df71*/
v119 = v34; /*0x1001df7b*/
}
break;
default:
v119 = *(_DWORD *)(a1 + 248); /*0x1001df91*/
break;
}
v38 = *(_DWORD *)(a1 + 292); /*0x1001e00a*/
v39 = ((v119 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x1001e010*/
if ( v38 != 0 ) /*0x1001e018*/
v29 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v39) * ((v38 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1001e038*/
else
v29 = 0; /*0x1001e01a*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v119; /*0x1001e044*/
}
else
{
v29 = 0; /*0x1001dea9*/
}
v40 = v29 + v10; /*0x1001e04a*/
v41 = *(_DWORD *)(a1 + 328); /*0x1001e04c*/
if ( v41 != 0 ) /*0x1001e054*/
{
switch ( v41 ) /*0x1001e060*/
{
case 2: /*0x1001e060*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001e988*/
v44 = 0; /*0x1001e992*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001e994*/
break;
case 3: /*0x1001e060*/
v99 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001e94b*/
if ( v99 < 0x80000000 ) /*0x1001e956*/
{
*(_DWORD *)(a1 + 372) = v99; /*0x1001e977*/
v44 = *(_DWORD *)(a1 + 340); /*0x1001e97d*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x1001e958*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001e95e*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001e968*/
}
break;
case 6: /*0x1001e060*/
v98 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001e90a*/
v44 = 0; /*0x1001e910*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001e918*/
if ( v98 < 0x80000000 ) /*0x1001e922*/
*(_DWORD *)(a1 + 372) = v98; /*0x1001e930*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001e924*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001e936*/
break;
case 4: /*0x1001e060*/
v47 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001e144*/
*(_DWORD *)(a1 + 372) = v47; /*0x1001e146*/
if ( v47 != 0 ) /*0x1001e14c*/
{
v44 = *(_DWORD *)(a1 + 340); /*0x1001e168*/
if ( v47 <= *(_DWORD *)(a1 + 376) ) /*0x1001e166*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001e16e*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x1001e14e*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e154*/
}
break;
case 5: /*0x1001e060*/
v43 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001e099*/
*(_DWORD *)(a1 + 372) = v43; /*0x1001e09b*/
v44 = *(_DWORD *)(a1 + 340); /*0x1001e0a3*/
if ( v43 == 0 ) /*0x1001e0a1*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e0a9*/
break;
case 1: /*0x1001e060*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001e0d1*/
v45 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001e0f6*/
else
v45 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001e0d9*/
v46 = v45 >> 30; /*0x1001e0e6*/
*(_DWORD *)(a1 + 372) = v46; /*0x1001e0e8*/
v44 = *(_DWORD *)(a1 + 340); /*0x1001e10f*/
if ( v46 == 0 ) /*0x1001e10d*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001e115*/
break;
default:
v44 = *(_DWORD *)(a1 + 340); /*0x1001e129*/
break;
}
v48 = *(_DWORD *)(a1 + 384); /*0x1001e19b*/
v49 = ((v44 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v40 >> 3))) & 0x3FF; /*0x1001e1a1*/
if ( v48 != 0 ) /*0x1001e1a9*/
v42 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v49) * ((v48 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1001e1c9*/
else
v42 = 0; /*0x1001e1ab*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v44; /*0x1001e1d2*/
}
else
{
v42 = 0; /*0x1001e056*/
}
v50 = (*v5 * (v42 >> 1)) >> 15; /*0x1001e1ea*/
*a2 = (int)(v50 * v132) >> 14; /*0x1001e1fb*/
*v6 = (int)(v50 * v131) >> 14; /*0x1001e204*/
*a4 = (int)(v133 * v50) >> 14; /*0x1001e209*/
++a2; /*0x1001e212*/
++v6; /*0x1001e21a*/
++a4; /*0x1001e220*/
++v5; /*0x1001e224*/
}
result = 0; /*0x1001e236*/
v7 = 0; /*0x1001e238*/
}
else
{
result = 0; /*0x1001eb6d*/
v7 = 0; /*0x1001eb6f*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1001e8f0*/
*(_DWORD *)(a1 + 480) = v7; /*0x1001e8f6*/
return result; /*0x1001e8fc*/
}
