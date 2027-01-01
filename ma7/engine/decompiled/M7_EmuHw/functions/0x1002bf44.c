// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002BF44
// address: 0x1002bf44
// end: 0x1002d23f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002BF44(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int v5; // esi
_DWORD *v6; // ebx
int result; // eax
int v8; // eax
int v9; // esi
int v10; // edx
unsigned int v11; // eax
signed __int64 v12; // rax
int v13; // edx
unsigned int v14; // edx
int v15; // edx
int v16; // eax
int v17; // ecx
int v18; // edx
unsigned int v19; // eax
signed __int64 v20; // rax
int v21; // edx
unsigned int v22; // edx
int v23; // edx
int v24; // eax
int v25; // ebp
int v26; // edx
unsigned int v27; // eax
signed __int64 v28; // rax
int v29; // edx
unsigned int v30; // eax
unsigned int v31; // edx
unsigned int v32; // eax
unsigned int v33; // eax
int v34; // eax
int v35; // ecx
int v36; // eax
int v37; // eax
int v38; // edx
unsigned int v39; // eax
signed __int64 v40; // rax
int v41; // edx
unsigned int v42; // eax
unsigned int v43; // edx
unsigned int v44; // eax
unsigned int v45; // eax
int v46; // edx
int v47; // ebp
__int64 v48; // rax
int v49; // esi
int v50; // eax
int v51; // esi
int v52; // ecx
int v53; // edx
unsigned int v54; // eax
signed __int64 v55; // rax
int v56; // edx
unsigned int v57; // edx
int v58; // ecx
int v59; // esi
int v60; // eax
int v61; // ebp
int v62; // edx
unsigned int v63; // eax
signed __int64 v64; // rax
int v65; // edx
unsigned int v66; // eax
unsigned int v67; // edx
unsigned int v68; // eax
unsigned int v69; // eax
int v70; // ebp
int v71; // eax
int v72; // ebx
int v73; // edx
unsigned int v74; // eax
signed __int64 v75; // rax
int v76; // edx
unsigned int v77; // eax
unsigned int v78; // edx
unsigned int v79; // eax
unsigned int v80; // eax
int v81; // ebx
int v82; // ebp
int v83; // eax
int v84; // eax
int v85; // edx
unsigned int v86; // eax
signed __int64 v87; // rax
int v88; // edx
unsigned int v89; // eax
unsigned int v90; // edx
unsigned int v91; // eax
unsigned int v92; // eax
int v93; // eax
int v94; // ebx
__int64 v95; // rax
int v96; // ebp
unsigned int v97; // eax
unsigned int v98; // eax
unsigned int v99; // eax
unsigned int v100; // eax
unsigned int v101; // eax
unsigned int v102; // eax
unsigned int v103; // edx
unsigned int v104; // eax
unsigned int v105; // edx
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // eax
unsigned int v110; // eax
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
unsigned int v115; // edx
unsigned int v116; // eax
unsigned int v117; // eax
int v118; // [esp+0h] [ebp-3Ch]
unsigned int i; // [esp+4h] [ebp-38h]
unsigned int v120; // [esp+8h] [ebp-34h]
unsigned int v121; // [esp+8h] [ebp-34h]
int v122; // [esp+8h] [ebp-34h]
unsigned int j; // [esp+Ch] [ebp-30h]
unsigned int v124; // [esp+Ch] [ebp-30h]
unsigned int v125; // [esp+Ch] [ebp-30h]
unsigned int v126; // [esp+Ch] [ebp-30h]
_DWORD *v127; // [esp+10h] [ebp-2Ch]
int *v128; // [esp+14h] [ebp-28h]
signed int v131; // [esp+20h] [ebp-1Ch]
signed int v132; // [esp+24h] [ebp-18h]
signed int v133; // [esp+28h] [ebp-14h]

