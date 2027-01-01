// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10021FE8
// address: 0x10021fe8
// end: 0x10023297
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10021FE8(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
int v5; // ebx
int *v6; // ecx
int result; // eax
int v8; // eax
int v9; // edi
int v10; // edx
unsigned int v11; // eax
signed __int64 v12; // rax
int v13; // edx
unsigned int v14; // edx
int v15; // edx
int v16; // eax
int v17; // ebx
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
int v35; // ebx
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
int v48; // edi
int v49; // eax
int v50; // ebx
int v51; // ebp
int v52; // edx
unsigned int v53; // eax
signed __int64 v54; // rax
int v55; // edx
unsigned int v56; // edx
int v57; // ebp
int v58; // ebx
int v59; // eax
int v60; // edi
int v61; // edx
unsigned int v62; // eax
signed __int64 v63; // rax
int v64; // edx
unsigned int v65; // eax
unsigned int v66; // edx
unsigned int v67; // eax
unsigned int v68; // eax
int v69; // edi
int v70; // eax
int v71; // ecx
int v72; // edx
unsigned int v73; // eax
signed __int64 v74; // rax
int v75; // edx
unsigned int v76; // eax
unsigned int v77; // edx
unsigned int v78; // eax
unsigned int v79; // eax
int v80; // ecx
int v81; // edi
int v82; // eax
int v83; // eax
int v84; // edx
unsigned int v85; // eax
signed __int64 v86; // rax
int v87; // edx
unsigned int v88; // eax
unsigned int v89; // edx
unsigned int v90; // eax
unsigned int v91; // eax
int v92; // eax
int v93; // ecx
int v94; // ebp
unsigned int v95; // eax
unsigned int v96; // eax
unsigned int v97; // eax
unsigned int v98; // eax
unsigned int v99; // eax
unsigned int v100; // eax
unsigned int v101; // edx
unsigned int v102; // eax
unsigned int v103; // edx
unsigned int v104; // eax
unsigned int v105; // eax
unsigned int v106; // eax
unsigned int v107; // eax
unsigned int v108; // eax
unsigned int v109; // eax
unsigned int v110; // eax
unsigned int v111; // eax
unsigned int v112; // eax
unsigned int v113; // edx
unsigned int v114; // eax
unsigned int v115; // eax
int v116; // [esp+0h] [ebp-3Ch]
unsigned int i; // [esp+4h] [ebp-38h]
unsigned int v118; // [esp+8h] [ebp-34h]
unsigned int v119; // [esp+8h] [ebp-34h]
int v120; // [esp+8h] [ebp-34h]
int *v121; // [esp+Ch] [ebp-30h]
unsigned int j; // [esp+10h] [ebp-2Ch]
unsigned int v123; // [esp+10h] [ebp-2Ch]
unsigned int v124; // [esp+10h] [ebp-2Ch]
unsigned int v125; // [esp+10h] [ebp-2Ch]
_DWORD *v126; // [esp+14h] [ebp-28h]
unsigned int v129; // [esp+20h] [ebp-1Ch]
unsigned int v130; // [esp+24h] [ebp-18h]
unsigned int v131; // [esp+28h] [ebp-14h]

v5 = *(_DWORD *)(a1 + 480); /*0x10021ff9*/
v6 = a3; /*0x1002200b*/
v126 = *(_DWORD **)(a1 + 544); /*0x10022023*/
v130 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x10022037*/
v129 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1002204b*/
result = *(_DWORD *)(a1 + 476); /*0x1002204f*/
v131 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10022055*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x10022061*/
{
if ( a5 != 0 ) /*0x100226d7*/
{
v120 = *(_DWORD *)(a1 + 476); /*0x100226dd*/
v116 = *(_DWORD *)(a1 + 468); /*0x100226e1*/
v121 = a3; /*0x100226e4*/
for ( i = 0; i < a5; ++i ) /*0x100226ea*/
{
v49 = *(_DWORD *)(a1 + 52); /*0x100226f5*/
v50 = (v120 + v5) >> v116; /*0x100226f8*/
if ( v49 != 0 ) /*0x100226fc*/
{
switch ( v49 ) /*0x10022708*/
{
case 2: /*0x10022708*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002323e*/
v53 = 0; /*0x10023245*/
*(_DWORD *)(a1 + 52) = 3; /*0x10023247*/
break;
case 3: /*0x10022708*/
v114 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10023213*/
if ( v114 < 0x80000000 ) /*0x1002321b*/
{
*(_DWORD *)(a1 + 96) = v114; /*0x10023233*/
v53 = *(_DWORD *)(a1 + 64); /*0x10023236*/
}
else
{
v53 = *(_DWORD *)(a1 + 64); /*0x1002321d*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10023220*/
*(_DWORD *)(a1 + 52) = 4; /*0x10023227*/
}
break;
case 6: /*0x10022708*/
v113 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100231e4*/
v53 = 0; /*0x100231e7*/
*(_DWORD *)(a1 + 64) = 0; /*0x100231ef*/
if ( v113 < 0x80000000 ) /*0x100231f6*/
*(_DWORD *)(a1 + 96) = v113; /*0x10023201*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100231f8*/
*(_DWORD *)(a1 + 52) = 1; /*0x10023204*/
break;
case 4: /*0x10022708*/
v56 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100227af*/
*(_DWORD *)(a1 + 96) = v56; /*0x100227b1*/
if ( v56 != 0 ) /*0x100227b4*/
{
v53 = *(_DWORD *)(a1 + 64); /*0x100227c7*/
if ( v56 <= *(_DWORD *)(a1 + 100) ) /*0x100227c5*/
*(_DWORD *)(a1 + 52) = 5; /*0x100227ca*/
}
else
{
v53 = *(_DWORD *)(a1 + 64); /*0x100227b6*/
*(_DWORD *)(a1 + 52) = 0; /*0x100227b9*/
}
break;
case 5: /*0x10022708*/
v52 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10022737*/
*(_DWORD *)(a1 + 96) = v52; /*0x10022739*/
v53 = *(_DWORD *)(a1 + 64); /*0x1002273e*/
if ( v52 == 0 ) /*0x1002273c*/
*(_DWORD *)(a1 + 52) = 0; /*0x10022741*/
break;
case 1: /*0x10022708*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10022760*/
v54 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10022779*/
else
v54 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10022765*/
v55 = v54 >> 30; /*0x1002276f*/
*(_DWORD *)(a1 + 96) = v55; /*0x10022771*/
v53 = *(_DWORD *)(a1 + 64); /*0x1002278c*/
if ( v55 == 0 ) /*0x1002278a*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002278f*/
break;
default:
v53 = *(_DWORD *)(a1 + 64); /*0x1002279d*/
break;
}
v57 = *(_DWORD *)(a1 + 108); /*0x100227da*/
v58 = ((v53 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v50 >> 3))) & 0x3FF; /*0x100227f1*/
if ( v57 != 0 ) /*0x100227f9*/
v51 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v58) * ((*(unsigned __int16 *)(a1 + 98) * v57) >> 15)) >> 15; /*0x10022813*/
else
v51 = 0; /*0x100227fb*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v53; /*0x10022819*/
}
else
{
v51 = 0; /*0x100226fe*/
}
v5 = v120; /*0x1002281c*/
v59 = *(_DWORD *)(a1 + 144); /*0x10022820*/
v120 = v51; /*0x10022826*/
if ( v59 != 0 ) /*0x1002282c*/
{
switch ( v59 ) /*0x10022838*/
{
case 2: /*0x10022838*/
*(_DWORD *)(a1 + 156) = 0; /*0x100231c2*/
v123 = 0; /*0x100231ce*/
*(_DWORD *)(a1 + 144) = 3; /*0x100231d2*/
break;
case 3: /*0x10022838*/
v111 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002317d*/
if ( v111 < 0x80000000 ) /*0x10023188*/
{
*(_DWORD *)(a1 + 188) = v111; /*0x100231ad*/
v123 = *(_DWORD *)(a1 + 156); /*0x100231b9*/
}
else
{
v112 = *(_DWORD *)(a1 + 156); /*0x1002318a*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10023190*/
v123 = v112; /*0x1002319a*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002319e*/
}
break;
case 6: /*0x10022838*/
*(_DWORD *)(a1 + 156) = 0; /*0x10023133*/
v123 = 0; /*0x1002313f*/
v110 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10023149*/
if ( v110 < 0x80000000 ) /*0x10023154*/
*(_DWORD *)(a1 + 188) = v110; /*0x10023162*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10023156*/
*(_DWORD *)(a1 + 144) = 1; /*0x10023168*/
break;
case 4: /*0x10022838*/
v66 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10022930*/
*(_DWORD *)(a1 + 188) = v66; /*0x10022932*/
if ( v66 != 0 ) /*0x10022938*/
{
if ( v66 > *(_DWORD *)(a1 + 192) ) /*0x10022956*/
{
v123 = *(_DWORD *)(a1 + 156); /*0x10022974*/
}
else
{
v68 = *(_DWORD *)(a1 + 156); /*0x10022958*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002295e*/
v123 = v68; /*0x10022968*/
}
}
else
{
v67 = *(_DWORD *)(a1 + 156); /*0x1002293a*/
*(_DWORD *)(a1 + 144) = 0; /*0x10022940*/
v123 = v67; /*0x1002294a*/
}
break;
case 5: /*0x10022838*/
v61 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10022871*/
*(_DWORD *)(a1 + 188) = v61; /*0x10022873*/
if ( v61 != 0 ) /*0x10022879*/
{
v123 = *(_DWORD *)(a1 + 156); /*0x1002289a*/
}
else
{
v62 = *(_DWORD *)(a1 + 156); /*0x1002287b*/
*(_DWORD *)(a1 + 144) = 0; /*0x10022881*/
v123 = v62; /*0x1002288b*/
}
break;
case 1: /*0x10022838*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x100228b1*/
v63 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100228d6*/
else
v63 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100228b9*/
v64 = v63 >> 30; /*0x100228c6*/
*(_DWORD *)(a1 + 188) = v64; /*0x100228c8*/
if ( v64 != 0 ) /*0x100228ed*/
{
v123 = *(_DWORD *)(a1 + 156); /*0x1002290b*/
}
else
{
v65 = *(_DWORD *)(a1 + 156); /*0x100228ef*/
*(_DWORD *)(a1 + 144) = 0; /*0x100228f5*/
v123 = v65; /*0x100228ff*/
}
break;
default:
v123 = *(_DWORD *)(a1 + 156); /*0x10022917*/
break;
}
v69 = *(_DWORD *)(a1 + 200); /*0x1002297c*/
if ( v69 != 0 ) /*0x10022987*/
v60 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v123 >> 22)) /*0x100229a7*/
* ((*(unsigned __int16 *)(a1 + 190) * v69) >> 15)) >> 15;
else
v60 = 0; /*0x10022989*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v123; /*0x100229b4*/
}
else
{
v60 = 0; /*0x1002282e*/
}
v70 = *(_DWORD *)(a1 + 236); /*0x100229ba*/
if ( v70 != 0 ) /*0x100229c2*/
{
switch ( v70 ) /*0x100229ce*/
{
case 2: /*0x100229ce*/
*(_DWORD *)(a1 + 248) = 0; /*0x10023114*/
v124 = 0; /*0x10023120*/
*(_DWORD *)(a1 + 236) = 3; /*0x10023124*/
break;
case 3: /*0x100229ce*/
v108 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x100230cf*/
if ( v108 < 0x80000000 ) /*0x100230da*/
{
*(_DWORD *)(a1 + 280) = v108; /*0x100230ff*/
v124 = *(_DWORD *)(a1 + 248); /*0x1002310b*/
}
else
{
v109 = *(_DWORD *)(a1 + 248); /*0x100230dc*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x100230e2*/
v124 = v109; /*0x100230ec*/
*(_DWORD *)(a1 + 236) = 4; /*0x100230f0*/
}
break;
case 6: /*0x100229ce*/
*(_DWORD *)(a1 + 248) = 0; /*0x10023085*/
v124 = 0; /*0x10023091*/
v107 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002309b*/
if ( v107 < 0x80000000 ) /*0x100230a6*/
*(_DWORD *)(a1 + 280) = v107; /*0x100230b4*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x100230a8*/
*(_DWORD *)(a1 + 236) = 1; /*0x100230ba*/
break;
case 4: /*0x100229ce*/
v77 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10022ac6*/
*(_DWORD *)(a1 + 280) = v77; /*0x10022ac8*/
if ( v77 != 0 ) /*0x10022ace*/
{
if ( v77 > *(_DWORD *)(a1 + 284) ) /*0x10022aec*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x10022b0a*/
}
else
{
v79 = *(_DWORD *)(a1 + 248); /*0x10022aee*/
*(_DWORD *)(a1 + 236) = 5; /*0x10022af4*/
v124 = v79; /*0x10022afe*/
}
}
else
{
v78 = *(_DWORD *)(a1 + 248); /*0x10022ad0*/
*(_DWORD *)(a1 + 236) = 0; /*0x10022ad6*/
v124 = v78; /*0x10022ae0*/
}
break;
case 5: /*0x100229ce*/
v72 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10022a07*/
*(_DWORD *)(a1 + 280) = v72; /*0x10022a09*/
if ( v72 != 0 ) /*0x10022a0f*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x10022a30*/
}
else
{
v73 = *(_DWORD *)(a1 + 248); /*0x10022a11*/
*(_DWORD *)(a1 + 236) = 0; /*0x10022a17*/
v124 = v73; /*0x10022a21*/
}
break;
case 1: /*0x100229ce*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10022a47*/
v74 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10022a6c*/
else
v74 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10022a4f*/
v75 = v74 >> 30; /*0x10022a5c*/
*(_DWORD *)(a1 + 280) = v75; /*0x10022a5e*/
if ( v75 != 0 ) /*0x10022a83*/
{
v124 = *(_DWORD *)(a1 + 248); /*0x10022aa1*/
}
else
{
v76 = *(_DWORD *)(a1 + 248); /*0x10022a85*/
*(_DWORD *)(a1 + 236) = 0; /*0x10022a8b*/
v124 = v76; /*0x10022a95*/
}
break;
default:
v124 = *(_DWORD *)(a1 + 248); /*0x10022aad*/
break;
}
v80 = *(_DWORD *)(a1 + 292); /*0x10022b19*/
v81 = ((v124 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v60 >> 3))) & 0x3FF; /*0x10022b31*/
if ( v80 != 0 ) /*0x10022b39*/
v71 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v81) * ((*(unsigned __int16 *)(a1 + 282) * v80) >> 15)) >> 15; /*0x10022b59*/
else
v71 = 0; /*0x10022b3b*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v124; /*0x10022b66*/
}
else
{
v71 = 0; /*0x100229c4*/
}
v82 = *(_DWORD *)(a1 + 328); /*0x10022b6c*/
if ( v82 != 0 ) /*0x10022b74*/
{
switch ( v82 ) /*0x10022b80*/
{
case 2: /*0x10022b80*/
*(_DWORD *)(a1 + 340) = 0; /*0x10023066*/
v125 = 0; /*0x10023072*/
*(_DWORD *)(a1 + 328) = 3; /*0x10023076*/
break;
case 3: /*0x10022b80*/
v105 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10023021*/
if ( v105 < 0x80000000 ) /*0x1002302c*/
{
*(_DWORD *)(a1 + 372) = v105; /*0x10023051*/
v125 = *(_DWORD *)(a1 + 340); /*0x1002305d*/
}
else
{
v106 = *(_DWORD *)(a1 + 340); /*0x1002302e*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10023034*/
v125 = v106; /*0x1002303e*/
*(_DWORD *)(a1 + 328) = 4; /*0x10023042*/
}
break;
case 6: /*0x10022b80*/
*(_DWORD *)(a1 + 340) = 0; /*0x10023253*/
v125 = 0; /*0x1002325f*/
v115 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10023269*/
if ( v115 < 0x80000000 ) /*0x10023274*/
*(_DWORD *)(a1 + 372) = v115; /*0x10023282*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10023276*/
*(_DWORD *)(a1 + 328) = 1; /*0x10023288*/
break;
case 4: /*0x10022b80*/
v89 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10022c78*/
*(_DWORD *)(a1 + 372) = v89; /*0x10022c7a*/
if ( v89 != 0 ) /*0x10022c80*/
{
if ( v89 > *(_DWORD *)(a1 + 376) ) /*0x10022c9e*/
{
v125 = *(_DWORD *)(a1 + 340); /*0x10022cbc*/
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x10022ca0*/
*(_DWORD *)(a1 + 328) = 5; /*0x10022ca6*/
v125 = v91; /*0x10022cb0*/
}
}
else
{
v90 = *(_DWORD *)(a1 + 340); /*0x10022c82*/
*(_DWORD *)(a1 + 328) = 0; /*0x10022c88*/
v125 = v90; /*0x10022c92*/
}
break;
case 5: /*0x10022b80*/
v84 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10022bb9*/
*(_DWORD *)(a1 + 372) = v84; /*0x10022bbb*/
if ( v84 != 0 ) /*0x10022bc1*/
{
v125 = *(_DWORD *)(a1 + 340); /*0x10022be2*/
}
else
{
v85 = *(_DWORD *)(a1 + 340); /*0x10022bc3*/
*(_DWORD *)(a1 + 328) = 0; /*0x10022bc9*/
v125 = v85; /*0x10022bd3*/
}
break;
case 1: /*0x10022b80*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10022bf9*/
v86 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10022c1e*/
else
v86 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10022c01*/
v87 = v86 >> 30; /*0x10022c0e*/
*(_DWORD *)(a1 + 372) = v87; /*0x10022c10*/
if ( v87 != 0 ) /*0x10022c35*/
{
v125 = *(_DWORD *)(a1 + 340); /*0x10022c53*/
}
else
{
v88 = *(_DWORD *)(a1 + 340); /*0x10022c37*/
*(_DWORD *)(a1 + 328) = 0; /*0x10022c3d*/
v125 = v88; /*0x10022c47*/
}
break;
default:
v125 = *(_DWORD *)(a1 + 340); /*0x10022c5f*/
break;
}
v92 = *(_DWORD *)(a1 + 384); /*0x10022cdb*/
v93 = ((v125 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v71 >> 3))) & 0x3FF; /*0x10022ce3*/
if ( v92 != 0 ) /*0x10022ceb*/
v83 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v93) * ((*(unsigned __int16 *)(a1 + 374) * v92) >> 15)) >> 15; /*0x10022d0b*/
else
v83 = 0; /*0x10022ced*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v125; /*0x10022d18*/
}
else
{
v83 = 0; /*0x10022b76*/
}
v94 = *v126++ * ((v83 + v51) >> 1); /*0x10022d2e*/
v94 >>= 15; /*0x10022d3c*/
*a2++ = (int)(v94 * v130) >> 14; /*0x10022d45*/
*v121 = (int)(v94 * v129) >> 14; /*0x10022d5d*/
*a4 = (int)(v131 * v94) >> 14; /*0x10022d66*/
++v121; /*0x10022d72*/
++a4; /*0x10022d7a*/
}
result = v120; /*0x10022d8d*/
}
}
else if ( a5 != 0 ) /*0x1002206d*/
{
for ( j = 0; j < a5; ++j ) /*0x10022075*/
{
v8 = *(_DWORD *)(a1 + 52); /*0x10022079*/
if ( v8 != 0 ) /*0x1002207e*/
{
switch ( v8 ) /*0x1002208a*/
{
case 2: /*0x1002208a*/
*(_DWORD *)(a1 + 64) = 0; /*0x10022ffd*/
v11 = 0; /*0x10023004*/
*(_DWORD *)(a1 + 52) = 3; /*0x10023006*/
break;
case 3: /*0x1002208a*/
v104 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10022fd2*/
if ( v104 < 0x80000000 ) /*0x10022fda*/
{
*(_DWORD *)(a1 + 96) = v104; /*0x10022ff2*/
v11 = *(_DWORD *)(a1 + 64); /*0x10022ff5*/
}
else
{
v11 = *(_DWORD *)(a1 + 64); /*0x10022fdc*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10022fdf*/
*(_DWORD *)(a1 + 52) = 4; /*0x10022fe6*/
}
break;
case 6: /*0x1002208a*/
v103 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10022fa3*/
v11 = 0; /*0x10022fa6*/
*(_DWORD *)(a1 + 64) = 0; /*0x10022fae*/
if ( v103 < 0x80000000 ) /*0x10022fb5*/
*(_DWORD *)(a1 + 96) = v103; /*0x10022fc0*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10022fb7*/
*(_DWORD *)(a1 + 52) = 1; /*0x10022fc3*/
break;
case 4: /*0x1002208a*/
v14 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10022131*/
*(_DWORD *)(a1 + 96) = v14; /*0x10022133*/
if ( v14 != 0 ) /*0x10022136*/
{
v11 = *(_DWORD *)(a1 + 64); /*0x10022149*/
if ( v14 <= *(_DWORD *)(a1 + 100) ) /*0x10022147*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002214c*/
}
else
{
v11 = *(_DWORD *)(a1 + 64); /*0x10022138*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002213b*/
}
break;
case 5: /*0x1002208a*/
v10 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100220b9*/
*(_DWORD *)(a1 + 96) = v10; /*0x100220bb*/
v11 = *(_DWORD *)(a1 + 64); /*0x100220c0*/
if ( v10 == 0 ) /*0x100220be*/
*(_DWORD *)(a1 + 52) = 0; /*0x100220c3*/
break;
case 1: /*0x1002208a*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x100220e2*/
v12 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100220fb*/
else
v12 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100220e7*/
v13 = v12 >> 30; /*0x100220f1*/
*(_DWORD *)(a1 + 96) = v13; /*0x100220f3*/
v11 = *(_DWORD *)(a1 + 64); /*0x1002210e*/
if ( v13 == 0 ) /*0x1002210c*/
*(_DWORD *)(a1 + 52) = 0; /*0x10022111*/
break;
default:
v11 = *(_DWORD *)(a1 + 64); /*0x1002211f*/
break;
}
v15 = *(_DWORD *)(a1 + 108); /*0x10022158*/
if ( v15 != 0 ) /*0x10022162*/
v9 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v11 >> 22)) * ((v15 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1002217c*/
else
v9 = 0; /*0x10022164*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v11; /*0x10022182*/
}
else
{
v9 = 0; /*0x10022080*/
}
v16 = *(_DWORD *)(a1 + 144); /*0x10022185*/
if ( v16 != 0 ) /*0x1002218d*/
{
switch ( v16 ) /*0x10022199*/
{
case 2: /*0x10022199*/
*(_DWORD *)(a1 + 156) = 0; /*0x10022f85*/
v19 = 0; /*0x10022f8f*/
*(_DWORD *)(a1 + 144) = 3; /*0x10022f91*/
break;
case 3: /*0x10022199*/
v102 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10022f48*/
if ( v102 < 0x80000000 ) /*0x10022f53*/
{
*(_DWORD *)(a1 + 188) = v102; /*0x10022f74*/
v19 = *(_DWORD *)(a1 + 156); /*0x10022f7a*/
}
else
{
v19 = *(_DWORD *)(a1 + 156); /*0x10022f55*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10022f5b*/
*(_DWORD *)(a1 + 144) = 4; /*0x10022f65*/
}
break;
case 6: /*0x10022199*/
v101 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10022f07*/
v19 = 0; /*0x10022f0d*/
*(_DWORD *)(a1 + 156) = 0; /*0x10022f15*/
if ( v101 < 0x80000000 ) /*0x10022f1f*/
*(_DWORD *)(a1 + 188) = v101; /*0x10022f2d*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10022f21*/
*(_DWORD *)(a1 + 144) = 1; /*0x10022f33*/
break;
case 4: /*0x10022199*/
v22 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002227d*/
*(_DWORD *)(a1 + 188) = v22; /*0x1002227f*/
if ( v22 != 0 ) /*0x10022285*/
{
v19 = *(_DWORD *)(a1 + 156); /*0x100222a1*/
if ( v22 <= *(_DWORD *)(a1 + 192) ) /*0x1002229f*/
*(_DWORD *)(a1 + 144) = 5; /*0x100222a7*/
}
else
{
v19 = *(_DWORD *)(a1 + 156); /*0x10022287*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002228d*/
}
break;
case 5: /*0x10022199*/
v18 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100221d2*/
*(_DWORD *)(a1 + 188) = v18; /*0x100221d4*/
v19 = *(_DWORD *)(a1 + 156); /*0x100221dc*/
if ( v18 == 0 ) /*0x100221da*/
*(_DWORD *)(a1 + 144) = 0; /*0x100221e2*/
break;
case 1: /*0x10022199*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002220a*/
v20 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002222f*/
else
v20 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10022212*/
v21 = v20 >> 30; /*0x1002221f*/
*(_DWORD *)(a1 + 188) = v21; /*0x10022221*/
v19 = *(_DWORD *)(a1 + 156); /*0x10022248*/
if ( v21 == 0 ) /*0x10022246*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002224e*/
break;
default:
v19 = *(_DWORD *)(a1 + 156); /*0x10022262*/
break;
}
v23 = *(_DWORD *)(a1 + 200); /*0x100222c2*/
if ( v23 != 0 ) /*0x100222ca*/
v17 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v19 >> 22)) * ((v23 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x100222ee*/
else
v17 = 0; /*0x100222cc*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v19; /*0x100222f7*/
}
else
{
v17 = 0; /*0x1002218f*/
}
v24 = *(_DWORD *)(a1 + 236); /*0x100222fd*/
if ( v24 != 0 ) /*0x10022305*/
{
switch ( v24 ) /*0x10022311*/
{
case 2: /*0x10022311*/
*(_DWORD *)(a1 + 248) = 0; /*0x10022ee2*/
v118 = 0; /*0x10022eee*/
*(_DWORD *)(a1 + 236) = 3; /*0x10022ef2*/
break;
case 3: /*0x10022311*/
v99 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10022e9d*/
if ( v99 < 0x80000000 ) /*0x10022ea8*/
{
*(_DWORD *)(a1 + 280) = v99; /*0x10022ecd*/
v118 = *(_DWORD *)(a1 + 248); /*0x10022ed9*/
}
else
{
v100 = *(_DWORD *)(a1 + 248); /*0x10022eaa*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10022eb0*/
v118 = v100; /*0x10022eba*/
*(_DWORD *)(a1 + 236) = 4; /*0x10022ebe*/
}
break;
case 6: /*0x10022311*/
*(_DWORD *)(a1 + 248) = 0; /*0x10022e53*/
v118 = 0; /*0x10022e5f*/
v98 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10022e69*/
if ( v98 < 0x80000000 ) /*0x10022e74*/
*(_DWORD *)(a1 + 280) = v98; /*0x10022e82*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10022e76*/
*(_DWORD *)(a1 + 236) = 1; /*0x10022e88*/
break;
case 4: /*0x10022311*/
v31 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10022409*/
*(_DWORD *)(a1 + 280) = v31; /*0x1002240b*/
if ( v31 != 0 ) /*0x10022411*/
{
if ( v31 > *(_DWORD *)(a1 + 284) ) /*0x1002242f*/
{
v118 = *(_DWORD *)(a1 + 248); /*0x1002244d*/
}
else
{
v33 = *(_DWORD *)(a1 + 248); /*0x10022431*/
*(_DWORD *)(a1 + 236) = 5; /*0x10022437*/
v118 = v33; /*0x10022441*/
}
}
else
{
v32 = *(_DWORD *)(a1 + 248); /*0x10022413*/
*(_DWORD *)(a1 + 236) = 0; /*0x10022419*/
v118 = v32; /*0x10022423*/
}
break;
case 5: /*0x10022311*/
v26 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002234a*/
*(_DWORD *)(a1 + 280) = v26; /*0x1002234c*/
if ( v26 != 0 ) /*0x10022352*/
{
v118 = *(_DWORD *)(a1 + 248); /*0x10022373*/
}
else
{
v27 = *(_DWORD *)(a1 + 248); /*0x10022354*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002235a*/
v118 = v27; /*0x10022364*/
}
break;
case 1: /*0x10022311*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002238a*/
v28 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x100223af*/
else
v28 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10022392*/
v29 = v28 >> 30; /*0x1002239f*/
*(_DWORD *)(a1 + 280) = v29; /*0x100223a1*/
if ( v29 != 0 ) /*0x100223c6*/
{
v118 = *(_DWORD *)(a1 + 248); /*0x100223e4*/
}
else
{
v30 = *(_DWORD *)(a1 + 248); /*0x100223c8*/
*(_DWORD *)(a1 + 236) = 0; /*0x100223ce*/
v118 = v30; /*0x100223d8*/
}
break;
default:
v118 = *(_DWORD *)(a1 + 248); /*0x100223f0*/
break;
}
v34 = *(_DWORD *)(a1 + 292); /*0x1002246c*/
v35 = ((v118 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v17 >> 3))) & 0x3FF; /*0x10022474*/
if ( v34 != 0 ) /*0x1002247c*/
v25 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v35) * ((v34 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1002249c*/
else
v25 = 0; /*0x1002247e*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v118; /*0x100224a9*/
}
else
{
v25 = 0; /*0x10022307*/
}
v36 = *(_DWORD *)(a1 + 328); /*0x100224af*/
if ( v36 != 0 ) /*0x100224b7*/
{
switch ( v36 ) /*0x100224c3*/
{
case 2: /*0x100224c3*/
*(_DWORD *)(a1 + 340) = 0; /*0x10022e34*/
v119 = 0; /*0x10022e40*/
*(_DWORD *)(a1 + 328) = 3; /*0x10022e44*/
break;
case 3: /*0x100224c3*/
v96 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10022def*/
if ( v96 < 0x80000000 ) /*0x10022dfa*/
{
*(_DWORD *)(a1 + 372) = v96; /*0x10022e1f*/
v119 = *(_DWORD *)(a1 + 340); /*0x10022e2b*/
}
else
{
v97 = *(_DWORD *)(a1 + 340); /*0x10022dfc*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10022e02*/
v119 = v97; /*0x10022e0c*/
*(_DWORD *)(a1 + 328) = 4; /*0x10022e10*/
}
break;
case 6: /*0x100224c3*/
*(_DWORD *)(a1 + 340) = 0; /*0x10022da5*/
v119 = 0; /*0x10022db1*/
v95 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10022dbb*/
if ( v95 < 0x80000000 ) /*0x10022dc6*/
*(_DWORD *)(a1 + 372) = v95; /*0x10022dd4*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10022dc8*/
*(_DWORD *)(a1 + 328) = 1; /*0x10022dda*/
break;
case 4: /*0x100224c3*/
v43 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100225bb*/
*(_DWORD *)(a1 + 372) = v43; /*0x100225bd*/
if ( v43 != 0 ) /*0x100225c3*/
{
if ( v43 > *(_DWORD *)(a1 + 376) ) /*0x100225e1*/
{
v119 = *(_DWORD *)(a1 + 340); /*0x100225ff*/
}
else
{
v45 = *(_DWORD *)(a1 + 340); /*0x100225e3*/
*(_DWORD *)(a1 + 328) = 5; /*0x100225e9*/
v119 = v45; /*0x100225f3*/
}
}
else
{
v44 = *(_DWORD *)(a1 + 340); /*0x100225c5*/
*(_DWORD *)(a1 + 328) = 0; /*0x100225cb*/
v119 = v44; /*0x100225d5*/
}
break;
case 5: /*0x100224c3*/
v38 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100224fc*/
*(_DWORD *)(a1 + 372) = v38; /*0x100224fe*/
if ( v38 != 0 ) /*0x10022504*/
{
v119 = *(_DWORD *)(a1 + 340); /*0x10022525*/
}
else
{
v39 = *(_DWORD *)(a1 + 340); /*0x10022506*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002250c*/
v119 = v39; /*0x10022516*/
}
break;
case 1: /*0x100224c3*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002253c*/
v40 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10022561*/
else
v40 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10022544*/
v41 = v40 >> 30; /*0x10022551*/
*(_DWORD *)(a1 + 372) = v41; /*0x10022553*/
if ( v41 != 0 ) /*0x10022578*/
{
v119 = *(_DWORD *)(a1 + 340); /*0x10022596*/
}
else
{
v42 = *(_DWORD *)(a1 + 340); /*0x1002257a*/
*(_DWORD *)(a1 + 328) = 0; /*0x10022580*/
v119 = v42; /*0x1002258a*/
}
break;
default:
v119 = *(_DWORD *)(a1 + 340); /*0x100225a2*/
break;
}
v46 = *(_DWORD *)(a1 + 384); /*0x10022620*/
v47 = ((v119 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v25 >> 3))) & 0x3FF; /*0x10022626*/
if ( v46 != 0 ) /*0x1002262e*/
v37 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v47) * ((v46 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1002264e*/
else
v37 = 0; /*0x10022630*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v119; /*0x1002265b*/
}
else
{
v37 = 0; /*0x100224b9*/
}
v48 = (*v126 * ((v37 + v9) >> 1)) >> 15; /*0x10022678*/
*a2 = (int)(v48 * v130) >> 14; /*0x10022689*/
*v6 = (int)(v48 * v129) >> 14; /*0x10022692*/
*a4 = (int)(v131 * v48) >> 14; /*0x10022697*/
++a2; /*0x100226a0*/
++v6; /*0x100226a8*/
++a4; /*0x100226ae*/
++v126; /*0x100226b5*/
}
result = 0; /*0x100226c8*/
v5 = 0; /*0x100226ca*/
}
else
{
result = 0; /*0x10023012*/
v5 = 0; /*0x10023014*/
}
*(_DWORD *)(a1 + 476) = result; /*0x10022d91*/
*(_DWORD *)(a1 + 480) = v5; /*0x10022d97*/
return result; /*0x10022d9d*/
}
