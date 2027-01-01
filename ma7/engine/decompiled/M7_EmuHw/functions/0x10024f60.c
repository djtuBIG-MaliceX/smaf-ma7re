// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024F60
// address: 0x10024f60
// end: 0x1002593e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024F60(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int *v5; // ebx
_DWORD *v6; // esi
int v7; // edi
int result; // eax
int v9; // eax
int v10; // ecx
int v11; // edx
unsigned int v12; // eax
signed __int64 v13; // rax
int v14; // edx
unsigned int v15; // edx
int v16; // edx
int v17; // eax
int v18; // eax
int v19; // edx
unsigned int v20; // eax
signed __int64 v21; // rax
int v22; // edx
unsigned int v23; // eax
unsigned int v24; // edx
unsigned int v25; // eax
unsigned int v26; // eax
int v27; // edx
__int64 v28; // rax
int v29; // ecx
int v30; // eax
int v31; // edi
int v32; // ecx
int v33; // edx
unsigned int v34; // eax
signed __int64 v35; // rax
int v36; // edx
unsigned int v37; // eax
unsigned int v38; // edx
unsigned int v39; // eax
unsigned int v40; // eax
int v41; // ecx
int v42; // edi
int v43; // eax
int v44; // eax
int v45; // edx
unsigned int v46; // eax
signed __int64 v47; // rax
int v48; // edx
unsigned int v49; // eax
unsigned int v50; // edx
unsigned int v51; // eax
unsigned int v52; // eax
int v53; // eax
int v54; // eax
_DWORD *v55; // ecx
__int64 v56; // rax
int v57; // esi
unsigned int v58; // eax
unsigned int v59; // eax
unsigned int v60; // eax
unsigned int v61; // edx
unsigned int v62; // eax
unsigned int v63; // eax
unsigned int v64; // eax
unsigned int v65; // eax
unsigned int v66; // eax
unsigned int v67; // eax
unsigned int v68; // eax
int v69; // [esp+4h] [ebp-38h]
unsigned int i; // [esp+8h] [ebp-34h]
unsigned int v71; // [esp+Ch] [ebp-30h]
int v72; // [esp+Ch] [ebp-30h]
unsigned int j; // [esp+10h] [ebp-2Ch]
unsigned int v74; // [esp+10h] [ebp-2Ch]
unsigned int v75; // [esp+10h] [ebp-2Ch]
_DWORD *v76; // [esp+14h] [ebp-28h]
signed int v79; // [esp+20h] [ebp-1Ch]
signed int v80; // [esp+24h] [ebp-18h]
signed int v81; // [esp+28h] [ebp-14h]