v5 = *(_DWORD *)(a1 + 480); /*0x1002bf55*/
v6 = a2; /*0x1002bf5b*/
v128 = *(int **)(a1 + 544); /*0x1002bf8f*/
v132 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1002bf93*/
v131 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1002bfa7*/
result = *(_DWORD *)(a1 + 476); /*0x1002bfab*/
v133 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1002bfb1*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1002bfbd*/
{
if ( a5 != 0 ) /*0x1002c65a*/
{
v122 = *(_DWORD *)(a1 + 476); /*0x1002c660*/
v118 = *(_DWORD *)(a1 + 468); /*0x1002c664*/
v127 = a2; /*0x1002c667*/
for ( i = 0; i < a5; ++i ) /*0x1002c66d*/
{
v50 = *(_DWORD *)(a1 + 52); /*0x1002c678*/
v51 = (v122 + v5) >> v118; /*0x1002c67b*/
if ( v50 != 0 ) /*0x1002c67f*/
{
switch ( v50 ) /*0x1002c68b*/
{
case 2: /*0x1002c68b*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002d1e6*/
v54 = 0; /*0x1002d1ed*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002d1ef*/
break;
case 3: /*0x1002c68b*/
v116 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002d1bb*/
if ( v116 < 0x80000000 ) /*0x1002d1c3*/
{
*(_DWORD *)(a1 + 96) = v116; /*0x1002d1db*/
v54 = *(_DWORD *)(a1 + 64); /*0x1002d1de*/
}
else
{
v54 = *(_DWORD *)(a1 + 64); /*0x1002d1c5*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002d1c8*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002d1cf*/
}
break;
case 6: /*0x1002c68b*/
v115 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002d18c*/
v54 = 0; /*0x1002d18f*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002d197*/
if ( v115 < 0x80000000 ) /*0x1002d19e*/
*(_DWORD *)(a1 + 96) = v115; /*0x1002d1a9*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002d1a0*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002d1ac*/
break;
case 4: /*0x1002c68b*/
v57 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002c732*/
*(_DWORD *)(a1 + 96) = v57; /*0x1002c734*/
if ( v57 != 0 ) /*0x1002c737*/
{
v54 = *(_DWORD *)(a1 + 64); /*0x1002c74a*/
if ( v57 <= *(_DWORD *)(a1 + 100) ) /*0x1002c748*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002c74d*/
}
else
{
v54 = *(_DWORD *)(a1 + 64); /*0x1002c739*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c73c*/
}
break;
case 5: /*0x1002c68b*/
v53 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002c6ba*/
*(_DWORD *)(a1 + 96) = v53; /*0x1002c6bc*/
v54 = *(_DWORD *)(a1 + 64); /*0x1002c6c1*/
if ( v53 == 0 ) /*0x1002c6bf*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c6c4*/
break;
case 1: /*0x1002c68b*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002c6e3*/
v55 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002c6fc*/
else
v55 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002c6e8*/
v56 = v55 >> 30; /*0x1002c6f2*/
*(_DWORD *)(a1 + 96) = v56; /*0x1002c6f4*/
v54 = *(_DWORD *)(a1 + 64); /*0x1002c70f*/
if ( v56 == 0 ) /*0x1002c70d*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c712*/
break;
default:
v54 = *(_DWORD *)(a1 + 64); /*0x1002c720*/
break;
}
v58 = *(_DWORD *)(a1 + 108); /*0x1002c771*/
v59 = ((v54 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v51 >> 3))) & 0x3FF; /*0x1002c774*/
if ( v58 != 0 ) /*0x1002c77c*/
v52 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v59) * ((*(unsigned __int16 *)(a1 + 98) * v58) >> 15)) >> 15; /*0x1002c796*/
else
v52 = 0; /*0x1002c77e*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v54; /*0x1002c79c*/
}
else
{
v52 = 0; /*0x1002c681*/
}
v5 = v122; /*0x1002c79f*/
v60 = *(_DWORD *)(a1 + 144); /*0x1002c7a3*/
v122 = v52; /*0x1002c7a9*/
if ( v60 != 0 ) /*0x1002c7af*/
{
switch ( v60 ) /*0x1002c7bb*/
{
case 2: /*0x1002c7bb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002d16a*/
v124 = 0; /*0x1002d176*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002d17a*/
break;
case 3: /*0x1002c7bb*/
v113 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002d125*/
if ( v113 < 0x80000000 ) /*0x1002d130*/
{
*(_DWORD *)(a1 + 188) = v113; /*0x1002d155*/
v124 = *(_DWORD *)(a1 + 156); /*0x1002d161*/
}
else
{
v114 = *(_DWORD *)(a1 + 156); /*0x1002d132*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002d138*/
v124 = v114; /*0x1002d142*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002d146*/
}
break;
case 6: /*0x1002c7bb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002d0db*/
v124 = 0; /*0x1002d0e7*/
v112 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002d0f1*/
if ( v112 < 0x80000000 ) /*0x1002d0fc*/
*(_DWORD *)(a1 + 188) = v112; /*0x1002d10a*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002d0fe*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002d110*/
break;
case 4: /*0x1002c7bb*/
v67 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002c8b3*/
*(_DWORD *)(a1 + 188) = v67; /*0x1002c8b5*/
if ( v67 != 0 ) /*0x1002c8bb*/
{
if ( v67 > *(_DWORD *)(a1 + 192) ) /*0x1002c8d9*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1002c8f7*/
}
else
{
v69 = *(_DWORD *)(a1 + 156); /*0x1002c8db*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002c8e1*/
v124 = v69; /*0x1002c8eb*/
}
}
else
{
v68 = *(_DWORD *)(a1 + 156); /*0x1002c8bd*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c8c3*/
v124 = v68; /*0x1002c8cd*/
}
break;
case 5: /*0x1002c7bb*/
v62 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002c7f4*/
*(_DWORD *)(a1 + 188) = v62; /*0x1002c7f6*/
if ( v62 != 0 ) /*0x1002c7fc*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1002c81d*/
}
else
{
v63 = *(_DWORD *)(a1 + 156); /*0x1002c7fe*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c804*/
v124 = v63; /*0x1002c80e*/
}
break;
case 1: /*0x1002c7bb*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002c834*/
v64 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002c859*/
else
v64 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002c83c*/
v65 = v64 >> 30; /*0x1002c849*/
*(_DWORD *)(a1 + 188) = v65; /*0x1002c84b*/
if ( v65 != 0 ) /*0x1002c870*/
{
v124 = *(_DWORD *)(a1 + 156); /*0x1002c88e*/
}
else
{
v66 = *(_DWORD *)(a1 + 156); /*0x1002c872*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c878*/
v124 = v66; /*0x1002c882*/
}
break;
default:
v124 = *(_DWORD *)(a1 + 156); /*0x1002c89a*/
break;
}
v70 = *(_DWORD *)(a1 + 200); /*0x1002c8ff*/
if ( v70 != 0 ) /*0x1002c90a*/
v61 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v124 >> 22)) /*0x1002c92a*/
* ((*(unsigned __int16 *)(a1 + 190) * v70) >> 15)) >> 15;
else
v61 = 0; /*0x1002c90c*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v124; /*0x1002c937*/
}
else
{
v61 = 0; /*0x1002c7b1*/
}
v71 = *(_DWORD *)(a1 + 236); /*0x1002c93d*/
if ( v71 != 0 ) /*0x1002c945*/
{
switch ( v71 ) /*0x1002c951*/
{
case 2: /*0x1002c951*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002d0bc*/
v125 = 0; /*0x1002d0c8*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002d0cc*/
break;
case 3: /*0x1002c951*/
v110 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002d077*/
if ( v110 < 0x80000000 ) /*0x1002d082*/
{
*(_DWORD *)(a1 + 280) = v110; /*0x1002d0a7*/
v125 = *(_DWORD *)(a1 + 248); /*0x1002d0b3*/
}
else
{
v111 = *(_DWORD *)(a1 + 248); /*0x1002d084*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002d08a*/
v125 = v111; /*0x1002d094*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002d098*/
}
break;
case 6: /*0x1002c951*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002d02d*/
v125 = 0; /*0x1002d039*/
v109 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002d043*/
if ( v109 < 0x80000000 ) /*0x1002d04e*/
*(_DWORD *)(a1 + 280) = v109; /*0x1002d05c*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002d050*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002d062*/
break;
case 4: /*0x1002c951*/
v78 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002ca49*/
*(_DWORD *)(a1 + 280) = v78; /*0x1002ca4b*/
if ( v78 != 0 ) /*0x1002ca51*/
{
if ( v78 > *(_DWORD *)(a1 + 284) ) /*0x1002ca6f*/
{
v125 = *(_DWORD *)(a1 + 248); /*0x1002ca8d*/
}
else
{
v80 = *(_DWORD *)(a1 + 248); /*0x1002ca71*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002ca77*/
v125 = v80; /*0x1002ca81*/
}
}
else
{
v79 = *(_DWORD *)(a1 + 248); /*0x1002ca53*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002ca59*/
v125 = v79; /*0x1002ca63*/
}
break;
case 5: /*0x1002c951*/
v73 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002c98a*/
*(_DWORD *)(a1 + 280) = v73; /*0x1002c98c*/
if ( v73 != 0 ) /*0x1002c992*/
{
v125 = *(_DWORD *)(a1 + 248); /*0x1002c9b3*/
}
else
{
v74 = *(_DWORD *)(a1 + 248); /*0x1002c994*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002c99a*/
v125 = v74; /*0x1002c9a4*/
}
break;
case 1: /*0x1002c951*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002c9ca*/
v75 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002c9ef*/
else
v75 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002c9d2*/
v76 = v75 >> 30; /*0x1002c9df*/
*(_DWORD *)(a1 + 280) = v76; /*0x1002c9e1*/
if ( v76 != 0 ) /*0x1002ca06*/
{
v125 = *(_DWORD *)(a1 + 248); /*0x1002ca24*/
}
else
{
v77 = *(_DWORD *)(a1 + 248); /*0x1002ca08*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002ca0e*/
v125 = v77; /*0x1002ca18*/
}
break;
default:
v125 = *(_DWORD *)(a1 + 248); /*0x1002ca30*/
break;
}
v81 = *(_DWORD *)(a1 + 292); /*0x1002ca9c*/
v82 = ((v125 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v61 >> 3))) & 0x3FF; /*0x1002cab4*/
if ( v81 != 0 ) /*0x1002cabc*/
v72 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v82) * ((*(unsigned __int16 *)(a1 + 282) * v81) >> 15)) >> 15; /*0x1002cadc*/
else
v72 = 0; /*0x1002cabe*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v125; /*0x1002cae9*/
}
else
{
v72 = 0; /*0x1002c947*/
}
v83 = *(_DWORD *)(a1 + 328); /*0x1002caef*/
if ( v83 != 0 ) /*0x1002caf7*/
{
switch ( v83 ) /*0x1002cb03*/
{
case 2: /*0x1002cb03*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002d00e*/
v126 = 0; /*0x1002d01a*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002d01e*/
break;
case 3: /*0x1002cb03*/
v107 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002cfc9*/
if ( v107 < 0x80000000 ) /*0x1002cfd4*/
{
*(_DWORD *)(a1 + 372) = v107; /*0x1002cff9*/
v126 = *(_DWORD *)(a1 + 340); /*0x1002d005*/
}
else
{
v108 = *(_DWORD *)(a1 + 340); /*0x1002cfd6*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002cfdc*/
v126 = v108; /*0x1002cfe6*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002cfea*/
}
break;
case 6: /*0x1002cb03*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002d1fb*/
v126 = 0; /*0x1002d207*/
v117 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002d211*/
if ( v117 < 0x80000000 ) /*0x1002d21c*/
*(_DWORD *)(a1 + 372) = v117; /*0x1002d22a*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002d21e*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002d230*/
break;
case 4: /*0x1002cb03*/
v90 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002cbfb*/
*(_DWORD *)(a1 + 372) = v90; /*0x1002cbfd*/
if ( v90 != 0 ) /*0x1002cc03*/
{
if ( v90 > *(_DWORD *)(a1 + 376) ) /*0x1002cc21*/
{
v126 = *(_DWORD *)(a1 + 340); /*0x1002cc3f*/
}
else
{
v92 = *(_DWORD *)(a1 + 340); /*0x1002cc23*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002cc29*/
v126 = v92; /*0x1002cc33*/
}
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x1002cc05*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002cc0b*/
v126 = v91; /*0x1002cc15*/
}
break;
case 5: /*0x1002cb03*/
v85 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002cb3c*/
*(_DWORD *)(a1 + 372) = v85; /*0x1002cb3e*/
if ( v85 != 0 ) /*0x1002cb44*/
{
v126 = *(_DWORD *)(a1 + 340); /*0x1002cb65*/
}
else
{
v86 = *(_DWORD *)(a1 + 340); /*0x1002cb46*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002cb4c*/
v126 = v86; /*0x1002cb56*/
}
break;
case 1: /*0x1002cb03*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002cb7c*/
v87 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002cba1*/
else
v87 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002cb84*/
v88 = v87 >> 30; /*0x1002cb91*/
*(_DWORD *)(a1 + 372) = v88; /*0x1002cb93*/
if ( v88 != 0 ) /*0x1002cbb8*/
{
v126 = *(_DWORD *)(a1 + 340); /*0x1002cbd6*/
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x1002cbba*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002cbc0*/
v126 = v89; /*0x1002cbca*/
}
break;
default:
v126 = *(_DWORD *)(a1 + 340); /*0x1002cbe2*/
break;
}
v93 = *(_DWORD *)(a1 + 384); /*0x1002cc5e*/
v94 = ((v126 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v72 >> 3))) & 0x3FF; /*0x1002cc66*/
if ( v93 != 0 ) /*0x1002cc6e*/
v84 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v94) * ((*(unsigned __int16 *)(a1 + 374) * v93) >> 15)) >> 15; /*0x1002cc8f*/
else
v84 = 0; /*0x1002cc70*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v126; /*0x1002cc9c*/
}
else
{
v84 = 0; /*0x1002caf9*/
}
v95 = (int)sub_10032F18(a1: v84 + v52) * (__int64)*v128++; /*0x1002ccbc*/
v96 = v95 >> 15; /*0x1002ccd3*/
*v127++ = (v96 * (__int64)v132) >> 15; /*0x1002ccdf*/
*a3++ = (v131 * (__int64)v96) >> 15; /*0x1002ccf8*/
*a4++ = (v133 * (__int64)v96) >> 15; /*0x1002cd15*/
}
result = v122; /*0x1002cd35*/
}
}
else if ( a5 != 0 ) /*0x1002bfc9*/
{
for ( j = 0; j < a5; ++j ) /*0x1002bfd1*/
{
v8 = *(_DWORD *)(a1 + 52); /*0x1002bfd5*/
if ( v8 != 0 ) /*0x1002bfda*/
{
switch ( v8 ) /*0x1002bfe6*/
{
case 2: /*0x1002bfe6*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002cfa5*/
v11 = 0; /*0x1002cfac*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002cfae*/
break;
case 3: /*0x1002bfe6*/
v106 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002cf7a*/
if ( v106 < 0x80000000 ) /*0x1002cf82*/
{
*(_DWORD *)(a1 + 96) = v106; /*0x1002cf9a*/
v11 = *(_DWORD *)(a1 + 64); /*0x1002cf9d*/
}
else
{
v11 = *(_DWORD *)(a1 + 64); /*0x1002cf84*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002cf87*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002cf8e*/
}
break;
case 6: /*0x1002bfe6*/
v105 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002cf4b*/
v11 = 0; /*0x1002cf4e*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002cf56*/
if ( v105 < 0x80000000 ) /*0x1002cf5d*/
*(_DWORD *)(a1 + 96) = v105; /*0x1002cf68*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002cf5f*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002cf6b*/
break;
case 4: /*0x1002bfe6*/
v14 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002c08d*/
*(_DWORD *)(a1 + 96) = v14; /*0x1002c08f*/
if ( v14 != 0 ) /*0x1002c092*/
{
v11 = *(_DWORD *)(a1 + 64); /*0x1002c0a5*/
if ( v14 <= *(_DWORD *)(a1 + 100) ) /*0x1002c0a3*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002c0a8*/
}
else
{
v11 = *(_DWORD *)(a1 + 64); /*0x1002c094*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c097*/
}
break;
case 5: /*0x1002bfe6*/
v10 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002c015*/
*(_DWORD *)(a1 + 96) = v10; /*0x1002c017*/
v11 = *(_DWORD *)(a1 + 64); /*0x1002c01c*/
if ( v10 == 0 ) /*0x1002c01a*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c01f*/
break;
case 1: /*0x1002bfe6*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002c03e*/
v12 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002c057*/
else
v12 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002c043*/
v13 = v12 >> 30; /*0x1002c04d*/
*(_DWORD *)(a1 + 96) = v13; /*0x1002c04f*/
v11 = *(_DWORD *)(a1 + 64); /*0x1002c06a*/
if ( v13 == 0 ) /*0x1002c068*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002c06d*/
break;
default:
v11 = *(_DWORD *)(a1 + 64); /*0x1002c07b*/
break;
}
v15 = *(_DWORD *)(a1 + 108); /*0x1002c0b4*/
if ( v15 != 0 ) /*0x1002c0be*/
v9 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v11 >> 22)) * ((v15 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1002c0d8*/
else
v9 = 0; /*0x1002c0c0*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v11; /*0x1002c0de*/
}
else
{
v9 = 0; /*0x1002bfdc*/
}
v16 = *(_DWORD *)(a1 + 144); /*0x1002c0e1*/
if ( v16 != 0 ) /*0x1002c0e9*/
{
switch ( v16 ) /*0x1002c0f5*/
{
case 2: /*0x1002c0f5*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002cf2d*/
v19 = 0; /*0x1002cf37*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002cf39*/
break;
case 3: /*0x1002c0f5*/
v104 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002cef0*/
if ( v104 < 0x80000000 ) /*0x1002cefb*/
{
*(_DWORD *)(a1 + 188) = v104; /*0x1002cf1c*/
v19 = *(_DWORD *)(a1 + 156); /*0x1002cf22*/
}
else
{
v19 = *(_DWORD *)(a1 + 156); /*0x1002cefd*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002cf03*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002cf0d*/
}
break;
case 6: /*0x1002c0f5*/
v103 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002ceaf*/
v19 = 0; /*0x1002ceb5*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002cebd*/
if ( v103 < 0x80000000 ) /*0x1002cec7*/
*(_DWORD *)(a1 + 188) = v103; /*0x1002ced5*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002cec9*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002cedb*/
break;
case 4: /*0x1002c0f5*/
v22 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002c1d9*/
*(_DWORD *)(a1 + 188) = v22; /*0x1002c1db*/
if ( v22 != 0 ) /*0x1002c1e1*/
{
v19 = *(_DWORD *)(a1 + 156); /*0x1002c1fd*/
if ( v22 <= *(_DWORD *)(a1 + 192) ) /*0x1002c1fb*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002c203*/
}
else
{
v19 = *(_DWORD *)(a1 + 156); /*0x1002c1e3*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c1e9*/
}
break;
case 5: /*0x1002c0f5*/
v18 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002c12e*/
*(_DWORD *)(a1 + 188) = v18; /*0x1002c130*/
v19 = *(_DWORD *)(a1 + 156); /*0x1002c138*/
if ( v18 == 0 ) /*0x1002c136*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c13e*/
break;
case 1: /*0x1002c0f5*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002c166*/
v20 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002c18b*/
else
v20 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002c16e*/
v21 = v20 >> 30; /*0x1002c17b*/
*(_DWORD *)(a1 + 188) = v21; /*0x1002c17d*/
v19 = *(_DWORD *)(a1 + 156); /*0x1002c1a4*/
if ( v21 == 0 ) /*0x1002c1a2*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002c1aa*/
break;
default:
v19 = *(_DWORD *)(a1 + 156); /*0x1002c1be*/
break;
}
v23 = *(_DWORD *)(a1 + 200); /*0x1002c21e*/
if ( v23 != 0 ) /*0x1002c226*/
v17 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v19 >> 22)) * ((v23 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1002c24a*/
else
v17 = 0; /*0x1002c228*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v19; /*0x1002c253*/
}
else
{
v17 = 0; /*0x1002c0eb*/
}
v24 = *(_DWORD *)(a1 + 236); /*0x1002c259*/
if ( v24 != 0 ) /*0x1002c261*/
{
switch ( v24 ) /*0x1002c26d*/
{
case 2: /*0x1002c26d*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002ce8a*/
v120 = 0; /*0x1002ce96*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002ce9a*/
break;
case 3: /*0x1002c26d*/
v101 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002ce45*/
if ( v101 < 0x80000000 ) /*0x1002ce50*/
{
*(_DWORD *)(a1 + 280) = v101; /*0x1002ce75*/
v120 = *(_DWORD *)(a1 + 248); /*0x1002ce81*/
}
else
{
v102 = *(_DWORD *)(a1 + 248); /*0x1002ce52*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002ce58*/
v120 = v102; /*0x1002ce62*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002ce66*/
}
break;
case 6: /*0x1002c26d*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002cdfb*/
v120 = 0; /*0x1002ce07*/
v100 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002ce11*/
if ( v100 < 0x80000000 ) /*0x1002ce1c*/
*(_DWORD *)(a1 + 280) = v100; /*0x1002ce2a*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002ce1e*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002ce30*/
break;
case 4: /*0x1002c26d*/
v31 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002c365*/
*(_DWORD *)(a1 + 280) = v31; /*0x1002c367*/
if ( v31 != 0 ) /*0x1002c36d*/
{
if ( v31 > *(_DWORD *)(a1 + 284) ) /*0x1002c38b*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1002c3a9*/
}
else
{
v33 = *(_DWORD *)(a1 + 248); /*0x1002c38d*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002c393*/
v120 = v33; /*0x1002c39d*/
}
}
else
{
v32 = *(_DWORD *)(a1 + 248); /*0x1002c36f*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002c375*/
v120 = v32; /*0x1002c37f*/
}
break;
case 5: /*0x1002c26d*/
v26 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002c2a6*/
*(_DWORD *)(a1 + 280) = v26; /*0x1002c2a8*/
if ( v26 != 0 ) /*0x1002c2ae*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1002c2cf*/
}
else
{
v27 = *(_DWORD *)(a1 + 248); /*0x1002c2b0*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002c2b6*/
v120 = v27; /*0x1002c2c0*/
}
break;
case 1: /*0x1002c26d*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002c2e6*/
v28 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002c30b*/
else
v28 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002c2ee*/
v29 = v28 >> 30; /*0x1002c2fb*/
*(_DWORD *)(a1 + 280) = v29; /*0x1002c2fd*/
if ( v29 != 0 ) /*0x1002c322*/
{
v120 = *(_DWORD *)(a1 + 248); /*0x1002c340*/
}
else
{
v30 = *(_DWORD *)(a1 + 248); /*0x1002c324*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002c32a*/
v120 = v30; /*0x1002c334*/
}
break;
default:
v120 = *(_DWORD *)(a1 + 248); /*0x1002c34c*/
break;
}
v34 = *(_DWORD *)(a1 + 292); /*0x1002c3c8*/
v35 = ((v120 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v17 >> 3))) & 0x3FF; /*0x1002c3d0*/
if ( v34 != 0 ) /*0x1002c3d8*/
v25 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v35) * ((v34 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1002c3f8*/
else
v25 = 0; /*0x1002c3da*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v120; /*0x1002c405*/
}
else
{
v25 = 0; /*0x1002c263*/
}
v36 = *(_DWORD *)(a1 + 328); /*0x1002c40b*/
if ( v36 != 0 ) /*0x1002c413*/
{
switch ( v36 ) /*0x1002c41f*/
{
case 2: /*0x1002c41f*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002cddc*/
v121 = 0; /*0x1002cde8*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002cdec*/
break;
case 3: /*0x1002c41f*/
v98 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002cd97*/
if ( v98 < 0x80000000 ) /*0x1002cda2*/
{
*(_DWORD *)(a1 + 372) = v98; /*0x1002cdc7*/
v121 = *(_DWORD *)(a1 + 340); /*0x1002cdd3*/
}
else
{
v99 = *(_DWORD *)(a1 + 340); /*0x1002cda4*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002cdaa*/
v121 = v99; /*0x1002cdb4*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002cdb8*/
}
break;
case 6: /*0x1002c41f*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002cd4d*/
v121 = 0; /*0x1002cd59*/
v97 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002cd63*/
if ( v97 < 0x80000000 ) /*0x1002cd6e*/
*(_DWORD *)(a1 + 372) = v97; /*0x1002cd7c*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002cd70*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002cd82*/
break;
case 4: /*0x1002c41f*/
v43 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002c517*/
*(_DWORD *)(a1 + 372) = v43; /*0x1002c519*/
if ( v43 != 0 ) /*0x1002c51f*/
{
if ( v43 > *(_DWORD *)(a1 + 376) ) /*0x1002c53d*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1002c55b*/
}
else
{
v45 = *(_DWORD *)(a1 + 340); /*0x1002c53f*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002c545*/
v121 = v45; /*0x1002c54f*/
}
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x1002c521*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002c527*/
v121 = v44; /*0x1002c531*/
}
break;
case 5: /*0x1002c41f*/
v38 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002c458*/
*(_DWORD *)(a1 + 372) = v38; /*0x1002c45a*/
if ( v38 != 0 ) /*0x1002c460*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1002c481*/
}
else
{
v39 = *(_DWORD *)(a1 + 340); /*0x1002c462*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002c468*/
v121 = v39; /*0x1002c472*/
}
break;
case 1: /*0x1002c41f*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002c498*/
v40 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002c4bd*/
else
v40 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002c4a0*/
v41 = v40 >> 30; /*0x1002c4ad*/
*(_DWORD *)(a1 + 372) = v41; /*0x1002c4af*/
if ( v41 != 0 ) /*0x1002c4d4*/
{
v121 = *(_DWORD *)(a1 + 340); /*0x1002c4f2*/
}
else
{
v42 = *(_DWORD *)(a1 + 340); /*0x1002c4d6*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002c4dc*/
v121 = v42; /*0x1002c4e6*/
}
break;
default:
v121 = *(_DWORD *)(a1 + 340); /*0x1002c4fe*/
break;
}
v46 = *(_DWORD *)(a1 + 384); /*0x1002c57c*/
v47 = ((v121 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v25 >> 3))) & 0x3FF; /*0x1002c582*/
if ( v46 != 0 ) /*0x1002c58a*/
v37 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v47) * ((v46 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1002c5aa*/
else
v37 = 0; /*0x1002c58c*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v121; /*0x1002c5b7*/
}
else
{
v37 = 0; /*0x1002c415*/
}
v48 = (int)sub_10032F18(a1: v37 + v9) * (__int64)*v128++; /*0x1002c5d8*/
v49 = v48 >> 15; /*0x1002c5ed*/
*v6++ = (v49 * (__int64)v132) >> 15; /*0x1002c5f9*/
*a3++ = (v131 * (__int64)v49) >> 15; /*0x1002c60e*/
*a4++ = (v133 * (__int64)v49) >> 15; /*0x1002c62b*/
}
result = 0; /*0x1002c64b*/
v5 = 0; /*0x1002c64d*/
}
else
{
result = 0; /*0x1002cfba*/
v5 = 0; /*0x1002cfbc*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1002cd39*/
*(_DWORD *)(a1 + 480) = v5; /*0x1002cd3f*/
return result; /*0x1002cd45*/
}
