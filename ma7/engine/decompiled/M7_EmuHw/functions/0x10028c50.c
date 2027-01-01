// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028C50
// address: 0x10028c50
// end: 0x10029f06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028C50(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int *v5; // esi
_DWORD *v6; // edi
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
unsigned int v23; // edx
int v24; // edx
int v25; // ebx
int v26; // eax
int v27; // ebx
int v28; // edx
unsigned int v29; // eax
signed __int64 v30; // rax
int v31; // edx
unsigned int v32; // edx
int v33; // edx
int v34; // ecx
int v35; // eax
int v36; // eax
int v37; // edx
unsigned int v38; // edx
signed __int64 v39; // rax
int v40; // edx
unsigned int v41; // edx
int v42; // ecx
int v43; // ebx
__int64 v44; // rax
int v45; // ecx
_DWORD *v46; // esi
int v47; // eax
int v48; // ebx
int v49; // edi
int v50; // edx
unsigned int v51; // eax
signed __int64 v52; // rax
int v53; // edx
unsigned int v54; // edx
int v55; // edi
int v56; // ebx
int v57; // eax
int v58; // ecx
int v59; // edx
unsigned int v60; // eax
signed __int64 v61; // rax
int v62; // edx
unsigned int v63; // eax
unsigned int v64; // edx
unsigned int v65; // eax
unsigned int v66; // eax
int v67; // ecx
int v68; // edi
int v69; // eax
int v70; // edi
int v71; // edx
unsigned int v72; // eax
signed __int64 v73; // rax
int v74; // edx
unsigned int v75; // eax
unsigned int v76; // edx
unsigned int v77; // eax
unsigned int v78; // eax
int v79; // edi
int v80; // ecx
int v81; // eax
int v82; // eax
int v83; // edx
unsigned int v84; // eax
signed __int64 v85; // rax
int v86; // edx
unsigned int v87; // eax
unsigned int v88; // edx
unsigned int v89; // eax
unsigned int v90; // eax
int v91; // eax
int v92; // edi
__int64 v93; // rax
int v94; // edi
unsigned int v95; // eax
unsigned int v96; // eax
unsigned int v97; // edx
unsigned int v98; // eax
unsigned int v99; // edx
unsigned int v100; // eax
unsigned int v101; // edx
unsigned int v102; // eax
unsigned int v103; // eax
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // eax
unsigned int v110; // eax
unsigned int v111; // edx
unsigned int v112; // eax
unsigned int v113; // eax
int v114; // [esp+0h] [ebp-3Ch]
unsigned int i; // [esp+4h] [ebp-38h]
int v116; // [esp+8h] [ebp-34h]
_DWORD *v117; // [esp+Ch] [ebp-30h]
unsigned int j; // [esp+10h] [ebp-2Ch]
unsigned int v119; // [esp+10h] [ebp-2Ch]
unsigned int v120; // [esp+10h] [ebp-2Ch]
unsigned int v121; // [esp+10h] [ebp-2Ch]
int *v122; // [esp+14h] [ebp-28h]
_DWORD *v124; // [esp+1Ch] [ebp-20h]
signed int v125; // [esp+20h] [ebp-1Ch]
signed int v126; // [esp+24h] [ebp-18h]
signed int v127; // [esp+28h] [ebp-14h]