v5 = *(int **)(a1 + 544); /*0x10024f6b*/
v6 = a3; /*0x10024f82*/
v7 = *(_DWORD *)(a1 + 480); /*0x10024f8a*/
v80 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x10024fbb*/
v79 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x10024fbf*/
result = *(_DWORD *)(a1 + 476); /*0x10024fc3*/
v81 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10024fc9*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x10024fd5*/
{
if ( a5 != 0 ) /*0x1002532e*/
{
v72 = *(_DWORD *)(a1 + 476); /*0x10025334*/
v69 = *(_DWORD *)(a1 + 468); /*0x10025338*/
v76 = a3; /*0x1002533c*/
for ( i = 0; i < a5; ++i ) /*0x10025342*/
{
v30 = *(_DWORD *)(a1 + 52); /*0x1002534e*/
v31 = (v72 + v7) >> v69; /*0x10025351*/
if ( v30 != 0 ) /*0x10025355*/
{
switch ( v30 ) /*0x10025361*/
{
case 2: /*0x10025361*/
*(_DWORD *)(a1 + 64) = 0; /*0x100258e1*/
v74 = 0; /*0x100258ea*/
*(_DWORD *)(a1 + 52) = 3; /*0x100258ee*/
break;
case 3: /*0x10025361*/
v66 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100258ae*/
if ( v66 < 0x80000000 ) /*0x100258b6*/
{
*(_DWORD *)(a1 + 96) = v66; /*0x100258d2*/
v74 = *(_DWORD *)(a1 + 64); /*0x100258d8*/
}
else
{
v67 = *(_DWORD *)(a1 + 64); /*0x100258b8*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100258bb*/
v74 = v67; /*0x100258c2*/
*(_DWORD *)(a1 + 52) = 4; /*0x100258c6*/
}
break;
case 6: /*0x10025361*/
*(_DWORD *)(a1 + 64) = 0; /*0x10025879*/
v74 = 0; /*0x10025882*/
v65 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10025889*/
if ( v65 < 0x80000000 ) /*0x10025891*/
*(_DWORD *)(a1 + 96) = v65; /*0x1002589c*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10025893*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002589f*/
break;
case 4: /*0x10025361*/
v38 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10025420*/
*(_DWORD *)(a1 + 96) = v38; /*0x10025422*/
if ( v38 != 0 ) /*0x10025425*/
{
if ( v38 > *(_DWORD *)(a1 + 100) ) /*0x1002543a*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1002544f*/
}
else
{
v40 = *(_DWORD *)(a1 + 64); /*0x1002543c*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002543f*/
v74 = v40; /*0x10025446*/
}
}
else
{
v39 = *(_DWORD *)(a1 + 64); /*0x10025427*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002542a*/
v74 = v39; /*0x10025431*/
}
break;
case 5: /*0x10025361*/
v33 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10025394*/
*(_DWORD *)(a1 + 96) = v33; /*0x10025396*/
if ( v33 != 0 ) /*0x10025399*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x100253b1*/
}
else
{
v34 = *(_DWORD *)(a1 + 64); /*0x1002539b*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002539e*/
v74 = v34; /*0x100253a5*/
}
break;
case 1: /*0x10025361*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x100253c5*/
v35 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100253de*/
else
v35 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100253ca*/
v36 = v35 >> 30; /*0x100253d4*/
*(_DWORD *)(a1 + 96) = v36; /*0x100253d6*/
if ( v36 != 0 ) /*0x100253ef*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x10025404*/
}
else
{
v37 = *(_DWORD *)(a1 + 64); /*0x100253f1*/
*(_DWORD *)(a1 + 52) = 0; /*0x100253f4*/
v74 = v37; /*0x100253fb*/
}
break;
default:
v74 = *(_DWORD *)(a1 + 64); /*0x1002540d*/
break;
}
v41 = *(_DWORD *)(a1 + 108); /*0x1002545b*/
v42 = ((v74 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v31 >> 3))) & 0x3FF; /*0x10025470*/
if ( v41 != 0 ) /*0x10025478*/
v32 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v42) * ((*(unsigned __int16 *)(a1 + 98) * v41) >> 15)) >> 15; /*0x10025492*/
else
v32 = 0; /*0x1002547a*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v74; /*0x1002549c*/
}
else
{
v32 = 0; /*0x10025357*/
}
v7 = v72; /*0x1002549f*/
v43 = *(_DWORD *)(a1 + 144); /*0x100254a3*/
v72 = v32; /*0x100254a9*/
if ( v43 != 0 ) /*0x100254af*/
{
switch ( v43 ) /*0x100254bb*/
{
case 2: /*0x100254bb*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002585a*/
v75 = 0; /*0x10025866*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002586a*/
break;
case 3: /*0x100254bb*/
v63 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10025815*/
if ( v63 < 0x80000000 ) /*0x10025820*/
{
*(_DWORD *)(a1 + 188) = v63; /*0x10025845*/
v75 = *(_DWORD *)(a1 + 156); /*0x10025851*/
}
else
{
v64 = *(_DWORD *)(a1 + 156); /*0x10025822*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10025828*/
v75 = v64; /*0x10025832*/
*(_DWORD *)(a1 + 144) = 4; /*0x10025836*/
}
break;
case 6: /*0x100254bb*/
*(_DWORD *)(a1 + 156) = 0; /*0x100258fa*/
v75 = 0; /*0x10025906*/
v68 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10025910*/
if ( v68 < 0x80000000 ) /*0x1002591b*/
*(_DWORD *)(a1 + 188) = v68; /*0x10025929*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002591d*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002592f*/
break;
case 4: /*0x100254bb*/
v50 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100255b3*/
*(_DWORD *)(a1 + 188) = v50; /*0x100255b5*/
if ( v50 != 0 ) /*0x100255bb*/
{
if ( v50 > *(_DWORD *)(a1 + 192) ) /*0x100255d9*/
{
v75 = *(_DWORD *)(a1 + 156); /*0x100255f7*/
}
else
{
v52 = *(_DWORD *)(a1 + 156); /*0x100255db*/
*(_DWORD *)(a1 + 144) = 5; /*0x100255e1*/
v75 = v52; /*0x100255eb*/
}
}
else
{
v51 = *(_DWORD *)(a1 + 156); /*0x100255bd*/
*(_DWORD *)(a1 + 144) = 0; /*0x100255c3*/
v75 = v51; /*0x100255cd*/
}
break;
case 5: /*0x100254bb*/
v45 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100254f4*/
*(_DWORD *)(a1 + 188) = v45; /*0x100254f6*/
if ( v45 != 0 ) /*0x100254fc*/
{
v75 = *(_DWORD *)(a1 + 156); /*0x1002551d*/
}
else
{
v46 = *(_DWORD *)(a1 + 156); /*0x100254fe*/
*(_DWORD *)(a1 + 144) = 0; /*0x10025504*/
v75 = v46; /*0x1002550e*/
}
break;
case 1: /*0x100254bb*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10025534*/
v47 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10025559*/
else
v47 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002553c*/
v48 = v47 >> 30; /*0x10025549*/
*(_DWORD *)(a1 + 188) = v48; /*0x1002554b*/
if ( v48 != 0 ) /*0x10025570*/
{
v75 = *(_DWORD *)(a1 + 156); /*0x1002558e*/
}
else
{
v49 = *(_DWORD *)(a1 + 156); /*0x10025572*/
*(_DWORD *)(a1 + 144) = 0; /*0x10025578*/
v75 = v49; /*0x10025582*/
}
break;
default:
v75 = *(_DWORD *)(a1 + 156); /*0x1002559a*/
break;
}
v53 = *(_DWORD *)(a1 + 200); /*0x10025605*/
if ( v53 != 0 ) /*0x1002560d*/
v44 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v75 >> 22)) /*0x10025630*/
* ((*(unsigned __int16 *)(a1 + 190) * v53) >> 15)) >> 15;
else
v44 = 0; /*0x1002560f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v75; /*0x1002563d*/
}
else
{
v44 = 0; /*0x100254b1*/
}
v54 = sub_10032F18(a1: v44 + v32); /*0x1002564c*/
v55 = a2; /*0x10025653*/
v56 = v54 * (__int64)*v5; /*0x10025659*/
++a2; /*0x1002565b*/
++v5; /*0x10025660*/
v57 = v56 >> 15; /*0x1002566f*/
*v55 = (v57 * (__int64)v80) >> 15; /*0x1002567b*/
*v76++ = (v79 * (__int64)v57) >> 15; /*0x10025691*/
*a4++ = (v81 * (__int64)v57) >> 15; /*0x100256ae*/
}
result = v72; /*0x100256ce*/
}
}
else if ( a5 != 0 ) /*0x10024fe1*/
{
for ( j = 0; j < a5; ++j ) /*0x10024fe9*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x10024fed*/
if ( v9 != 0 ) /*0x10024ff2*/
{
switch ( v9 ) /*0x10024ffe*/
{
case 2: /*0x10024ffe*/
*(_DWORD *)(a1 + 64) = 0; /*0x100257f1*/
v12 = 0; /*0x100257f8*/
*(_DWORD *)(a1 + 52) = 3; /*0x100257fa*/
break;
case 3: /*0x10024ffe*/
v62 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100257c6*/
if ( v62 < 0x80000000 ) /*0x100257ce*/
{
*(_DWORD *)(a1 + 96) = v62; /*0x100257e6*/
v12 = *(_DWORD *)(a1 + 64); /*0x100257e9*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x100257d0*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100257d3*/
*(_DWORD *)(a1 + 52) = 4; /*0x100257da*/
}
break;
case 6: /*0x10024ffe*/
v61 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10025797*/
v12 = 0; /*0x1002579a*/
*(_DWORD *)(a1 + 64) = 0; /*0x100257a2*/
if ( v61 < 0x80000000 ) /*0x100257a9*/
*(_DWORD *)(a1 + 96) = v61; /*0x100257b4*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100257ab*/
*(_DWORD *)(a1 + 52) = 1; /*0x100257b7*/
break;
case 4: /*0x10024ffe*/
v15 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100250a5*/
*(_DWORD *)(a1 + 96) = v15; /*0x100250a7*/
if ( v15 != 0 ) /*0x100250aa*/
{
v12 = *(_DWORD *)(a1 + 64); /*0x100250bd*/
if ( v15 <= *(_DWORD *)(a1 + 100) ) /*0x100250bb*/
*(_DWORD *)(a1 + 52) = 5; /*0x100250c0*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x100250ac*/
*(_DWORD *)(a1 + 52) = 0; /*0x100250af*/
}
break;
case 5: /*0x10024ffe*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002502d*/
*(_DWORD *)(a1 + 96) = v11; /*0x1002502f*/
v12 = *(_DWORD *)(a1 + 64); /*0x10025034*/
if ( v11 == 0 ) /*0x10025032*/
*(_DWORD *)(a1 + 52) = 0; /*0x10025037*/
break;
case 1: /*0x10024ffe*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10025056*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002506f*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002505b*/
v14 = v13 >> 30; /*0x10025065*/
*(_DWORD *)(a1 + 96) = v14; /*0x10025067*/
v12 = *(_DWORD *)(a1 + 64); /*0x10025082*/
if ( v14 == 0 ) /*0x10025080*/
*(_DWORD *)(a1 + 52) = 0; /*0x10025085*/
break;
default:
v12 = *(_DWORD *)(a1 + 64); /*0x10025093*/
break;
}
v16 = *(_DWORD *)(a1 + 108); /*0x100250d4*/
if ( v16 != 0 ) /*0x100250d9*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v12 >> 22)) * ((v16 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x100250f6*/
else
v10 = 0; /*0x100250db*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v12; /*0x100250fc*/
}
else
{
v10 = 0; /*0x10024ff4*/
}
v17 = *(_DWORD *)(a1 + 144); /*0x100250ff*/
if ( v17 != 0 ) /*0x10025107*/
{
switch ( v17 ) /*0x10025113*/
{
case 2: /*0x10025113*/
*(_DWORD *)(a1 + 156) = 0; /*0x10025775*/
v71 = 0; /*0x10025781*/
*(_DWORD *)(a1 + 144) = 3; /*0x10025785*/
break;
case 3: /*0x10025113*/
v59 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10025730*/
if ( v59 < 0x80000000 ) /*0x1002573b*/
{
*(_DWORD *)(a1 + 188) = v59; /*0x10025760*/
v71 = *(_DWORD *)(a1 + 156); /*0x1002576c*/
}
else
{
v60 = *(_DWORD *)(a1 + 156); /*0x1002573d*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10025743*/
v71 = v60; /*0x1002574d*/
*(_DWORD *)(a1 + 144) = 4; /*0x10025751*/
}
break;
case 6: /*0x10025113*/
*(_DWORD *)(a1 + 156) = 0; /*0x100256e6*/
v71 = 0; /*0x100256f2*/
v58 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100256fc*/
if ( v58 < 0x80000000 ) /*0x10025707*/
*(_DWORD *)(a1 + 188) = v58; /*0x10025715*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10025709*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002571b*/
break;
case 4: /*0x10025113*/
v24 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002520b*/
*(_DWORD *)(a1 + 188) = v24; /*0x1002520d*/
if ( v24 != 0 ) /*0x10025213*/
{
if ( v24 > *(_DWORD *)(a1 + 192) ) /*0x10025231*/
{
v71 = *(_DWORD *)(a1 + 156); /*0x1002524f*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x10025233*/
*(_DWORD *)(a1 + 144) = 5; /*0x10025239*/
v71 = v26; /*0x10025243*/
}
}
else
{
v25 = *(_DWORD *)(a1 + 156); /*0x10025215*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002521b*/
v71 = v25; /*0x10025225*/
}
break;
case 5: /*0x10025113*/
v19 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002514c*/
*(_DWORD *)(a1 + 188) = v19; /*0x1002514e*/
if ( v19 != 0 ) /*0x10025154*/
{
v71 = *(_DWORD *)(a1 + 156); /*0x10025175*/
}
else
{
v20 = *(_DWORD *)(a1 + 156); /*0x10025156*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002515c*/
v71 = v20; /*0x10025166*/
}
break;
case 1: /*0x10025113*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002518c*/
v21 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100251b1*/
else
v21 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10025194*/
v22 = v21 >> 30; /*0x100251a1*/
*(_DWORD *)(a1 + 188) = v22; /*0x100251a3*/
if ( v22 != 0 ) /*0x100251c8*/
{
v71 = *(_DWORD *)(a1 + 156); /*0x100251e6*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x100251ca*/
*(_DWORD *)(a1 + 144) = 0; /*0x100251d0*/
v71 = v23; /*0x100251da*/
}
break;
default:
v71 = *(_DWORD *)(a1 + 156); /*0x100251f2*/
break;
}
v27 = *(_DWORD *)(a1 + 200); /*0x10025257*/
if ( v27 != 0 ) /*0x10025265*/
v18 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v71 >> 22)) * ((v27 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x10025287*/
else
v18 = 0; /*0x10025267*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v71; /*0x10025294*/
}
else
{
v18 = 0; /*0x10025109*/
}
v28 = (int)sub_10032F18(a1: v18 + v10) * (__int64)*v5++; /*0x100252b0*/
v29 = v28 >> 15; /*0x100252c1*/
*a2++ = (v29 * (__int64)v80) >> 15; /*0x100252cd*/
*v6++ = (v79 * (__int64)v29) >> 15; /*0x100252e6*/
*a4++ = (v81 * (__int64)v29) >> 15; /*0x100252ff*/
}
result = 0; /*0x1002531f*/
v7 = 0; /*0x10025321*/
}
else
{
result = 0; /*0x10025806*/
v7 = 0; /*0x10025808*/
}
*(_DWORD *)(a1 + 476) = result; /*0x100256d2*/
*(_DWORD *)(a1 + 480) = v7; /*0x100256d8*/
return result; /*0x100256de*/
}
