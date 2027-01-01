// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A6A8
// address: 0x1001a6a8
// end: 0x1001b075
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001A6A8(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
_DWORD *v5; // ebx
int *v7; // ecx
int result; // eax
int v9; // esi
int v10; // eax
int v11; // esi
int v12; // edx
unsigned int v13; // eax
signed __int64 v14; // rax
int v15; // edx
unsigned int v16; // eax
unsigned int v17; // edx
unsigned int v18; // eax
unsigned int v19; // eax
int v20; // eax
int v21; // eax
int v22; // eax
int v23; // edx
unsigned int v24; // eax
signed __int64 v25; // rax
int v26; // edx
unsigned int v27; // eax
unsigned int v28; // edx
unsigned int v29; // eax
unsigned int v30; // eax
int v31; // edx
int v32; // esi
int v33; // eax
int v34; // eax
int v35; // esi
int v36; // ecx
int v37; // edx
unsigned int v38; // eax
signed __int64 v39; // rax
int v40; // edx
unsigned int v41; // eax
unsigned int v42; // edx
unsigned int v43; // eax
unsigned int v44; // eax
int v45; // ecx
int v46; // esi
int v47; // eax
int v48; // edx
int v49; // edx
unsigned int v50; // eax
signed __int64 v51; // rax
int v52; // edx
unsigned int v53; // eax
unsigned int v54; // edx
unsigned int v55; // eax
unsigned int v56; // eax
int v57; // edx
int v58; // ecx
int v59; // edx
unsigned int v60; // eax
unsigned int v61; // eax
unsigned int v62; // eax
unsigned int v63; // eax
unsigned int v64; // eax
unsigned int v65; // eax
unsigned int v66; // eax
unsigned int v67; // eax
unsigned int v68; // eax
unsigned int v69; // eax
unsigned int v70; // eax
unsigned int v71; // eax
unsigned int v72; // [esp+0h] [ebp-34h]
unsigned int v73; // [esp+0h] [ebp-34h]
unsigned int v74; // [esp+4h] [ebp-30h]
int v75; // [esp+4h] [ebp-30h]
int *v76; // [esp+8h] [ebp-2Ch]
unsigned int v78; // [esp+10h] [ebp-24h]
unsigned int v79; // [esp+14h] [ebp-20h]
unsigned int v80; // [esp+18h] [ebp-1Ch]
unsigned int j; // [esp+1Ch] [ebp-18h]
unsigned int i; // [esp+1Ch] [ebp-18h]
int v83; // [esp+20h] [ebp-14h]
unsigned int v84; // [esp+20h] [ebp-14h]

v5 = *(_DWORD **)(a1 + 544); /*0x1001a6b3*/
v7 = a3; /*0x1001a6ca*/
v79 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1001a6f9*/
v78 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1001a703*/
result = *(_DWORD *)(a1 + 476); /*0x1001a707*/
v80 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1001a70d*/
v9 = *(_DWORD *)(a1 + 480); /*0x1001a711*/
v83 = *(_DWORD *)(a1 + 468); /*0x1001a717*/
if ( v83 != 0 ) /*0x1001a71d*/
{
if ( a5 != 0 ) /*0x1001aa8c*/
{
v75 = *(_DWORD *)(a1 + 476); /*0x1001aa92*/
v76 = a3; /*0x1001aa96*/
for ( i = 0; i < a5; ++i ) /*0x1001aa9c*/
{
v34 = *(_DWORD *)(a1 + 52); /*0x1001aaa8*/
v35 = (v75 + v9) >> v83; /*0x1001aaab*/
if ( v34 != 0 ) /*0x1001aaaf*/
{
switch ( v34 ) /*0x1001aabb*/
{
case 2: /*0x1001aabb*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001b01a*/
v72 = 0; /*0x1001b023*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001b026*/
break;
case 3: /*0x1001aabb*/
v69 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001afe9*/
if ( v69 < 0x80000000 ) /*0x1001aff1*/
{
*(_DWORD *)(a1 + 96) = v69; /*0x1001b00c*/
v72 = *(_DWORD *)(a1 + 64); /*0x1001b012*/
}
else
{
v70 = *(_DWORD *)(a1 + 64); /*0x1001aff3*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001aff6*/
v72 = v70; /*0x1001affd*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001b000*/
}
break;
case 6: /*0x1001aabb*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001afb5*/
v72 = 0; /*0x1001afbe*/
v68 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001afc4*/
if ( v68 < 0x80000000 ) /*0x1001afcc*/
*(_DWORD *)(a1 + 96) = v68; /*0x1001afd7*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001afce*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001afda*/
break;
case 4: /*0x1001aabb*/
v42 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001ab75*/
*(_DWORD *)(a1 + 96) = v42; /*0x1001ab77*/
if ( v42 != 0 ) /*0x1001ab7a*/
{
if ( v42 > *(_DWORD *)(a1 + 100) ) /*0x1001ab8e*/
{
v72 = *(_DWORD *)(a1 + 64); /*0x1001aba2*/
}
else
{
v44 = *(_DWORD *)(a1 + 64); /*0x1001ab90*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001ab93*/
v72 = v44; /*0x1001ab9a*/
}
}
else
{
v43 = *(_DWORD *)(a1 + 64); /*0x1001ab7c*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001ab7f*/
v72 = v43; /*0x1001ab86*/
}
break;
case 5: /*0x1001aabb*/
v37 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001aaee*/
*(_DWORD *)(a1 + 96) = v37; /*0x1001aaf0*/
if ( v37 != 0 ) /*0x1001aaf3*/
{
v72 = *(_DWORD *)(a1 + 64); /*0x1001ab0a*/
}
else
{
v38 = *(_DWORD *)(a1 + 64); /*0x1001aaf5*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001aaf8*/
v72 = v38; /*0x1001aaff*/
}
break;
case 1: /*0x1001aabb*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001ab1d*/
v39 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001ab36*/
else
v39 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001ab22*/
v40 = v39 >> 30; /*0x1001ab2c*/
*(_DWORD *)(a1 + 96) = v40; /*0x1001ab2e*/
if ( v40 != 0 ) /*0x1001ab47*/
{
v72 = *(_DWORD *)(a1 + 64); /*0x1001ab5b*/
}
else
{
v41 = *(_DWORD *)(a1 + 64); /*0x1001ab49*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001ab4c*/
v72 = v41; /*0x1001ab53*/
}
break;
default:
v72 = *(_DWORD *)(a1 + 64); /*0x1001ab63*/
break;
}
v45 = *(_DWORD *)(a1 + 108); /*0x1001abac*/
v46 = ((v72 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v35 >> 3))) & 0x3FF; /*0x1001abc1*/
if ( v45 != 0 ) /*0x1001abc9*/
v36 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v46) * ((*(unsigned __int16 *)(a1 + 98) * v45) >> 15)) >> 15; /*0x1001abe3*/
else
v36 = 0; /*0x1001abcb*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v72; /*0x1001abec*/
}
else
{
v36 = 0; /*0x1001aab1*/
}
v9 = v75; /*0x1001abef*/
v47 = *(_DWORD *)(a1 + 144); /*0x1001abf3*/
v75 = v36; /*0x1001abf9*/
if ( v47 != 0 ) /*0x1001abff*/
{
switch ( v47 ) /*0x1001ac0b*/
{
case 2: /*0x1001ac0b*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001af97*/
v73 = 0; /*0x1001afa3*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001afa6*/
break;
case 3: /*0x1001ac0b*/
v66 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001af54*/
if ( v66 < 0x80000000 ) /*0x1001af5f*/
{
*(_DWORD *)(a1 + 188) = v66; /*0x1001af83*/
v73 = *(_DWORD *)(a1 + 156); /*0x1001af8f*/
}
else
{
v67 = *(_DWORD *)(a1 + 156); /*0x1001af61*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001af67*/
v73 = v67; /*0x1001af71*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001af74*/
}
break;
case 6: /*0x1001ac0b*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001b032*/
v73 = 0; /*0x1001b03e*/
v71 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001b047*/
if ( v71 < 0x80000000 ) /*0x1001b052*/
*(_DWORD *)(a1 + 188) = v71; /*0x1001b060*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001b054*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001b066*/
break;
case 4: /*0x1001ac0b*/
v54 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001ad01*/
*(_DWORD *)(a1 + 188) = v54; /*0x1001ad03*/
if ( v54 != 0 ) /*0x1001ad09*/
{
if ( v54 > *(_DWORD *)(a1 + 192) ) /*0x1001ad26*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001ad43*/
}
else
{
v56 = *(_DWORD *)(a1 + 156); /*0x1001ad28*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001ad2e*/
v73 = v56; /*0x1001ad38*/
}
}
else
{
v55 = *(_DWORD *)(a1 + 156); /*0x1001ad0b*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001ad11*/
v73 = v55; /*0x1001ad1b*/
}
break;
case 5: /*0x1001ac0b*/
v49 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001ac44*/
*(_DWORD *)(a1 + 188) = v49; /*0x1001ac46*/
if ( v49 != 0 ) /*0x1001ac4c*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001ac6c*/
}
else
{
v50 = *(_DWORD *)(a1 + 156); /*0x1001ac4e*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001ac54*/
v73 = v50; /*0x1001ac5e*/
}
break;
case 1: /*0x1001ac0b*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001ac82*/
v51 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001acaa*/
else
v51 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001ac8a*/
v52 = v51 >> 30; /*0x1001ac9a*/
*(_DWORD *)(a1 + 188) = v52; /*0x1001ac9c*/
if ( v52 != 0 ) /*0x1001acc1*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001acde*/
}
else
{
v53 = *(_DWORD *)(a1 + 156); /*0x1001acc3*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001acc9*/
v73 = v53; /*0x1001acd3*/
}
break;
default:
v73 = *(_DWORD *)(a1 + 156); /*0x1001ace9*/
break;
}
v57 = *(_DWORD *)(a1 + 200); /*0x1001ad62*/
v58 = ((v73 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v36 >> 3))) & 0x3FF; /*0x1001ad68*/
if ( v57 != 0 ) /*0x1001ad70*/
v48 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v58) * ((*(unsigned __int16 *)(a1 + 190) * v57) >> 15)) >> 15; /*0x1001ad90*/
else
v48 = 0; /*0x1001ad72*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v73; /*0x1001ad9c*/
}
else
{
v48 = 0; /*0x1001ac01*/
}
v59 = (*v5++ * v48) >> 15; /*0x1001adad*/
*a2++ = (int)(v59 * v79) >> 15; /*0x1001adb9*/
*v76 = (int)(v59 * v78) >> 15; /*0x1001adce*/
*a4 = (int)(v80 * v59) >> 15; /*0x1001add7*/
++v76; /*0x1001ade0*/
++a4; /*0x1001adee*/
}
result = v75; /*0x1001adfe*/
}
}
else if ( a5 != 0 ) /*0x1001a729*/
{
for ( j = 0; j < a5; ++j ) /*0x1001a731*/
{
v10 = *(_DWORD *)(a1 + 52); /*0x1001a735*/
if ( v10 != 0 ) /*0x1001a73a*/
{
switch ( v10 ) /*0x1001a746*/
{
case 2: /*0x1001a746*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001af2c*/
v74 = 0; /*0x1001af35*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001af39*/
break;
case 3: /*0x1001a746*/
v64 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001aef9*/
if ( v64 < 0x80000000 ) /*0x1001af01*/
{
*(_DWORD *)(a1 + 96) = v64; /*0x1001af1d*/
v74 = *(_DWORD *)(a1 + 64); /*0x1001af23*/
}
else
{
v65 = *(_DWORD *)(a1 + 64); /*0x1001af03*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001af06*/
v74 = v65; /*0x1001af0d*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001af11*/
}
break;
case 6: /*0x1001a746*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001aec4*/
v74 = 0; /*0x1001aecd*/
v63 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001aed4*/
if ( v63 < 0x80000000 ) /*0x1001aedc*/
*(_DWORD *)(a1 + 96) = v63; /*0x1001aee7*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001aede*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001aeea*/
break;
case 4: /*0x1001a746*/
v17 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001a805*/
*(_DWORD *)(a1 + 96) = v17; /*0x1001a807*/
if ( v17 != 0 ) /*0x1001a80a*/
{
if ( v17 > *(_DWORD *)(a1 + 100) ) /*0x1001a81f*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1001a834*/
}
else
{
v19 = *(_DWORD *)(a1 + 64); /*0x1001a821*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001a824*/
v74 = v19; /*0x1001a82b*/
}
}
else
{
v18 = *(_DWORD *)(a1 + 64); /*0x1001a80c*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001a80f*/
v74 = v18; /*0x1001a816*/
}
break;
case 5: /*0x1001a746*/
v12 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001a779*/
*(_DWORD *)(a1 + 96) = v12; /*0x1001a77b*/
if ( v12 != 0 ) /*0x1001a77e*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1001a796*/
}
else
{
v13 = *(_DWORD *)(a1 + 64); /*0x1001a780*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001a783*/
v74 = v13; /*0x1001a78a*/
}
break;
case 1: /*0x1001a746*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001a7aa*/
v14 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001a7c3*/
else
v14 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001a7af*/
v15 = v14 >> 30; /*0x1001a7b9*/
*(_DWORD *)(a1 + 96) = v15; /*0x1001a7bb*/
if ( v15 != 0 ) /*0x1001a7d4*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1001a7e9*/
}
else
{
v16 = *(_DWORD *)(a1 + 64); /*0x1001a7d6*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001a7d9*/
v74 = v16; /*0x1001a7e0*/
}
break;
default:
v74 = *(_DWORD *)(a1 + 64); /*0x1001a7f2*/
break;
}
v20 = *(_DWORD *)(a1 + 108); /*0x1001a843*/
if ( v20 != 0 ) /*0x1001a848*/
v11 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v74 >> 22)) * ((v20 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1001a866*/
else
v11 = 0; /*0x1001a84a*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v74; /*0x1001a870*/
}
else
{
v11 = 0; /*0x1001a73c*/
}
v21 = *(_DWORD *)(a1 + 144); /*0x1001a873*/
if ( v21 != 0 ) /*0x1001a87b*/
{
switch ( v21 ) /*0x1001a887*/
{
case 2: /*0x1001a887*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001aea5*/
v84 = 0; /*0x1001aeb1*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001aeb5*/
break;
case 3: /*0x1001a887*/
v61 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ae60*/
if ( v61 < 0x80000000 ) /*0x1001ae6b*/
{
*(_DWORD *)(a1 + 188) = v61; /*0x1001ae90*/
v84 = *(_DWORD *)(a1 + 156); /*0x1001ae9c*/
}
else
{
v62 = *(_DWORD *)(a1 + 156); /*0x1001ae6d*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ae73*/
v84 = v62; /*0x1001ae7d*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001ae81*/
}
break;
case 6: /*0x1001a887*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001ae16*/
v84 = 0; /*0x1001ae22*/
v60 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ae2c*/
if ( v60 < 0x80000000 ) /*0x1001ae37*/
*(_DWORD *)(a1 + 188) = v60; /*0x1001ae45*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ae39*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001ae4b*/
break;
case 4: /*0x1001a887*/
v28 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001a983*/
*(_DWORD *)(a1 + 188) = v28; /*0x1001a985*/
if ( v28 != 0 ) /*0x1001a98b*/
{
if ( v28 > *(_DWORD *)(a1 + 192) ) /*0x1001a9a9*/
{
v84 = *(_DWORD *)(a1 + 156); /*0x1001a9c7*/
}
else
{
v30 = *(_DWORD *)(a1 + 156); /*0x1001a9ab*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001a9b1*/
v84 = v30; /*0x1001a9bb*/
}
}
else
{
v29 = *(_DWORD *)(a1 + 156); /*0x1001a98d*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001a993*/
v84 = v29; /*0x1001a99d*/
}
break;
case 5: /*0x1001a887*/
v23 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001a8c0*/
*(_DWORD *)(a1 + 188) = v23; /*0x1001a8c2*/
if ( v23 != 0 ) /*0x1001a8c8*/
{
v84 = *(_DWORD *)(a1 + 156); /*0x1001a8e9*/
}
else
{
v24 = *(_DWORD *)(a1 + 156); /*0x1001a8ca*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001a8d0*/
v84 = v24; /*0x1001a8da*/
}
break;
case 1: /*0x1001a887*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001a900*/
v25 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001a929*/
else
v25 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001a908*/
v26 = v25 >> 30; /*0x1001a919*/
*(_DWORD *)(a1 + 188) = v26; /*0x1001a91b*/
if ( v26 != 0 ) /*0x1001a940*/
{
v84 = *(_DWORD *)(a1 + 156); /*0x1001a95e*/
}
else
{
v27 = *(_DWORD *)(a1 + 156); /*0x1001a942*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001a948*/
v84 = v27; /*0x1001a952*/
}
break;
default:
v84 = *(_DWORD *)(a1 + 156); /*0x1001a96a*/
break;
}
v31 = *(_DWORD *)(a1 + 200); /*0x1001a9e8*/
v32 = ((v84 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v11 >> 3))) & 0x3FF; /*0x1001a9ee*/
if ( v31 != 0 ) /*0x1001a9f6*/
v22 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v32) * ((v31 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1001aa16*/
else
v22 = 0; /*0x1001a9f8*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v84; /*0x1001aa23*/
}
else
{
v22 = 0; /*0x1001a87d*/
}
v33 = (*v5 * v22) >> 15; /*0x1001aa34*/
*a2 = (int)(v33 * v79) >> 15; /*0x1001aa45*/
*v7 = (int)(v33 * v78) >> 15; /*0x1001aa4f*/
*a4 = (int)(v80 * v33) >> 15; /*0x1001aa54*/
++a2; /*0x1001aa5a*/
++v7; /*0x1001aa5d*/
++v5; /*0x1001aa63*/
++a4; /*0x1001aa69*/
}
result = 0; /*0x1001aa7d*/
v9 = 0; /*0x1001aa7f*/
}
else
{
result = 0; /*0x1001af45*/
v9 = 0; /*0x1001af47*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1001ae02*/
*(_DWORD *)(a1 + 480) = v9; /*0x1001ae08*/
return result; /*0x1001ae0e*/
}