v5 = *(int **)(a1 + 544); /*0x10028c5b*/
v6 = a3; /*0x10028c72*/
v7 = *(_DWORD *)(a1 + 480); /*0x10028c7a*/
v124 = a2; /*0x10028c83*/
v126 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x10028cab*/
v125 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x10028caf*/
result = *(_DWORD *)(a1 + 476); /*0x10028cb3*/
v127 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10028cb9*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x10028cc5*/
{
if ( a5 != 0 ) /*0x10029327*/
{
v116 = *(_DWORD *)(a1 + 476); /*0x1002932d*/
v114 = *(_DWORD *)(a1 + 468); /*0x10029331*/
v122 = *(int **)(a1 + 544); /*0x10029334*/
v46 = a2; /*0x10029338*/
v117 = a3; /*0x1002933c*/
for ( i = 0; i < a5; ++i ) /*0x10029342*/
{
v47 = *(_DWORD *)(a1 + 52); /*0x1002934d*/
v48 = (v116 + v7) >> v114; /*0x10029350*/
if ( v47 != 0 ) /*0x10029354*/
{
switch ( v47 ) /*0x10029360*/
{
case 2: /*0x10029360*/
*(_DWORD *)(a1 + 64) = 0; /*0x10029ead*/
v51 = 0; /*0x10029eb4*/
*(_DWORD *)(a1 + 52) = 3; /*0x10029eb6*/
break;
case 3: /*0x10029360*/
v112 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10029e82*/
if ( v112 < 0x80000000 ) /*0x10029e8a*/
{
*(_DWORD *)(a1 + 96) = v112; /*0x10029ea2*/
v51 = *(_DWORD *)(a1 + 64); /*0x10029ea5*/
}
else
{
v51 = *(_DWORD *)(a1 + 64); /*0x10029e8c*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10029e8f*/
*(_DWORD *)(a1 + 52) = 4; /*0x10029e96*/
}
break;
case 6: /*0x10029360*/
v111 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10029e53*/
v51 = 0; /*0x10029e56*/
*(_DWORD *)(a1 + 64) = 0; /*0x10029e5e*/
if ( v111 < 0x80000000 ) /*0x10029e65*/
*(_DWORD *)(a1 + 96) = v111; /*0x10029e70*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10029e67*/
*(_DWORD *)(a1 + 52) = 1; /*0x10029e73*/
break;
case 4: /*0x10029360*/
v54 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10029407*/
*(_DWORD *)(a1 + 96) = v54; /*0x10029409*/
if ( v54 != 0 ) /*0x1002940c*/
{
v51 = *(_DWORD *)(a1 + 64); /*0x1002941f*/
if ( v54 <= *(_DWORD *)(a1 + 100) ) /*0x1002941d*/
*(_DWORD *)(a1 + 52) = 5; /*0x10029422*/
}
else
{
v51 = *(_DWORD *)(a1 + 64); /*0x1002940e*/
*(_DWORD *)(a1 + 52) = 0; /*0x10029411*/
}
break;
case 5: /*0x10029360*/
v50 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002938f*/
*(_DWORD *)(a1 + 96) = v50; /*0x10029391*/
v51 = *(_DWORD *)(a1 + 64); /*0x10029396*/
if ( v50 == 0 ) /*0x10029394*/
*(_DWORD *)(a1 + 52) = 0; /*0x10029399*/
break;
case 1: /*0x10029360*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x100293b8*/
v52 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100293d1*/
else
v52 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100293bd*/
v53 = v52 >> 30; /*0x100293c7*/
*(_DWORD *)(a1 + 96) = v53; /*0x100293c9*/
v51 = *(_DWORD *)(a1 + 64); /*0x100293e4*/
if ( v53 == 0 ) /*0x100293e2*/
*(_DWORD *)(a1 + 52) = 0; /*0x100293e7*/
break;
default:
v51 = *(_DWORD *)(a1 + 64); /*0x100293f5*/
break;
}
v55 = *(_DWORD *)(a1 + 108); /*0x10029432*/
v56 = ((v51 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v48 >> 3))) & 0x3FF; /*0x10029449*/
if ( v55 != 0 ) /*0x10029451*/
v49 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v56) * ((*(unsigned __int16 *)(a1 + 98) * v55) >> 15)) >> 15; /*0x1002946b*/
else
v49 = 0; /*0x10029453*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v51; /*0x10029471*/
}
else
{
v49 = 0; /*0x10029356*/
}
v7 = v116; /*0x10029474*/
v57 = *(_DWORD *)(a1 + 144); /*0x10029478*/
v116 = v49; /*0x1002947e*/
if ( v57 != 0 ) /*0x10029484*/
{
switch ( v57 ) /*0x10029490*/
{
case 2: /*0x10029490*/
*(_DWORD *)(a1 + 156) = 0; /*0x10029e31*/
v119 = 0; /*0x10029e3d*/
*(_DWORD *)(a1 + 144) = 3; /*0x10029e41*/
break;
case 3: /*0x10029490*/
v109 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10029dec*/
if ( v109 < 0x80000000 ) /*0x10029df7*/
{
*(_DWORD *)(a1 + 188) = v109; /*0x10029e1c*/
v119 = *(_DWORD *)(a1 + 156); /*0x10029e28*/
}
else
{
v110 = *(_DWORD *)(a1 + 156); /*0x10029df9*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10029dff*/
v119 = v110; /*0x10029e09*/
*(_DWORD *)(a1 + 144) = 4; /*0x10029e0d*/
}
break;
case 6: /*0x10029490*/
*(_DWORD *)(a1 + 156) = 0; /*0x10029da2*/
v119 = 0; /*0x10029dae*/
v108 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10029db8*/
if ( v108 < 0x80000000 ) /*0x10029dc3*/
*(_DWORD *)(a1 + 188) = v108; /*0x10029dd1*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10029dc5*/
*(_DWORD *)(a1 + 144) = 1; /*0x10029dd7*/
break;
case 4: /*0x10029490*/
v64 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10029588*/
*(_DWORD *)(a1 + 188) = v64; /*0x1002958a*/
if ( v64 != 0 ) /*0x10029590*/
{
if ( v64 > *(_DWORD *)(a1 + 192) ) /*0x100295ae*/
{
v119 = *(_DWORD *)(a1 + 156); /*0x100295cc*/
}
else
{
v66 = *(_DWORD *)(a1 + 156); /*0x100295b0*/
*(_DWORD *)(a1 + 144) = 5; /*0x100295b6*/
v119 = v66; /*0x100295c0*/
}
}
else
{
v65 = *(_DWORD *)(a1 + 156); /*0x10029592*/
*(_DWORD *)(a1 + 144) = 0; /*0x10029598*/
v119 = v65; /*0x100295a2*/
}
break;
case 5: /*0x10029490*/
v59 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100294c9*/
*(_DWORD *)(a1 + 188) = v59; /*0x100294cb*/
if ( v59 != 0 ) /*0x100294d1*/
{
v119 = *(_DWORD *)(a1 + 156); /*0x100294f2*/
}
else
{
v60 = *(_DWORD *)(a1 + 156); /*0x100294d3*/
*(_DWORD *)(a1 + 144) = 0; /*0x100294d9*/
v119 = v60; /*0x100294e3*/
}
break;
case 1: /*0x10029490*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10029509*/
v61 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002952e*/
else
v61 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10029511*/
v62 = v61 >> 30; /*0x1002951e*/
*(_DWORD *)(a1 + 188) = v62; /*0x10029520*/
if ( v62 != 0 ) /*0x10029545*/
{
v119 = *(_DWORD *)(a1 + 156); /*0x10029563*/
}
else
{
v63 = *(_DWORD *)(a1 + 156); /*0x10029547*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002954d*/
v119 = v63; /*0x10029557*/
}
break;
default:
v119 = *(_DWORD *)(a1 + 156); /*0x1002956f*/
break;
}
v67 = *(_DWORD *)(a1 + 200); /*0x100295db*/
v68 = ((v119 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v49 >> 3))) & 0x3FF; /*0x100295f3*/
if ( v67 != 0 ) /*0x100295fb*/
v58 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v68) * ((*(unsigned __int16 *)(a1 + 190) * v67) >> 15)) >> 15; /*0x1002961b*/
else
v58 = 0; /*0x100295fd*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v119; /*0x10029628*/
}
else
{
v58 = 0; /*0x10029486*/
}
v69 = *(_DWORD *)(a1 + 236); /*0x1002962e*/
if ( v69 != 0 ) /*0x10029636*/
{
switch ( v69 ) /*0x10029642*/
{
case 2: /*0x10029642*/
*(_DWORD *)(a1 + 248) = 0; /*0x10029d83*/
v120 = 0; /*0x10029d8f*/
*(_DWORD *)(a1 + 236) = 3; /*0x10029d93*/
break;
case 3: /*0x10029642*/
v106 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10029d3e*/
if ( v106 < 0x80000000 ) /*0x10029d49*/
{
*(_DWORD *)(a1 + 280) = v106; /*0x10029d6e*/
v120 = *(_DWORD *)(a1 + 248); /*0x10029d7a*/
}
else
{
v107 = *(_DWORD *)(a1 + 248); /*0x10029d4b*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10029d51*/
v120 = v107; /*0x10029d5b*/
*(_DWORD *)(a1 + 236) = 4; /*0x10029d5f*/
}
break;
case 6: /*0x10029642*/
*(_DWORD *)(a1 + 248) = 0; /*0x10029cf4*/
v120 = 0; /*0x10029d00*/
v105 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10029d0a*/
if ( v105 < 0x80000000 ) /*0x10029d15*/
*(_DWORD *)(a1 + 280) = v105; /*0x10029d23*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10029d17*/
*(_DWORD *)(a1 + 236) = 1; /*0x10029d29*/
break;
case 4: /*0x10029642*/
v76 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002973a*/
*(_DWORD *)(a1 + 280) = v76; /*0x1002973c*/
if ( v76 != 0 ) /*0x10029742*/
{
if ( v76 > *(_DWORD *)(a1 + 284) ) /*0x10029760*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1002977e*/
}
else
{
v78 = *(_DWORD *)(a1 + 248); /*0x10029762*/
*(_DWORD *)(a1 + 236) = 5; /*0x10029768*/
v120 = v78; /*0x10029772*/
}
}
else
{
v77 = *(_DWORD *)(a1 + 248); /*0x10029744*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002974a*/
v120 = v77; /*0x10029754*/
}
break;
case 5: /*0x10029642*/
v71 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002967b*/
*(_DWORD *)(a1 + 280) = v71; /*0x1002967d*/
if ( v71 != 0 ) /*0x10029683*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x100296a4*/
}
else
{
v72 = *(_DWORD *)(a1 + 248); /*0x10029685*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002968b*/
v120 = v72; /*0x10029695*/
}
break;
case 1: /*0x10029642*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x100296bb*/
v73 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x100296e0*/
else
v73 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x100296c3*/
v74 = v73 >> 30; /*0x100296d0*/
*(_DWORD *)(a1 + 280) = v74; /*0x100296d2*/
if ( v74 != 0 ) /*0x100296f7*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x10029715*/
}
else
{
v75 = *(_DWORD *)(a1 + 248); /*0x100296f9*/
*(_DWORD *)(a1 + 236) = 0; /*0x100296ff*/
v120 = v75; /*0x10029709*/
}
break;
default:
v120 = *(_DWORD *)(a1 + 248); /*0x10029721*/
break;
}
v79 = *(_DWORD *)(a1 + 292); /*0x1002978d*/
v80 = ((v120 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v58 >> 3))) & 0x3FF; /*0x100297a5*/
if ( v79 != 0 ) /*0x100297ad*/
v70 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v80) * ((*(unsigned __int16 *)(a1 + 282) * v79) >> 15)) >> 15; /*0x100297cd*/
else
v70 = 0; /*0x100297af*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v120; /*0x100297da*/
}
else
{
v70 = 0; /*0x10029638*/
}
v81 = *(_DWORD *)(a1 + 328); /*0x100297e0*/
if ( v81 != 0 ) /*0x100297e8*/
{
switch ( v81 ) /*0x100297f4*/
{
case 2: /*0x100297f4*/
*(_DWORD *)(a1 + 340) = 0; /*0x10029cd5*/
v121 = 0; /*0x10029ce1*/
*(_DWORD *)(a1 + 328) = 3; /*0x10029ce5*/
break;
case 3: /*0x100297f4*/
v103 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10029c90*/
if ( v103 < 0x80000000 ) /*0x10029c9b*/
{
*(_DWORD *)(a1 + 372) = v103; /*0x10029cc0*/
v121 = *(_DWORD *)(a1 + 340); /*0x10029ccc*/
}
else
{
v104 = *(_DWORD *)(a1 + 340); /*0x10029c9d*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10029ca3*/
v121 = v104; /*0x10029cad*/
*(_DWORD *)(a1 + 328) = 4; /*0x10029cb1*/
}
break;
case 6: /*0x100297f4*/
*(_DWORD *)(a1 + 340) = 0; /*0x10029ec2*/
v121 = 0; /*0x10029ece*/
v113 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10029ed8*/
if ( v113 < 0x80000000 ) /*0x10029ee3*/
*(_DWORD *)(a1 + 372) = v113; /*0x10029ef1*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10029ee5*/
*(_DWORD *)(a1 + 328) = 1; /*0x10029ef7*/
break;
case 4: /*0x100297f4*/
v88 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100298ec*/
*(_DWORD *)(a1 + 372) = v88; /*0x100298ee*/
if ( v88 != 0 ) /*0x100298f4*/
{
if ( v88 > *(_DWORD *)(a1 + 376) ) /*0x10029912*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x10029930*/
}
else
{
v90 = *(_DWORD *)(a1 + 340); /*0x10029914*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002991a*/
v121 = v90; /*0x10029924*/
}
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x100298f6*/
*(_DWORD *)(a1 + 328) = 0; /*0x100298fc*/
v121 = v89; /*0x10029906*/
}
break;
case 5: /*0x100297f4*/
v83 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002982d*/
*(_DWORD *)(a1 + 372) = v83; /*0x1002982f*/
if ( v83 != 0 ) /*0x10029835*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x10029856*/
}
else
{
v84 = *(_DWORD *)(a1 + 340); /*0x10029837*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002983d*/
v121 = v84; /*0x10029847*/
}
break;
case 1: /*0x100297f4*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002986d*/
v85 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10029892*/
else
v85 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10029875*/
v86 = v85 >> 30; /*0x10029882*/
*(_DWORD *)(a1 + 372) = v86; /*0x10029884*/
if ( v86 != 0 ) /*0x100298a9*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x100298c7*/
}
else
{
v87 = *(_DWORD *)(a1 + 340); /*0x100298ab*/
*(_DWORD *)(a1 + 328) = 0; /*0x100298b1*/
v121 = v87; /*0x100298bb*/
}
break;
default:
v121 = *(_DWORD *)(a1 + 340); /*0x100298d3*/
break;
}
v91 = *(_DWORD *)(a1 + 384); /*0x1002994f*/
v92 = ((v121 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v70 >> 3))) & 0x3FF; /*0x10029957*/
if ( v91 != 0 ) /*0x1002995f*/
v82 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v92) * ((*(unsigned __int16 *)(a1 + 374) * v91) >> 15)) >> 15; /*0x1002997f*/
else
v82 = 0; /*0x10029961*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v121; /*0x1002998c*/
}
else
{
v82 = 0; /*0x100297ea*/
}
v93 = (int)sub_10032F18(a1: v82) * (__int64)*v122++; /*0x100299a6*/
v94 = v93 >> 15; /*0x100299bd*/
*v46++ = (v94 * (__int64)v126) >> 15; /*0x100299c9*/
*v117++ = (v125 * (__int64)v94) >> 15; /*0x100299de*/
*a4++ = (v127 * (__int64)v94) >> 15; /*0x100299fb*/
}
result = v116; /*0x10029a1b*/
}
}
else if ( a5 != 0 ) /*0x10028cd1*/
{
for ( j = 0; j < a5; ++j ) /*0x10028cd9*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x10028cdd*/
if ( v9 != 0 ) /*0x10028ce2*/
{
switch ( v9 ) /*0x10028cee*/
{
case 2: /*0x10028cee*/
*(_DWORD *)(a1 + 64) = 0; /*0x10029c6c*/
v12 = 0; /*0x10029c73*/
*(_DWORD *)(a1 + 52) = 3; /*0x10029c75*/
break;
case 3: /*0x10028cee*/
v102 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10029c41*/
if ( v102 < 0x80000000 ) /*0x10029c49*/
{
*(_DWORD *)(a1 + 96) = v102; /*0x10029c61*/
v12 = *(_DWORD *)(a1 + 64); /*0x10029c64*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10029c4b*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10029c4e*/
*(_DWORD *)(a1 + 52) = 4; /*0x10029c55*/
}
break;
case 6: /*0x10028cee*/
v101 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10029c12*/
v12 = 0; /*0x10029c15*/
*(_DWORD *)(a1 + 64) = 0; /*0x10029c1d*/
if ( v101 < 0x80000000 ) /*0x10029c24*/
*(_DWORD *)(a1 + 96) = v101; /*0x10029c2f*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10029c26*/
*(_DWORD *)(a1 + 52) = 1; /*0x10029c32*/
break;
case 4: /*0x10028cee*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10028d95*/
*(_DWORD *)(a1 + 96) = v15; /*0x10028d97*/
if ( v15 != 0 ) /*0x10028d9a*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x10028dad*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x10028dab*/
*(_DWORD *)(a1 + 52) = 5; /*0x10028db0*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10028d9c*/
*(_DWORD *)(a1 + 52) = 0; /*0x10028d9f*/
}
break;
case 5: /*0x10028cee*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10028d1d*/
*(_DWORD *)(a1 + 96) = v11; /*0x10028d1f*/
v12 = *(_DWORD *)(a1 + 64); /*0x10028d24*/
if ( v11 == 0 ) /*0x10028d22*/
*(_DWORD *)(a1 + 52) = 0; /*0x10028d27*/
break;
case 1: /*0x10028cee*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10028d46*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10028d5f*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10028d4b*/
v14 = v13 >> 30; /*0x10028d55*/
*(_DWORD *)(a1 + 96) = v14; /*0x10028d57*/
v12 = *(_DWORD *)(a1 + 64); /*0x10028d72*/
if ( v14 == 0 ) /*0x10028d70*/
*(_DWORD *)(a1 + 52) = 0; /*0x10028d75*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x10028d83*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x10028dc5*/
if ( v16 != 0 ) /*0x10028dca*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x10028de8*/
else
v10 = 0; /*0x10028dcc*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x10028dee*/
}
else
{
v10 = 0; /*0x10028ce4*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x10028df1*/
if ( v17 != 0 ) /*0x10028df9*/
{
switch ( v17 ) /*0x10028e05*/
{
case 2: /*0x10028e05*/
*(_DWORD *)(a1 + 156) = 0; /*0x10029bf4*/
v20 = 0; /*0x10029bfe*/
*(_DWORD *)(a1 + 144) = 3; /*0x10029c00*/
break;
case 3: /*0x10028e05*/
v100 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10029bb7*/
if ( v100 < 0x80000000 ) /*0x10029bc2*/
{
*(_DWORD *)(a1 + 188) = v100; /*0x10029be3*/
v20 = *(_DWORD *)(a1 + 156); /*0x10029be9*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x10029bc4*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10029bca*/
*(_DWORD *)(a1 + 144) = 4; /*0x10029bd4*/
}
break;
case 6: /*0x10028e05*/
v99 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10029b76*/
v20 = 0; /*0x10029b7c*/
*(_DWORD *)(a1 + 156) = 0; /*0x10029b84*/
if ( v99 < 0x80000000 ) /*0x10029b8e*/
*(_DWORD *)(a1 + 188) = v99; /*0x10029b9c*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10029b90*/
*(_DWORD *)(a1 + 144) = 1; /*0x10029ba2*/
break;
case 4: /*0x10028e05*/
v23 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10028ee9*/
*(_DWORD *)(a1 + 188) = v23; /*0x10028eeb*/
if ( v23 != 0 ) /*0x10028ef1*/
{
v20 = *(_DWORD *)(a1 + 156); /*0x10028f0d*/
if ( v23 <= *(_DWORD *)(a1 + 192) ) /*0x10028f0b*/
*(_DWORD *)(a1 + 144) = 5; /*0x10028f13*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x10028ef3*/
*(_DWORD *)(a1 + 144) = 0; /*0x10028ef9*/
}
break;
case 5: /*0x10028e05*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10028e3e*/
*(_DWORD *)(a1 + 188) = v19; /*0x10028e40*/
v20 = *(_DWORD *)(a1 + 156); /*0x10028e48*/
if ( v19 == 0 ) /*0x10028e46*/
*(_DWORD *)(a1 + 144) = 0; /*0x10028e4e*/
break;
case 1: /*0x10028e05*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10028e76*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10028e9b*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10028e7e*/
v22 = v21 >> 30; /*0x10028e8b*/
*(_DWORD *)(a1 + 188) = v22; /*0x10028e8d*/
v20 = *(_DWORD *)(a1 + 156); /*0x10028eb4*/
if ( v22 == 0 ) /*0x10028eb2*/
*(_DWORD *)(a1 + 144) = 0; /*0x10028eba*/
break;
default:
v20 = *(_DWORD *)(a1 + 156); /*0x10028ece*/
break;
}
v24 = *(_DWORD *)(a1 + 200); /*0x10028f39*/
v25 = ((v20 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v10 >> 3))) & 0x3FF; /*0x10028f46*/
if ( v24 != 0 ) /*0x10028f4e*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v25) * ((v24 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x10028f6e*/
else
v18 = 0; /*0x10028f50*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v20; /*0x10028f77*/
}
else
{
v18 = 0; /*0x10028dfb*/
}
v26 = *(_DWORD *)(a1 + 236); /*0x10028f7d*/
if ( v26 != 0 ) /*0x10028f85*/
{
switch ( v26 ) /*0x10028f91*/
{
case 2: /*0x10028f91*/
*(_DWORD *)(a1 + 248) = 0; /*0x10029b55*/
v29 = 0; /*0x10029b5f*/
*(_DWORD *)(a1 + 236) = 3; /*0x10029b61*/
break;
case 3: /*0x10028f91*/
v98 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10029b18*/
if ( v98 < 0x80000000 ) /*0x10029b23*/
{
*(_DWORD *)(a1 + 280) = v98; /*0x10029b44*/
v29 = *(_DWORD *)(a1 + 248); /*0x10029b4a*/
}
else
{
v29 = *(_DWORD *)(a1 + 248); /*0x10029b25*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10029b2b*/
*(_DWORD *)(a1 + 236) = 4; /*0x10029b35*/
}
break;
case 6: /*0x10028f91*/
v97 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10029ad7*/
v29 = 0; /*0x10029add*/
*(_DWORD *)(a1 + 248) = 0; /*0x10029ae5*/
if ( v97 < 0x80000000 ) /*0x10029aef*/
*(_DWORD *)(a1 + 280) = v97; /*0x10029afd*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10029af1*/
*(_DWORD *)(a1 + 236) = 1; /*0x10029b03*/
break;
case 4: /*0x10028f91*/
v32 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10029075*/
*(_DWORD *)(a1 + 280) = v32; /*0x10029077*/
if ( v32 != 0 ) /*0x1002907d*/
{
v29 = *(_DWORD *)(a1 + 248); /*0x10029099*/
if ( v32 <= *(_DWORD *)(a1 + 284) ) /*0x10029097*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002909f*/
}
else
{
v29 = *(_DWORD *)(a1 + 248); /*0x1002907f*/
*(_DWORD *)(a1 + 236) = 0; /*0x10029085*/
}
break;
case 5: /*0x10028f91*/
v28 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10028fca*/
*(_DWORD *)(a1 + 280) = v28; /*0x10028fcc*/
v29 = *(_DWORD *)(a1 + 248); /*0x10028fd4*/
if ( v28 == 0 ) /*0x10028fd2*/
*(_DWORD *)(a1 + 236) = 0; /*0x10028fda*/
break;
case 1: /*0x10028f91*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10029002*/
v30 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10029027*/
else
v30 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002900a*/
v31 = v30 >> 30; /*0x10029017*/
*(_DWORD *)(a1 + 280) = v31; /*0x10029019*/
v29 = *(_DWORD *)(a1 + 248); /*0x10029040*/
if ( v31 == 0 ) /*0x1002903e*/
*(_DWORD *)(a1 + 236) = 0; /*0x10029046*/
break;
default:
v29 = *(_DWORD *)(a1 + 248); /*0x1002905a*/
break;
}
v33 = *(_DWORD *)(a1 + 292); /*0x100290c5*/
v34 = ((v29 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x100290d2*/
if ( v33 != 0 ) /*0x100290da*/
v27 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v34) * ((v33 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x100290fa*/
else
v27 = 0; /*0x100290dc*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v29; /*0x10029103*/
}
else
{
v27 = 0; /*0x10028f87*/
}
v35 = *(_DWORD *)(a1 + 328); /*0x10029109*/
if ( v35 != 0 ) /*0x10029111*/
{
switch ( v35 ) /*0x1002911d*/
{
case 2: /*0x1002911d*/
*(_DWORD *)(a1 + 340) = 0; /*0x10029ab6*/
v38 = 0; /*0x10029ac0*/
*(_DWORD *)(a1 + 328) = 3; /*0x10029ac2*/
break;
case 3: /*0x1002911d*/
v96 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10029a79*/
v38 = *(_DWORD *)(a1 + 340); /*0x10029a86*/
if ( v96 < 0x80000000 ) /*0x10029a84*/
{
*(_DWORD *)(a1 + 372) = v96; /*0x10029aab*/
}
else
{
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10029a8c*/
*(_DWORD *)(a1 + 328) = 4; /*0x10029a96*/
}
break;
case 6: /*0x1002911d*/
v95 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10029a39*/
v38 = 0; /*0x10029a3f*/
*(_DWORD *)(a1 + 340) = 0; /*0x10029a46*/
if ( v95 < 0x80000000 ) /*0x10029a50*/
*(_DWORD *)(a1 + 372) = v95; /*0x10029a5e*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10029a52*/
*(_DWORD *)(a1 + 328) = 1; /*0x10029a64*/
break;
case 4: /*0x1002911d*/
v41 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10029201*/
*(_DWORD *)(a1 + 372) = v41; /*0x10029203*/
if ( v41 != 0 ) /*0x10029209*/
{
if ( v41 > *(_DWORD *)(a1 + 376) ) /*0x10029223*/
{
v38 = *(_DWORD *)(a1 + 340); /*0x10029237*/
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x10029225*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002922b*/
}
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x1002920b*/
*(_DWORD *)(a1 + 328) = 0; /*0x10029211*/
}
break;
case 5: /*0x1002911d*/
v37 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10029156*/
*(_DWORD *)(a1 + 372) = v37; /*0x10029158*/
if ( v37 != 0 ) /*0x1002915e*/
{
v38 = *(_DWORD *)(a1 + 340); /*0x10029175*/
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x10029160*/
*(_DWORD *)(a1 + 328) = 0; /*0x10029166*/
}
break;
case 1: /*0x1002911d*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002918e*/
v39 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x100291b3*/
else
v39 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10029196*/
v40 = v39 >> 30; /*0x100291a3*/
*(_DWORD *)(a1 + 372) = v40; /*0x100291a5*/
if ( v40 != 0 ) /*0x100291ca*/
{
v38 = *(_DWORD *)(a1 + 340); /*0x100291de*/
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x100291cc*/
*(_DWORD *)(a1 + 328) = 0; /*0x100291d2*/
}
break;
default:
v38 = *(_DWORD *)(a1 + 340); /*0x100291e6*/
break;
}
v42 = *(_DWORD *)(a1 + 384); /*0x10029258*/
v43 = ((v38 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v27 >> 3))) & 0x3FF; /*0x1002925e*/
if ( v42 != 0 ) /*0x10029266*/
v36 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v43) * ((v42 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x10029286*/
else
v36 = 0; /*0x10029268*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v38; /*0x1002928f*/
}
else
{
v36 = 0; /*0x10029113*/
}
v44 = (int)sub_10032F18(a1: v36) * (__int64)*v5++; /*0x100292a9*/
v45 = v44 >> 15; /*0x100292ba*/
*v124++ = (v45 * (__int64)v126) >> 15; /*0x100292c6*/
*v6++ = (v125 * (__int64)v45) >> 15; /*0x100292df*/
*a4++ = (v127 * (__int64)v45) >> 15; /*0x100292f8*/
}
result = 0; /*0x10029318*/
v7 = 0; /*0x1002931a*/
}
else
{
result = 0; /*0x10029c81*/
v7 = 0; /*0x10029c83*/
}
*(_DWORD *)(a1 + 476) = result; /*0x10029a1f*/
*(_DWORD *)(a1 + 480) = v7; /*0x10029a25*/
return result; /*0x10029a2b*/
}
