// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001EDEC
// address: 0x1001edec
// end: 0x10020055
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001EDEC(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
_DWORD *v5; // esi
int *v6; // edi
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
int v36; // edx
int v37; // edx
unsigned int v38; // eax
signed __int64 v39; // rax
int v40; // edx
unsigned int v41; // edx
int v42; // ecx
int v43; // ebx
int v44; // edx
int *v45; // esi
int v46; // eax
int v47; // ebx
int v48; // edi
int v49; // edx
unsigned int v50; // eax
signed __int64 v51; // rax
int v52; // edx
unsigned int v53; // edx
int v54; // edi
int v55; // ebx
int v56; // eax
int v57; // ecx
int v58; // edx
unsigned int v59; // eax
signed __int64 v60; // rax
int v61; // edx
unsigned int v62; // eax
unsigned int v63; // edx
unsigned int v64; // eax
unsigned int v65; // eax
int v66; // ecx
int v67; // edi
int v68; // eax
int v69; // edi
int v70; // edx
unsigned int v71; // eax
signed __int64 v72; // rax
int v73; // edx
unsigned int v74; // eax
unsigned int v75; // edx
unsigned int v76; // eax
unsigned int v77; // eax
int v78; // edi
int v79; // ecx
int v80; // eax
int v81; // ecx
int v82; // edx
unsigned int v83; // eax
signed __int64 v84; // rax
int v85; // edx
unsigned int v86; // eax
unsigned int v87; // edx
unsigned int v88; // eax
unsigned int v89; // eax
int v90; // ecx
int v91; // edi
int v92; // ecx
unsigned int v93; // edx
unsigned int v94; // eax
unsigned int v95; // edx
unsigned int v96; // eax
unsigned int v97; // edx
unsigned int v98; // eax
unsigned int v99; // edx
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
int v112; // [esp+0h] [ebp-3Ch]
unsigned int i; // [esp+4h] [ebp-38h]
int v114; // [esp+8h] [ebp-34h]
unsigned int j; // [esp+Ch] [ebp-30h]
unsigned int v116; // [esp+Ch] [ebp-30h]
unsigned int v117; // [esp+Ch] [ebp-30h]
unsigned int v118; // [esp+Ch] [ebp-30h]
_DWORD *v119; // [esp+10h] [ebp-2Ch]
int *v120; // [esp+14h] [ebp-28h]
int *v122; // [esp+1Ch] [ebp-20h]
unsigned int v123; // [esp+20h] [ebp-1Ch]
unsigned int v124; // [esp+24h] [ebp-18h]
unsigned int v125; // [esp+28h] [ebp-14h]

v5 = *(_DWORD **)(a1 + 544); /*0x1001edf7*/
v6 = a3; /*0x1001ee0e*/
v7 = *(_DWORD *)(a1 + 480); /*0x1001ee16*/
v122 = a2; /*0x1001ee1f*/
v124 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1001ee47*/
v123 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1001ee4b*/
result = *(_DWORD *)(a1 + 476); /*0x1001ee4f*/
v125 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1001ee55*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1001ee61*/
{
if ( a5 != 0 ) /*0x1001f49b*/
{
v114 = *(_DWORD *)(a1 + 476); /*0x1001f4a1*/
v112 = *(_DWORD *)(a1 + 468); /*0x1001f4a5*/
v119 = *(_DWORD **)(a1 + 544); /*0x1001f4a8*/
v45 = a2; /*0x1001f4ac*/
v120 = a3; /*0x1001f4b0*/
for ( i = 0; i < a5; ++i ) /*0x1001f4b6*/
{
v46 = *(_DWORD *)(a1 + 52); /*0x1001f4c1*/
v47 = (v114 + v7) >> v112; /*0x1001f4c4*/
if ( v46 != 0 ) /*0x1001f4c8*/
{
switch ( v46 ) /*0x1001f4d4*/
{
case 2: /*0x1001f4d4*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001fffc*/
v50 = 0; /*0x10020003*/
*(_DWORD *)(a1 + 52) = 3; /*0x10020005*/
break;
case 3: /*0x1001f4d4*/
v110 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001ffd1*/
if ( v110 < 0x80000000 ) /*0x1001ffd9*/
{
*(_DWORD *)(a1 + 96) = v110; /*0x1001fff1*/
v50 = *(_DWORD *)(a1 + 64); /*0x1001fff4*/
}
else
{
v50 = *(_DWORD *)(a1 + 64); /*0x1001ffdb*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001ffde*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001ffe5*/
}
break;
case 6: /*0x1001f4d4*/
v109 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001ffa2*/
v50 = 0; /*0x1001ffa5*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001ffad*/
if ( v109 < 0x80000000 ) /*0x1001ffb4*/
*(_DWORD *)(a1 + 96) = v109; /*0x1001ffbf*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001ffb6*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001ffc2*/
break;
case 4: /*0x1001f4d4*/
v53 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001f57b*/
*(_DWORD *)(a1 + 96) = v53; /*0x1001f57d*/
if ( v53 != 0 ) /*0x1001f580*/
{
v50 = *(_DWORD *)(a1 + 64); /*0x1001f593*/
if ( v53 <= *(_DWORD *)(a1 + 100) ) /*0x1001f591*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001f596*/
}
else
{
v50 = *(_DWORD *)(a1 + 64); /*0x1001f582*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001f585*/
}
break;
case 5: /*0x1001f4d4*/
v49 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001f503*/
*(_DWORD *)(a1 + 96) = v49; /*0x1001f505*/
v50 = *(_DWORD *)(a1 + 64); /*0x1001f50a*/
if ( v49 == 0 ) /*0x1001f508*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001f50d*/
break;
case 1: /*0x1001f4d4*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001f52c*/
v51 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001f545*/
else
v51 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001f531*/
v52 = v51 >> 30; /*0x1001f53b*/
*(_DWORD *)(a1 + 96) = v52; /*0x1001f53d*/
v50 = *(_DWORD *)(a1 + 64); /*0x1001f558*/
if ( v52 == 0 ) /*0x1001f556*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001f55b*/
break;
default:
v50 = *(_DWORD *)(a1 + 64); /*0x1001f569*/
break;
}
v54 = *(_DWORD *)(a1 + 108); /*0x1001f5a6*/
v55 = ((v50 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v47 >> 3))) & 0x3FF; /*0x1001f5bd*/
if ( v54 != 0 ) /*0x1001f5c5*/
v48 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v55) * ((*(unsigned __int16 *)(a1 + 98) * v54) >> 15)) >> 15; /*0x1001f5df*/
else
v48 = 0; /*0x1001f5c7*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v50; /*0x1001f5e5*/
}
else
{
v48 = 0; /*0x1001f4ca*/
}
v7 = v114; /*0x1001f5e8*/
v56 = *(_DWORD *)(a1 + 144); /*0x1001f5ec*/
v114 = v48; /*0x1001f5f2*/
if ( v56 != 0 ) /*0x1001f5f8*/
{
switch ( v56 ) /*0x1001f604*/
{
case 2: /*0x1001f604*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001ff80*/
v116 = 0; /*0x1001ff8c*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001ff90*/
break;
case 3: /*0x1001f604*/
v107 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ff3b*/
if ( v107 < 0x80000000 ) /*0x1001ff46*/
{
*(_DWORD *)(a1 + 188) = v107; /*0x1001ff6b*/
v116 = *(_DWORD *)(a1 + 156); /*0x1001ff77*/
}
else
{
v108 = *(_DWORD *)(a1 + 156); /*0x1001ff48*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ff4e*/
v116 = v108; /*0x1001ff58*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001ff5c*/
}
break;
case 6: /*0x1001f604*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001fef1*/
v116 = 0; /*0x1001fefd*/
v106 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ff07*/
if ( v106 < 0x80000000 ) /*0x1001ff12*/
*(_DWORD *)(a1 + 188) = v106; /*0x1001ff20*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ff14*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001ff26*/
break;
case 4: /*0x1001f604*/
v63 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001f6fc*/
*(_DWORD *)(a1 + 188) = v63; /*0x1001f6fe*/
if ( v63 != 0 ) /*0x1001f704*/
{
if ( v63 > *(_DWORD *)(a1 + 192) ) /*0x1001f722*/
{
v116 = *(_DWORD *)(a1 + 156); /*0x1001f740*/
}
else
{
v65 = *(_DWORD *)(a1 + 156); /*0x1001f724*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001f72a*/
v116 = v65; /*0x1001f734*/
}
}
else
{
v64 = *(_DWORD *)(a1 + 156); /*0x1001f706*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001f70c*/
v116 = v64; /*0x1001f716*/
}
break;
case 5: /*0x1001f604*/
v58 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001f63d*/
*(_DWORD *)(a1 + 188) = v58; /*0x1001f63f*/
if ( v58 != 0 ) /*0x1001f645*/
{
v116 = *(_DWORD *)(a1 + 156); /*0x1001f666*/
}
else
{
v59 = *(_DWORD *)(a1 + 156); /*0x1001f647*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001f64d*/
v116 = v59; /*0x1001f657*/
}
break;
case 1: /*0x1001f604*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001f67d*/
v60 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001f6a2*/
else
v60 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001f685*/
v61 = v60 >> 30; /*0x1001f692*/
*(_DWORD *)(a1 + 188) = v61; /*0x1001f694*/
if ( v61 != 0 ) /*0x1001f6b9*/
{
v116 = *(_DWORD *)(a1 + 156); /*0x1001f6d7*/
}
else
{
v62 = *(_DWORD *)(a1 + 156); /*0x1001f6bb*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001f6c1*/
v116 = v62; /*0x1001f6cb*/
}
break;
default:
v116 = *(_DWORD *)(a1 + 156); /*0x1001f6e3*/
break;
}
v66 = *(_DWORD *)(a1 + 200); /*0x1001f74f*/
v67 = ((v116 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v48 >> 3))) & 0x3FF; /*0x1001f767*/
if ( v66 != 0 ) /*0x1001f76f*/
v57 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v67) * ((*(unsigned __int16 *)(a1 + 190) * v66) >> 15)) >> 15; /*0x1001f78f*/
else
v57 = 0; /*0x1001f771*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v116; /*0x1001f79c*/
}
else
{
v57 = 0; /*0x1001f5fa*/
}
v68 = *(_DWORD *)(a1 + 236); /*0x1001f7a2*/
if ( v68 != 0 ) /*0x1001f7aa*/
{
switch ( v68 ) /*0x1001f7b6*/
{
case 2: /*0x1001f7b6*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001fed2*/
v117 = 0; /*0x1001fede*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001fee2*/
break;
case 3: /*0x1001f7b6*/
v104 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001fe8d*/
if ( v104 < 0x80000000 ) /*0x1001fe98*/
{
*(_DWORD *)(a1 + 280) = v104; /*0x1001febd*/
v117 = *(_DWORD *)(a1 + 248); /*0x1001fec9*/
}
else
{
v105 = *(_DWORD *)(a1 + 248); /*0x1001fe9a*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001fea0*/
v117 = v105; /*0x1001feaa*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001feae*/
}
break;
case 6: /*0x1001f7b6*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001fe43*/
v117 = 0; /*0x1001fe4f*/
v103 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001fe59*/
if ( v103 < 0x80000000 ) /*0x1001fe64*/
*(_DWORD *)(a1 + 280) = v103; /*0x1001fe72*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001fe66*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001fe78*/
break;
case 4: /*0x1001f7b6*/
v75 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001f8ae*/
*(_DWORD *)(a1 + 280) = v75; /*0x1001f8b0*/
if ( v75 != 0 ) /*0x1001f8b6*/
{
if ( v75 > *(_DWORD *)(a1 + 284) ) /*0x1001f8d4*/
{
v117 = *(_DWORD *)(a1 + 248); /*0x1001f8f2*/
}
else
{
v77 = *(_DWORD *)(a1 + 248); /*0x1001f8d6*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001f8dc*/
v117 = v77; /*0x1001f8e6*/
}
}
else
{
v76 = *(_DWORD *)(a1 + 248); /*0x1001f8b8*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f8be*/
v117 = v76; /*0x1001f8c8*/
}
break;
case 5: /*0x1001f7b6*/
v70 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001f7ef*/
*(_DWORD *)(a1 + 280) = v70; /*0x1001f7f1*/
if ( v70 != 0 ) /*0x1001f7f7*/
{
v117 = *(_DWORD *)(a1 + 248); /*0x1001f818*/
}
else
{
v71 = *(_DWORD *)(a1 + 248); /*0x1001f7f9*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f7ff*/
v117 = v71; /*0x1001f809*/
}
break;
case 1: /*0x1001f7b6*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001f82f*/
v72 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001f854*/
else
v72 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001f837*/
v73 = v72 >> 30; /*0x1001f844*/
*(_DWORD *)(a1 + 280) = v73; /*0x1001f846*/
if ( v73 != 0 ) /*0x1001f86b*/
{
v117 = *(_DWORD *)(a1 + 248); /*0x1001f889*/
}
else
{
v74 = *(_DWORD *)(a1 + 248); /*0x1001f86d*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f873*/
v117 = v74; /*0x1001f87d*/
}
break;
default:
v117 = *(_DWORD *)(a1 + 248); /*0x1001f895*/
break;
}
v78 = *(_DWORD *)(a1 + 292); /*0x1001f901*/
v79 = ((v117 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v57 >> 3))) & 0x3FF; /*0x1001f919*/
if ( v78 != 0 ) /*0x1001f921*/
v69 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v79) * ((*(unsigned __int16 *)(a1 + 282) * v78) >> 15)) >> 15; /*0x1001f941*/
else
v69 = 0; /*0x1001f923*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v117; /*0x1001f94e*/
}
else
{
v69 = 0; /*0x1001f7ac*/
}
v80 = *(_DWORD *)(a1 + 328); /*0x1001f954*/
if ( v80 != 0 ) /*0x1001f95c*/
{
switch ( v80 ) /*0x1001f968*/
{
case 2: /*0x1001f968*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001fe24*/
v118 = 0; /*0x1001fe30*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001fe34*/
break;
case 3: /*0x1001f968*/
v101 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001fddf*/
if ( v101 < 0x80000000 ) /*0x1001fdea*/
{
*(_DWORD *)(a1 + 372) = v101; /*0x1001fe0f*/
v118 = *(_DWORD *)(a1 + 340); /*0x1001fe1b*/
}
else
{
v102 = *(_DWORD *)(a1 + 340); /*0x1001fdec*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001fdf2*/
v118 = v102; /*0x1001fdfc*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001fe00*/
}
break;
case 6: /*0x1001f968*/
*(_DWORD *)(a1 + 340) = 0; /*0x10020011*/
v118 = 0; /*0x1002001d*/
v111 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10020027*/
if ( v111 < 0x80000000 ) /*0x10020032*/
*(_DWORD *)(a1 + 372) = v111; /*0x10020040*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10020034*/
*(_DWORD *)(a1 + 328) = 1; /*0x10020046*/
break;
case 4: /*0x1001f968*/
v87 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001fa60*/
*(_DWORD *)(a1 + 372) = v87; /*0x1001fa62*/
if ( v87 != 0 ) /*0x1001fa68*/
{
if ( v87 > *(_DWORD *)(a1 + 376) ) /*0x1001fa86*/
{
v118 = *(_DWORD *)(a1 + 340); /*0x1001faa4*/
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x1001fa88*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001fa8e*/
v118 = v89; /*0x1001fa98*/
}
}
else
{
v88 = *(_DWORD *)(a1 + 340); /*0x1001fa6a*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001fa70*/
v118 = v88; /*0x1001fa7a*/
}
break;
case 5: /*0x1001f968*/
v82 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001f9a1*/
*(_DWORD *)(a1 + 372) = v82; /*0x1001f9a3*/
if ( v82 != 0 ) /*0x1001f9a9*/
{
v118 = *(_DWORD *)(a1 + 340); /*0x1001f9ca*/
}
else
{
v83 = *(_DWORD *)(a1 + 340); /*0x1001f9ab*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001f9b1*/
v118 = v83; /*0x1001f9bb*/
}
break;
case 1: /*0x1001f968*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001f9e1*/
v84 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001fa06*/
else
v84 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001f9e9*/
v85 = v84 >> 30; /*0x1001f9f6*/
*(_DWORD *)(a1 + 372) = v85; /*0x1001f9f8*/
if ( v85 != 0 ) /*0x1001fa1d*/
{
v118 = *(_DWORD *)(a1 + 340); /*0x1001fa3b*/
}
else
{
v86 = *(_DWORD *)(a1 + 340); /*0x1001fa1f*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001fa25*/
v118 = v86; /*0x1001fa2f*/
}
break;
default:
v118 = *(_DWORD *)(a1 + 340); /*0x1001fa47*/
break;
}
v90 = *(_DWORD *)(a1 + 384); /*0x1001fab3*/
v91 = ((v118 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v69 >> 3))) & 0x3FF; /*0x1001facb*/
if ( v90 != 0 ) /*0x1001fad3*/
v81 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v91) * ((*(unsigned __int16 *)(a1 + 374) * v90) >> 15)) >> 15; /*0x1001faf3*/
else
v81 = 0; /*0x1001fad5*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v118; /*0x1001fb00*/
}
else
{
v81 = 0; /*0x1001f95e*/
}
v92 = (*v119++ * v81) >> 15; /*0x1001fb15*/
*v45++ = (int)(v92 * v124) >> 15; /*0x1001fb25*/
*v120 = (int)(v92 * v123) >> 15; /*0x1001fb39*/
*a4 = (int)(v125 * v92) >> 15; /*0x1001fb42*/
++v120; /*0x1001fb4b*/
++a4; /*0x1001fb59*/
}
result = v114; /*0x1001fb69*/
}
}
else if ( a5 != 0 ) /*0x1001ee6d*/
{
for ( j = 0; j < a5; ++j ) /*0x1001ee75*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x1001ee79*/
if ( v9 != 0 ) /*0x1001ee7e*/
{
switch ( v9 ) /*0x1001ee8a*/
{
case 2: /*0x1001ee8a*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001fdbb*/
v12 = 0; /*0x1001fdc2*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001fdc4*/
break;
case 3: /*0x1001ee8a*/
v100 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001fd90*/
if ( v100 < 0x80000000 ) /*0x1001fd98*/
{
*(_DWORD *)(a1 + 96) = v100; /*0x1001fdb0*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001fdb3*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001fd9a*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001fd9d*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001fda4*/
}
break;
case 6: /*0x1001ee8a*/
v99 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001fd61*/
v12 = 0; /*0x1001fd64*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001fd6c*/
if ( v99 < 0x80000000 ) /*0x1001fd73*/
*(_DWORD *)(a1 + 96) = v99; /*0x1001fd7e*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001fd75*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001fd81*/
break;
case 4: /*0x1001ee8a*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001ef31*/
*(_DWORD *)(a1 + 96) = v15; /*0x1001ef33*/
if ( v15 != 0 ) /*0x1001ef36*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001ef49*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x1001ef47*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001ef4c*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001ef38*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001ef3b*/
}
break;
case 5: /*0x1001ee8a*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001eeb9*/
*(_DWORD *)(a1 + 96) = v11; /*0x1001eebb*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001eec0*/
if ( v11 == 0 ) /*0x1001eebe*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001eec3*/
break;
case 1: /*0x1001ee8a*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001eee2*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001eefb*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001eee7*/
v14 = v13 >> 30; /*0x1001eef1*/
*(_DWORD *)(a1 + 96) = v14; /*0x1001eef3*/
v12 = *(_DWORD *)(a1 + 64); /*0x1001ef0e*/
if ( v14 == 0 ) /*0x1001ef0c*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001ef11*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x1001ef1f*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x1001ef61*/
if ( v16 != 0 ) /*0x1001ef66*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1001ef84*/
else
v10 = 0; /*0x1001ef68*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x1001ef8a*/
}
else
{
v10 = 0; /*0x1001ee80*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x1001ef8d*/
if ( v17 != 0 ) /*0x1001ef95*/
{
switch ( v17 ) /*0x1001efa1*/
{
case 2: /*0x1001efa1*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001fd43*/
v20 = 0; /*0x1001fd4d*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001fd4f*/
break;
case 3: /*0x1001efa1*/
v98 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001fd06*/
if ( v98 < 0x80000000 ) /*0x1001fd11*/
{
*(_DWORD *)(a1 + 188) = v98; /*0x1001fd32*/
v20 = *(_DWORD *)(a1 + 156); /*0x1001fd38*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x1001fd13*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001fd19*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001fd23*/
}
break;
case 6: /*0x1001efa1*/
v97 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001fcc5*/
v20 = 0; /*0x1001fccb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001fcd3*/
if ( v97 < 0x80000000 ) /*0x1001fcdd*/
*(_DWORD *)(a1 + 188) = v97; /*0x1001fceb*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001fcdf*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001fcf1*/
break;
case 4: /*0x1001efa1*/
v23 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001f085*/
*(_DWORD *)(a1 + 188) = v23; /*0x1001f087*/
if ( v23 != 0 ) /*0x1001f08d*/
{
v20 = *(_DWORD *)(a1 + 156); /*0x1001f0a9*/
if ( v23 <= *(_DWORD *)(a1 + 192) ) /*0x1001f0a7*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001f0af*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x1001f08f*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001f095*/
}
break;
case 5: /*0x1001efa1*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001efda*/
*(_DWORD *)(a1 + 188) = v19; /*0x1001efdc*/
v20 = *(_DWORD *)(a1 + 156); /*0x1001efe4*/
if ( v19 == 0 ) /*0x1001efe2*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001efea*/
break;
case 1: /*0x1001efa1*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001f012*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001f037*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001f01a*/
v22 = v21 >> 30; /*0x1001f027*/
*(_DWORD *)(a1 + 188) = v22; /*0x1001f029*/
v20 = *(_DWORD *)(a1 + 156); /*0x1001f050*/
if ( v22 == 0 ) /*0x1001f04e*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001f056*/
break;
default:
v20 = *(_DWORD *)(a1 + 156); /*0x1001f06a*/
break;
}
v24 = *(_DWORD *)(a1 + 200); /*0x1001f0d5*/
v25 = ((v20 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v10 >> 3))) & 0x3FF; /*0x1001f0e2*/
if ( v24 != 0 ) /*0x1001f0ea*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v25) * ((v24 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1001f10a*/
else
v18 = 0; /*0x1001f0ec*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v20; /*0x1001f113*/
}
else
{
v18 = 0; /*0x1001ef97*/
}
v26 = *(_DWORD *)(a1 + 236); /*0x1001f119*/
if ( v26 != 0 ) /*0x1001f121*/
{
switch ( v26 ) /*0x1001f12d*/
{
case 2: /*0x1001f12d*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001fca4*/
v29 = 0; /*0x1001fcae*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001fcb0*/
break;
case 3: /*0x1001f12d*/
v96 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001fc67*/
if ( v96 < 0x80000000 ) /*0x1001fc72*/
{
*(_DWORD *)(a1 + 280) = v96; /*0x1001fc93*/
v29 = *(_DWORD *)(a1 + 248); /*0x1001fc99*/
}
else
{
v29 = *(_DWORD *)(a1 + 248); /*0x1001fc74*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001fc7a*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001fc84*/
}
break;
case 6: /*0x1001f12d*/
v95 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001fc26*/
v29 = 0; /*0x1001fc2c*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001fc34*/
if ( v95 < 0x80000000 ) /*0x1001fc3e*/
*(_DWORD *)(a1 + 280) = v95; /*0x1001fc4c*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001fc40*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001fc52*/
break;
case 4: /*0x1001f12d*/
v32 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001f211*/
*(_DWORD *)(a1 + 280) = v32; /*0x1001f213*/
if ( v32 != 0 ) /*0x1001f219*/
{
v29 = *(_DWORD *)(a1 + 248); /*0x1001f235*/
if ( v32 <= *(_DWORD *)(a1 + 284) ) /*0x1001f233*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001f23b*/
}
else
{
v29 = *(_DWORD *)(a1 + 248); /*0x1001f21b*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f221*/
}
break;
case 5: /*0x1001f12d*/
v28 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001f166*/
*(_DWORD *)(a1 + 280) = v28; /*0x1001f168*/
v29 = *(_DWORD *)(a1 + 248); /*0x1001f170*/
if ( v28 == 0 ) /*0x1001f16e*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f176*/
break;
case 1: /*0x1001f12d*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001f19e*/
v30 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001f1c3*/
else
v30 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001f1a6*/
v31 = v30 >> 30; /*0x1001f1b3*/
*(_DWORD *)(a1 + 280) = v31; /*0x1001f1b5*/
v29 = *(_DWORD *)(a1 + 248); /*0x1001f1dc*/
if ( v31 == 0 ) /*0x1001f1da*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001f1e2*/
break;
default:
v29 = *(_DWORD *)(a1 + 248); /*0x1001f1f6*/
break;
}
v33 = *(_DWORD *)(a1 + 292); /*0x1001f261*/
v34 = ((v29 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v18 >> 3))) & 0x3FF; /*0x1001f26e*/
if ( v33 != 0 ) /*0x1001f276*/
v27 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v34) * ((v33 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1001f296*/
else
v27 = 0; /*0x1001f278*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v29; /*0x1001f29f*/
}
else
{
v27 = 0; /*0x1001f123*/
}
v35 = *(_DWORD *)(a1 + 328); /*0x1001f2a5*/
if ( v35 != 0 ) /*0x1001f2ad*/
{
switch ( v35 ) /*0x1001f2b9*/
{
case 2: /*0x1001f2b9*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001fc05*/
v38 = 0; /*0x1001fc0f*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001fc11*/
break;
case 3: /*0x1001f2b9*/
v94 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001fbc8*/
if ( v94 < 0x80000000 ) /*0x1001fbd3*/
{
*(_DWORD *)(a1 + 372) = v94; /*0x1001fbf4*/
v38 = *(_DWORD *)(a1 + 340); /*0x1001fbfa*/
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x1001fbd5*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001fbdb*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001fbe5*/
}
break;
case 6: /*0x1001f2b9*/
v93 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001fb87*/
v38 = 0; /*0x1001fb8d*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001fb95*/
if ( v93 < 0x80000000 ) /*0x1001fb9f*/
*(_DWORD *)(a1 + 372) = v93; /*0x1001fbad*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001fba1*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001fbb3*/
break;
case 4: /*0x1001f2b9*/
v41 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001f39d*/
*(_DWORD *)(a1 + 372) = v41; /*0x1001f39f*/
if ( v41 != 0 ) /*0x1001f3a5*/
{
v38 = *(_DWORD *)(a1 + 340); /*0x1001f3c1*/
if ( v41 <= *(_DWORD *)(a1 + 376) ) /*0x1001f3bf*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001f3c7*/
}
else
{
v38 = *(_DWORD *)(a1 + 340); /*0x1001f3a7*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001f3ad*/
}
break;
case 5: /*0x1001f2b9*/
v37 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001f2f2*/
*(_DWORD *)(a1 + 372) = v37; /*0x1001f2f4*/
v38 = *(_DWORD *)(a1 + 340); /*0x1001f2fc*/
if ( v37 == 0 ) /*0x1001f2fa*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001f302*/
break;
case 1: /*0x1001f2b9*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001f32a*/
v39 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001f34f*/
else
v39 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001f332*/
v40 = v39 >> 30; /*0x1001f33f*/
*(_DWORD *)(a1 + 372) = v40; /*0x1001f341*/
v38 = *(_DWORD *)(a1 + 340); /*0x1001f368*/
if ( v40 == 0 ) /*0x1001f366*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001f36e*/
break;
default:
v38 = *(_DWORD *)(a1 + 340); /*0x1001f382*/
break;
}
v42 = *(_DWORD *)(a1 + 384); /*0x1001f3f4*/
v43 = ((v38 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v27 >> 3))) & 0x3FF; /*0x1001f3fa*/
if ( v42 != 0 ) /*0x1001f402*/
v36 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v43) * ((v42 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1001f422*/
else
v36 = 0; /*0x1001f404*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v38; /*0x1001f42b*/
}
else
{
v36 = 0; /*0x1001f2af*/
}
v44 = (*v5 * v36) >> 15; /*0x1001f440*/
*v122 = (int)(v44 * v124) >> 15; /*0x1001f451*/
*v6 = (int)(v44 * v123) >> 15; /*0x1001f45a*/
*a4 = (int)(v125 * v44) >> 15; /*0x1001f45f*/
++v122; /*0x1001f468*/
++v6; /*0x1001f470*/
++a4; /*0x1001f476*/
++v5; /*0x1001f47a*/
}
result = 0; /*0x1001f48c*/
v7 = 0; /*0x1001f48e*/
}
else
{
result = 0; /*0x1001fdd0*/
v7 = 0; /*0x1001fdd2*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1001fb6d*/
*(_DWORD *)(a1 + 480) = v7; /*0x1001fb73*/
return result; /*0x1001fb79*/
}
