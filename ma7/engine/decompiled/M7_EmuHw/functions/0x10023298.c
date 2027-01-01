// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023298
// address: 0x10023298
// end: 0x10024540
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10023298(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
int v5; // ebx
int *v6; // esi
_DWORD *v7; // ecx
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
int v52; // edi
int *v53; // esi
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
int v99; // edi
unsigned int v100; // eax
unsigned int v101; // eax
unsigned int v102; // eax
unsigned int v103; // eax
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // edx
unsigned int v110; // eax
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
unsigned int v115; // eax
unsigned int v116; // eax
unsigned int v117; // eax
unsigned int v118; // eax
unsigned int v119; // edx
unsigned int v120; // eax
unsigned int v121; // eax
unsigned int v122; // [esp+0h] [ebp-40h]
unsigned int v123; // [esp+0h] [ebp-40h]
int v124; // [esp+4h] [ebp-3Ch]
unsigned int i; // [esp+8h] [ebp-38h]
unsigned int v126; // [esp+Ch] [ebp-34h]
unsigned int v127; // [esp+Ch] [ebp-34h]
int v128; // [esp+Ch] [ebp-34h]
_DWORD *v129; // [esp+10h] [ebp-30h]
unsigned int j; // [esp+14h] [ebp-2Ch]
unsigned int v131; // [esp+14h] [ebp-2Ch]
unsigned int v132; // [esp+14h] [ebp-2Ch]
int *v133; // [esp+18h] [ebp-28h]
int *v135; // [esp+20h] [ebp-20h]
unsigned int v136; // [esp+24h] [ebp-1Ch]
unsigned int v137; // [esp+28h] [ebp-18h]
unsigned int v138; // [esp+2Ch] [ebp-14h]

v5 = *(_DWORD *)(a1 + 480); /*0x100232b0*/
v6 = a3; /*0x100232bd*/
v135 = a2; /*0x100232c5*/
v137 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x100232ed*/
v7 = *(_DWORD **)(a1 + 544); /*0x100232f1*/
v136 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x100232f7*/
result = *(_DWORD *)(a1 + 476); /*0x100232fb*/
v138 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10023301*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1002330d*/
{
if ( a5 != 0 ) /*0x1002398a*/
{
v129 = *(_DWORD **)(a1 + 544); /*0x10023990*/
v128 = *(_DWORD *)(a1 + 476); /*0x10023994*/
v124 = *(_DWORD *)(a1 + 468); /*0x10023998*/
v133 = a3; /*0x1002399c*/
v53 = a2; /*0x100239a0*/
for ( i = 0; i < a5; ++i ) /*0x100239a6*/
{
v54 = *(_DWORD *)(a1 + 52); /*0x100239b2*/
v55 = (v128 + v5) >> v124; /*0x100239b5*/
if ( v54 != 0 ) /*0x100239b9*/
{
switch ( v54 ) /*0x100239c5*/
{
case 2: /*0x100239c5*/
*(_DWORD *)(a1 + 64) = 0; /*0x100244e7*/
v58 = 0; /*0x100244ee*/
*(_DWORD *)(a1 + 52) = 3; /*0x100244f0*/
break;
case 3: /*0x100239c5*/
v120 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100244bc*/
if ( v120 < 0x80000000 ) /*0x100244c4*/
{
*(_DWORD *)(a1 + 96) = v120; /*0x100244dc*/
v58 = *(_DWORD *)(a1 + 64); /*0x100244df*/
}
else
{
v58 = *(_DWORD *)(a1 + 64); /*0x100244c6*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100244c9*/
*(_DWORD *)(a1 + 52) = 4; /*0x100244d0*/
}
break;
case 6: /*0x100239c5*/
v119 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002448d*/
v58 = 0; /*0x10024490*/
*(_DWORD *)(a1 + 64) = 0; /*0x10024498*/
if ( v119 < 0x80000000 ) /*0x1002449f*/
*(_DWORD *)(a1 + 96) = v119; /*0x100244aa*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100244a1*/
*(_DWORD *)(a1 + 52) = 1; /*0x100244ad*/
break;
case 4: /*0x100239c5*/
v61 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10023a6c*/
*(_DWORD *)(a1 + 96) = v61; /*0x10023a6e*/
if ( v61 != 0 ) /*0x10023a71*/
{
v58 = *(_DWORD *)(a1 + 64); /*0x10023a84*/
if ( v61 <= *(_DWORD *)(a1 + 100) ) /*0x10023a82*/
*(_DWORD *)(a1 + 52) = 5; /*0x10023a87*/
}
else
{
v58 = *(_DWORD *)(a1 + 64); /*0x10023a73*/
*(_DWORD *)(a1 + 52) = 0; /*0x10023a76*/
}
break;
case 5: /*0x100239c5*/
v57 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100239f4*/
*(_DWORD *)(a1 + 96) = v57; /*0x100239f6*/
v58 = *(_DWORD *)(a1 + 64); /*0x100239fb*/
if ( v57 == 0 ) /*0x100239f9*/
*(_DWORD *)(a1 + 52) = 0; /*0x100239fe*/
break;
case 1: /*0x100239c5*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10023a1d*/
v59 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10023a36*/
else
v59 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10023a22*/
v60 = v59 >> 30; /*0x10023a2c*/
*(_DWORD *)(a1 + 96) = v60; /*0x10023a2e*/
v58 = *(_DWORD *)(a1 + 64); /*0x10023a49*/
if ( v60 == 0 ) /*0x10023a47*/
*(_DWORD *)(a1 + 52) = 0; /*0x10023a4c*/
break;
default:
v58 = *(_DWORD *)(a1 + 64); /*0x10023a5a*/
break;
}
v62 = *(_DWORD *)(a1 + 108); /*0x10023a97*/
v63 = ((v58 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v55 >> 3))) & 0x3FF; /*0x10023aae*/
if ( v62 != 0 ) /*0x10023ab6*/
v56 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v63) * ((*(unsigned __int16 *)(a1 + 98) * v62) >> 15)) >> 15; /*0x10023ad0*/
else
v56 = 0; /*0x10023ab8*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v58; /*0x10023ad6*/
}
else
{
v56 = 0; /*0x100239bb*/
}
v5 = v128; /*0x10023ad9*/
v64 = *(_DWORD *)(a1 + 144); /*0x10023add*/
v128 = v56; /*0x10023ae3*/
if ( v64 != 0 ) /*0x10023ae9*/
{
switch ( v64 ) /*0x10023af5*/
{
case 2: /*0x10023af5*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002446b*/
v131 = 0; /*0x10024477*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002447b*/
break;
case 3: /*0x10023af5*/
v117 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10024426*/
if ( v117 < 0x80000000 ) /*0x10024431*/
{
*(_DWORD *)(a1 + 188) = v117; /*0x10024456*/
v131 = *(_DWORD *)(a1 + 156); /*0x10024462*/
}
else
{
v118 = *(_DWORD *)(a1 + 156); /*0x10024433*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10024439*/
v131 = v118; /*0x10024443*/
*(_DWORD *)(a1 + 144) = 4; /*0x10024447*/
}
break;
case 6: /*0x10023af5*/
*(_DWORD *)(a1 + 156) = 0; /*0x100243dc*/
v131 = 0; /*0x100243e8*/
v116 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100243f2*/
if ( v116 < 0x80000000 ) /*0x100243fd*/
*(_DWORD *)(a1 + 188) = v116; /*0x1002440b*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100243ff*/
*(_DWORD *)(a1 + 144) = 1; /*0x10024411*/
break;
case 4: /*0x10023af5*/
v71 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10023bed*/
*(_DWORD *)(a1 + 188) = v71; /*0x10023bef*/
if ( v71 != 0 ) /*0x10023bf5*/
{
if ( v71 > *(_DWORD *)(a1 + 192) ) /*0x10023c13*/
{
v131 = *(_DWORD *)(a1 + 156); /*0x10023c31*/
}
else
{
v73 = *(_DWORD *)(a1 + 156); /*0x10023c15*/
*(_DWORD *)(a1 + 144) = 5; /*0x10023c1b*/
v131 = v73; /*0x10023c25*/
}
}
else
{
v72 = *(_DWORD *)(a1 + 156); /*0x10023bf7*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023bfd*/
v131 = v72; /*0x10023c07*/
}
break;
case 5: /*0x10023af5*/
v66 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10023b2e*/
*(_DWORD *)(a1 + 188) = v66; /*0x10023b30*/
if ( v66 != 0 ) /*0x10023b36*/
{
v131 = *(_DWORD *)(a1 + 156); /*0x10023b57*/
}
else
{
v67 = *(_DWORD *)(a1 + 156); /*0x10023b38*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023b3e*/
v131 = v67; /*0x10023b48*/
}
break;
case 1: /*0x10023af5*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10023b6e*/
v68 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10023b93*/
else
v68 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10023b76*/
v69 = v68 >> 30; /*0x10023b83*/
*(_DWORD *)(a1 + 188) = v69; /*0x10023b85*/
if ( v69 != 0 ) /*0x10023baa*/
{
v131 = *(_DWORD *)(a1 + 156); /*0x10023bc8*/
}
else
{
v70 = *(_DWORD *)(a1 + 156); /*0x10023bac*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023bb2*/
v131 = v70; /*0x10023bbc*/
}
break;
default:
v131 = *(_DWORD *)(a1 + 156); /*0x10023bd4*/
break;
}
v74 = *(_DWORD *)(a1 + 200); /*0x10023c39*/
if ( v74 != 0 ) /*0x10023c47*/
v65 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v131 >> 22)) /*0x10023c6a*/
* ((*(unsigned __int16 *)(a1 + 190) * v74) >> 15)) >> 15;
else
v65 = 0; /*0x10023c49*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v131; /*0x10023c77*/
}
else
{
v65 = 0; /*0x10023aeb*/
}
v75 = *(_DWORD *)(a1 + 236); /*0x10023c7d*/
if ( v75 != 0 ) /*0x10023c85*/
{
switch ( v75 ) /*0x10023c91*/
{
case 2: /*0x10023c91*/
*(_DWORD *)(a1 + 248) = 0; /*0x100243be*/
v123 = 0; /*0x100243ca*/
*(_DWORD *)(a1 + 236) = 3; /*0x100243cd*/
break;
case 3: /*0x10023c91*/
v114 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002437b*/
if ( v114 < 0x80000000 ) /*0x10024386*/
{
*(_DWORD *)(a1 + 280) = v114; /*0x100243aa*/
v123 = *(_DWORD *)(a1 + 248); /*0x100243b6*/
}
else
{
v115 = *(_DWORD *)(a1 + 248); /*0x10024388*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002438e*/
v123 = v115; /*0x10024398*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002439b*/
}
break;
case 6: /*0x10023c91*/
*(_DWORD *)(a1 + 248) = 0; /*0x10024332*/
v123 = 0; /*0x1002433e*/
v113 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10024347*/
if ( v113 < 0x80000000 ) /*0x10024352*/
*(_DWORD *)(a1 + 280) = v113; /*0x10024360*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10024354*/
*(_DWORD *)(a1 + 236) = 1; /*0x10024366*/
break;
case 4: /*0x10023c91*/
v82 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10023d88*/
*(_DWORD *)(a1 + 280) = v82; /*0x10023d8a*/
if ( v82 != 0 ) /*0x10023d90*/
{
if ( v82 > *(_DWORD *)(a1 + 284) ) /*0x10023dad*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x10023dca*/
}
else
{
v84 = *(_DWORD *)(a1 + 248); /*0x10023daf*/
*(_DWORD *)(a1 + 236) = 5; /*0x10023db5*/
v123 = v84; /*0x10023dbf*/
}
}
else
{
v83 = *(_DWORD *)(a1 + 248); /*0x10023d92*/
*(_DWORD *)(a1 + 236) = 0; /*0x10023d98*/
v123 = v83; /*0x10023da2*/
}
break;
case 5: /*0x10023c91*/
v77 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10023cca*/
*(_DWORD *)(a1 + 280) = v77; /*0x10023ccc*/
if ( v77 != 0 ) /*0x10023cd2*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x10023cf2*/
}
else
{
v78 = *(_DWORD *)(a1 + 248); /*0x10023cd4*/
*(_DWORD *)(a1 + 236) = 0; /*0x10023cda*/
v123 = v78; /*0x10023ce4*/
}
break;
case 1: /*0x10023c91*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10023d08*/
v79 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10023d31*/
else
v79 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10023d10*/
v80 = v79 >> 30; /*0x10023d21*/
*(_DWORD *)(a1 + 280) = v80; /*0x10023d23*/
if ( v80 != 0 ) /*0x10023d48*/
{
v123 = *(_DWORD *)(a1 + 248); /*0x10023d65*/
}
else
{
v81 = *(_DWORD *)(a1 + 248); /*0x10023d4a*/
*(_DWORD *)(a1 + 236) = 0; /*0x10023d50*/
v123 = v81; /*0x10023d5a*/
}
break;
default:
v123 = *(_DWORD *)(a1 + 248); /*0x10023d70*/
break;
}
v85 = *(_DWORD *)(a1 + 292); /*0x10023de7*/
v86 = ((v123 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v65 >> 3))) & 0x3FF; /*0x10023def*/
if ( v85 != 0 ) /*0x10023df7*/
v76 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v86) * ((*(unsigned __int16 *)(a1 + 282) * v85) >> 15)) >> 15; /*0x10023e17*/
else
v76 = 0; /*0x10023df9*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v123; /*0x10023e23*/
}
else
{
v76 = 0; /*0x10023c87*/
}
v87 = v76 + v56; /*0x10023e29*/
v88 = *(_DWORD *)(a1 + 328); /*0x10023e2b*/
if ( v88 != 0 ) /*0x10023e33*/
{
switch ( v88 ) /*0x10023e3f*/
{
case 2: /*0x10023e3f*/
*(_DWORD *)(a1 + 340) = 0; /*0x10024313*/
v132 = 0; /*0x1002431f*/
*(_DWORD *)(a1 + 328) = 3; /*0x10024323*/
break;
case 3: /*0x10023e3f*/
v111 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x100242ce*/
if ( v111 < 0x80000000 ) /*0x100242d9*/
{
*(_DWORD *)(a1 + 372) = v111; /*0x100242fe*/
v132 = *(_DWORD *)(a1 + 340); /*0x1002430a*/
}
else
{
v112 = *(_DWORD *)(a1 + 340); /*0x100242db*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100242e1*/
v132 = v112; /*0x100242eb*/
*(_DWORD *)(a1 + 328) = 4; /*0x100242ef*/
}
break;
case 6: /*0x10023e3f*/
*(_DWORD *)(a1 + 340) = 0; /*0x100244fc*/
v132 = 0; /*0x10024508*/
v121 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10024512*/
if ( v121 < 0x80000000 ) /*0x1002451d*/
*(_DWORD *)(a1 + 372) = v121; /*0x1002452b*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002451f*/
*(_DWORD *)(a1 + 328) = 1; /*0x10024531*/
break;
case 4: /*0x10023e3f*/
v95 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10023f37*/
*(_DWORD *)(a1 + 372) = v95; /*0x10023f39*/
if ( v95 != 0 ) /*0x10023f3f*/
{
if ( v95 > *(_DWORD *)(a1 + 376) ) /*0x10023f5d*/
{
v132 = *(_DWORD *)(a1 + 340); /*0x10023f7b*/
}
else
{
v97 = *(_DWORD *)(a1 + 340); /*0x10023f5f*/
*(_DWORD *)(a1 + 328) = 5; /*0x10023f65*/
v132 = v97; /*0x10023f6f*/
}
}
else
{
v96 = *(_DWORD *)(a1 + 340); /*0x10023f41*/
*(_DWORD *)(a1 + 328) = 0; /*0x10023f47*/
v132 = v96; /*0x10023f51*/
}
break;
case 5: /*0x10023e3f*/
v90 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10023e78*/
*(_DWORD *)(a1 + 372) = v90; /*0x10023e7a*/
if ( v90 != 0 ) /*0x10023e80*/
{
v132 = *(_DWORD *)(a1 + 340); /*0x10023ea1*/
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x10023e82*/
*(_DWORD *)(a1 + 328) = 0; /*0x10023e88*/
v132 = v91; /*0x10023e92*/
}
break;
case 1: /*0x10023e3f*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10023eb8*/
v92 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10023edd*/
else
v92 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10023ec0*/
v93 = v92 >> 30; /*0x10023ecd*/
*(_DWORD *)(a1 + 372) = v93; /*0x10023ecf*/
if ( v93 != 0 ) /*0x10023ef4*/
{
v132 = *(_DWORD *)(a1 + 340); /*0x10023f12*/
}
else
{
v94 = *(_DWORD *)(a1 + 340); /*0x10023ef6*/
*(_DWORD *)(a1 + 328) = 0; /*0x10023efc*/
v132 = v94; /*0x10023f06*/
}
break;
default:
v132 = *(_DWORD *)(a1 + 340); /*0x10023f1e*/
break;
}
v98 = *(_DWORD *)(a1 + 384); /*0x10023f89*/
if ( v98 != 0 ) /*0x10023f91*/
v89 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v132 >> 22)) /*0x10023fb4*/
* ((*(unsigned __int16 *)(a1 + 374) * v98) >> 15)) >> 15;
else
v89 = 0; /*0x10023f93*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v132; /*0x10023fc1*/
}
else
{
v89 = 0; /*0x10023e35*/
}
v99 = *v129++ * ((v89 + v87) >> 2); /*0x10023fd8*/
v99 >>= 15; /*0x10023fe2*/
*v53++ = (int)(v99 * v137) >> 13; /*0x10023feb*/
*v133++ = (int)(v99 * v136) >> 13; /*0x10023fff*/
*a4++ = (int)(v138 * v99) >> 13; /*0x10024013*/
}
result = v128; /*0x1002402f*/
}
}
else if ( a5 != 0 ) /*0x10023319*/
{
for ( j = 0; j < a5; ++j ) /*0x10023321*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x10023325*/
if ( v9 != 0 ) /*0x1002332a*/
{
switch ( v9 ) /*0x10023336*/
{
case 2: /*0x10023336*/
*(_DWORD *)(a1 + 64) = 0; /*0x100242aa*/
v12 = 0; /*0x100242b1*/
*(_DWORD *)(a1 + 52) = 3; /*0x100242b3*/
break;
case 3: /*0x10023336*/
v110 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002427f*/
if ( v110 < 0x80000000 ) /*0x10024287*/
{
*(_DWORD *)(a1 + 96) = v110; /*0x1002429f*/
v12 = *(_DWORD *)(a1 + 64); /*0x100242a2*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10024289*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002428c*/
*(_DWORD *)(a1 + 52) = 4; /*0x10024293*/
}
break;
case 6: /*0x10023336*/
v109 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10024250*/
v12 = 0; /*0x10024253*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002425b*/
if ( v109 < 0x80000000 ) /*0x10024262*/
*(_DWORD *)(a1 + 96) = v109; /*0x1002426d*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10024264*/
*(_DWORD *)(a1 + 52) = 1; /*0x10024270*/
break;
case 4: /*0x10023336*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100233dd*/
*(_DWORD *)(a1 + 96) = v15; /*0x100233df*/
if ( v15 != 0 ) /*0x100233e2*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x100233f5*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x100233f3*/
*(_DWORD *)(a1 + 52) = 5; /*0x100233f8*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x100233e4*/
*(_DWORD *)(a1 + 52) = 0; /*0x100233e7*/
}
break;
case 5: /*0x10023336*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10023365*/
*(_DWORD *)(a1 + 96) = v11; /*0x10023367*/
v12 = *(_DWORD *)(a1 + 64); /*0x1002336c*/
if ( v11 == 0 ) /*0x1002336a*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002336f*/
break;
case 1: /*0x10023336*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002338e*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100233a7*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10023393*/
v14 = v13 >> 30; /*0x1002339d*/
*(_DWORD *)(a1 + 96) = v14; /*0x1002339f*/
v12 = *(_DWORD *)(a1 + 64); /*0x100233ba*/
if ( v14 == 0 ) /*0x100233b8*/
*(_DWORD *)(a1 + 52) = 0; /*0x100233bd*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x100233cb*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x1002340c*/
if ( v16 != 0 ) /*0x10023411*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1002342e*/
else
v10 = 0; /*0x10023413*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x10023434*/
}
else
{
v10 = 0; /*0x1002332c*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x10023437*/
if ( v17 != 0 ) /*0x1002343f*/
{
switch ( v17 ) /*0x1002344b*/
{
case 2: /*0x1002344b*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002422e*/
v126 = 0; /*0x1002423a*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002423e*/
break;
case 3: /*0x1002344b*/
v107 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100241e9*/
if ( v107 < 0x80000000 ) /*0x100241f4*/
{
*(_DWORD *)(a1 + 188) = v107; /*0x10024219*/
v126 = *(_DWORD *)(a1 + 156); /*0x10024225*/
}
else
{
v108 = *(_DWORD *)(a1 + 156); /*0x100241f6*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100241fc*/
v126 = v108; /*0x10024206*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002420a*/
}
break;
case 6: /*0x1002344b*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002419f*/
v126 = 0; /*0x100241ab*/
v106 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100241b5*/
if ( v106 < 0x80000000 ) /*0x100241c0*/
*(_DWORD *)(a1 + 188) = v106; /*0x100241ce*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100241c2*/
*(_DWORD *)(a1 + 144) = 1; /*0x100241d4*/
break;
case 4: /*0x1002344b*/
v24 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10023543*/
*(_DWORD *)(a1 + 188) = v24; /*0x10023545*/
if ( v24 != 0 ) /*0x1002354b*/
{
if ( v24 > *(_DWORD *)(a1 + 192) ) /*0x10023569*/
{
v126 = *(_DWORD *)(a1 + 156); /*0x10023587*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x1002356b*/
*(_DWORD *)(a1 + 144) = 5; /*0x10023571*/
v126 = v26; /*0x1002357b*/
}
}
else
{
v25 = *(_DWORD *)(a1 + 156); /*0x1002354d*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023553*/
v126 = v25; /*0x1002355d*/
}
break;
case 5: /*0x1002344b*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10023484*/
*(_DWORD *)(a1 + 188) = v19; /*0x10023486*/
if ( v19 != 0 ) /*0x1002348c*/
{
v126 = *(_DWORD *)(a1 + 156); /*0x100234ad*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x1002348e*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023494*/
v126 = v20; /*0x1002349e*/
}
break;
case 1: /*0x1002344b*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x100234c4*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100234e9*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100234cc*/
v22 = v21 >> 30; /*0x100234d9*/
*(_DWORD *)(a1 + 188) = v22; /*0x100234db*/
if ( v22 != 0 ) /*0x10023500*/
{
v126 = *(_DWORD *)(a1 + 156); /*0x1002351e*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x10023502*/
*(_DWORD *)(a1 + 144) = 0; /*0x10023508*/
v126 = v23; /*0x10023512*/
}
break;
default:
v126 = *(_DWORD *)(a1 + 156); /*0x1002352a*/
break;
}
v27 = *(_DWORD *)(a1 + 200); /*0x10023595*/
if ( v27 != 0 ) /*0x1002359d*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v126 >> 22)) * ((v27 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x100235c0*/
else
v18 = 0; /*0x1002359f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v126; /*0x100235cd*/
}
else
{
v18 = 0; /*0x10023441*/
}
v28 = *(_DWORD *)(a1 + 236); /*0x100235d3*/
if ( v28 != 0 ) /*0x100235db*/
{
switch ( v28 ) /*0x100235e7*/
{
case 2: /*0x100235e7*/
*(_DWORD *)(a1 + 248) = 0; /*0x10024181*/
v122 = 0; /*0x1002418d*/
*(_DWORD *)(a1 + 236) = 3; /*0x10024190*/
break;
case 3: /*0x100235e7*/
v104 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002413e*/
if ( v104 < 0x80000000 ) /*0x10024149*/
{
*(_DWORD *)(a1 + 280) = v104; /*0x1002416d*/
v122 = *(_DWORD *)(a1 + 248); /*0x10024179*/
}
else
{
v105 = *(_DWORD *)(a1 + 248); /*0x1002414b*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10024151*/
v122 = v105; /*0x1002415b*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002415e*/
}
break;
case 6: /*0x100235e7*/
*(_DWORD *)(a1 + 248) = 0; /*0x100240f5*/
v122 = 0; /*0x10024101*/
v103 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002410a*/
if ( v103 < 0x80000000 ) /*0x10024115*/
*(_DWORD *)(a1 + 280) = v103; /*0x10024123*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10024117*/
*(_DWORD *)(a1 + 236) = 1; /*0x10024129*/
break;
case 4: /*0x100235e7*/
v35 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100236dd*/
*(_DWORD *)(a1 + 280) = v35; /*0x100236df*/
if ( v35 != 0 ) /*0x100236e5*/
{
if ( v35 > *(_DWORD *)(a1 + 284) ) /*0x10023702*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x1002371f*/
}
else
{
v37 = *(_DWORD *)(a1 + 248); /*0x10023704*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002370a*/
v122 = v37; /*0x10023714*/
}
}
else
{
v36 = *(_DWORD *)(a1 + 248); /*0x100236e7*/
*(_DWORD *)(a1 + 236) = 0; /*0x100236ed*/
v122 = v36; /*0x100236f7*/
}
break;
case 5: /*0x100235e7*/
v30 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10023620*/
*(_DWORD *)(a1 + 280) = v30; /*0x10023622*/
if ( v30 != 0 ) /*0x10023628*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x10023648*/
}
else
{
v31 = *(_DWORD *)(a1 + 248); /*0x1002362a*/
*(_DWORD *)(a1 + 236) = 0; /*0x10023630*/
v122 = v31; /*0x1002363a*/
}
break;
case 1: /*0x100235e7*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002365e*/
v32 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10023683*/
else
v32 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10023666*/
v33 = v32 >> 30; /*0x10023673*/
*(_DWORD *)(a1 + 280) = v33; /*0x10023675*/
if ( v33 != 0 ) /*0x1002369d*/
{
v122 = *(_DWORD *)(a1 + 248); /*0x100236ba*/
}
else
{
v34 = *(_DWORD *)(a1 + 248); /*0x1002369f*/
*(_DWORD *)(a1 + 236) = 0; /*0x100236a5*/
v122 = v34; /*0x100236af*/
}
break;
default:
v122 = *(_DWORD *)(a1 + 248); /*0x100236c5*/
break;
}
v38 = *(_DWORD *)(a1 + 292); /*0x1002373e*/
v39 = ((v122 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x10023744*/
if ( v38 != 0 ) /*0x1002374c*/
v29 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v39) * ((v38 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1002376c*/
else
v29 = 0; /*0x1002374e*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v122; /*0x10023778*/
}
else
{
v29 = 0; /*0x100235dd*/
}
v40 = v29 + v10; /*0x1002377e*/
v41 = *(_DWORD *)(a1 + 328); /*0x10023780*/
if ( v41 != 0 ) /*0x10023788*/
{
switch ( v41 ) /*0x10023794*/
{
case 2: /*0x10023794*/
*(_DWORD *)(a1 + 340) = 0; /*0x100240d6*/
v127 = 0; /*0x100240e2*/
*(_DWORD *)(a1 + 328) = 3; /*0x100240e6*/
break;
case 3: /*0x10023794*/
v101 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10024091*/
if ( v101 < 0x80000000 ) /*0x1002409c*/
{
*(_DWORD *)(a1 + 372) = v101; /*0x100240c1*/
v127 = *(_DWORD *)(a1 + 340); /*0x100240cd*/
}
else
{
v102 = *(_DWORD *)(a1 + 340); /*0x1002409e*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100240a4*/
v127 = v102; /*0x100240ae*/
*(_DWORD *)(a1 + 328) = 4; /*0x100240b2*/
}
break;
case 6: /*0x10023794*/
*(_DWORD *)(a1 + 340) = 0; /*0x10024047*/
v127 = 0; /*0x10024053*/
v100 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002405d*/
if ( v100 < 0x80000000 ) /*0x10024068*/
*(_DWORD *)(a1 + 372) = v100; /*0x10024076*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002406a*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002407c*/
break;
case 4: /*0x10023794*/
v48 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002388c*/
*(_DWORD *)(a1 + 372) = v48; /*0x1002388e*/
if ( v48 != 0 ) /*0x10023894*/
{
if ( v48 > *(_DWORD *)(a1 + 376) ) /*0x100238b2*/
{
v127 = *(_DWORD *)(a1 + 340); /*0x100238d0*/
}
else
{
v50 = *(_DWORD *)(a1 + 340); /*0x100238b4*/
*(_DWORD *)(a1 + 328) = 5; /*0x100238ba*/
v127 = v50; /*0x100238c4*/
}
}
else
{
v49 = *(_DWORD *)(a1 + 340); /*0x10023896*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002389c*/
v127 = v49; /*0x100238a6*/
}
break;
case 5: /*0x10023794*/
v43 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100237cd*/
*(_DWORD *)(a1 + 372) = v43; /*0x100237cf*/
if ( v43 != 0 ) /*0x100237d5*/
{
v127 = *(_DWORD *)(a1 + 340); /*0x100237f6*/
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x100237d7*/
*(_DWORD *)(a1 + 328) = 0; /*0x100237dd*/
v127 = v44; /*0x100237e7*/
}
break;
case 1: /*0x10023794*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002380d*/
v45 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10023832*/
else
v45 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10023815*/
v46 = v45 >> 30; /*0x10023822*/
*(_DWORD *)(a1 + 372) = v46; /*0x10023824*/
if ( v46 != 0 ) /*0x10023849*/
{
v127 = *(_DWORD *)(a1 + 340); /*0x10023867*/
}
else
{
v47 = *(_DWORD *)(a1 + 340); /*0x1002384b*/
*(_DWORD *)(a1 + 328) = 0; /*0x10023851*/
v127 = v47; /*0x1002385b*/
}
break;
default:
v127 = *(_DWORD *)(a1 + 340); /*0x10023873*/
break;
}
v51 = *(_DWORD *)(a1 + 384); /*0x100238d8*/
if ( v51 != 0 ) /*0x100238e6*/
v42 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v127 >> 22)) * ((v51 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x10023908*/
else
v42 = 0; /*0x100238e8*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v127; /*0x10023915*/
}
else
{
v42 = 0; /*0x1002378a*/
}
v52 = (*v7 * ((v42 + v40) >> 2)) >> 15; /*0x1002392f*/
*v135 = (int)(v52 * v137) >> 13; /*0x10023940*/
*v6 = (int)(v52 * v136) >> 13; /*0x10023949*/
*a4 = (int)(v138 * v52) >> 13; /*0x1002394e*/
++v135; /*0x10023957*/
++v6; /*0x1002395f*/
++a4; /*0x10023965*/
++v7; /*0x10023969*/
}
result = 0; /*0x1002397b*/
v5 = 0; /*0x1002397d*/
}
else
{
result = 0; /*0x100242bf*/
v5 = 0; /*0x100242c1*/
}
*(_DWORD *)(a1 + 476) = result; /*0x10024033*/
*(_DWORD *)(a1 + 480) = v5; /*0x10024039*/
return result; /*0x1002403f*/
}
