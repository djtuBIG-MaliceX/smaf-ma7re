// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024540
// address: 0x10024540
// end: 0x10024f5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024540(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int *v5; // ebp
_DWORD *v6; // ebx
unsigned __int64 v8; // rax
int v9; // eax
int v10; // ecx
int v11; // edx
unsigned int v12; // eax
signed __int64 v13; // rax
int v14; // edx
unsigned int v15; // eax
unsigned int v16; // edx
unsigned int v17; // eax
unsigned int v18; // eax
int v19; // eax
int v20; // eax
int v21; // eax
int v22; // edx
unsigned int v23; // eax
signed __int64 v24; // rax
int v25; // edx
unsigned int v26; // eax
unsigned int v27; // edx
unsigned int v28; // eax
unsigned int v29; // eax
int v30; // edx
int v31; // ecx
__int64 v32; // rax
int v33; // ecx
int v34; // edx
int v35; // ebx
int v36; // ecx
int v37; // edx
unsigned int v38; // edx
signed __int64 v39; // rax
int v40; // edx
unsigned int v41; // edx
unsigned int v42; // edx
unsigned int v43; // edx
unsigned int v44; // edx
int v45; // ecx
int v46; // ebx
int v47; // edx
int v48; // edx
int v49; // edx
unsigned int v50; // edx
signed __int64 v51; // rax
int v52; // edx
unsigned int v53; // edx
unsigned int v54; // edx
unsigned int v55; // edx
unsigned int v56; // edx
int v57; // edx
int v58; // ecx
__int64 v59; // rax
int v60; // ecx
unsigned int v61; // eax
unsigned int v62; // eax
unsigned int v63; // eax
unsigned int v64; // eax
unsigned int v65; // eax
unsigned int v66; // eax
unsigned int v67; // edx
unsigned int v68; // edx
unsigned int v69; // edx
unsigned int v70; // edx
unsigned int v71; // edx
unsigned int v72; // edx
unsigned int v74; // [esp+0h] [ebp-38h]
unsigned int v75; // [esp+0h] [ebp-38h]
unsigned int v76; // [esp+0h] [ebp-38h]
_DWORD *v78; // [esp+8h] [ebp-30h]
signed int v80; // [esp+10h] [ebp-28h]
signed int v81; // [esp+14h] [ebp-24h]
signed int v82; // [esp+18h] [ebp-20h]
unsigned int v83; // [esp+1Ch] [ebp-1Ch]
unsigned int i; // [esp+1Ch] [ebp-1Ch]
int v85; // [esp+20h] [ebp-18h]
unsigned int j; // [esp+20h] [ebp-18h]
unsigned __int64 v87; // 0:ebx.4,4:^8.4

v5 = *(int **)(a1 + 544); /*0x1002454b*/
v6 = a2; /*0x1002455e*/
v81 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x10024591*/
HIDWORD(v8) = *(_DWORD *)(a1 + 476); /*0x10024595*/
v80 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1002459b*/
v82 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x100245a5*/
LODWORD(v8) = *(_DWORD *)(a1 + 480); /*0x100245a9*/
v85 = *(_DWORD *)(a1 + 468); /*0x100245af*/
if ( v85 != 0 ) /*0x100245b5*/
{
if ( a5 != 0 ) /*0x10024942*/
{
HIDWORD(v87) = *(_DWORD *)(a1 + 476); /*0x10024948*/
v78 = a2; /*0x1002494c*/
LODWORD(v87) = *(_DWORD *)(a1 + 480); /*0x10024952*/
for ( i = 0; i < a5; ++i ) /*0x10024954*/
{
v34 = *(_DWORD *)(a1 + 52); /*0x10024960*/
v35 = (HIDWORD(v87) + (int)v87) >> v85; /*0x10024963*/
if ( v34 != 0 ) /*0x10024967*/
{
switch ( v34 ) /*0x10024973*/
{
case 2: /*0x10024973*/
*(_DWORD *)(a1 + 64) = 0; /*0x10024f03*/
v75 = 0; /*0x10024f0c*/
*(_DWORD *)(a1 + 52) = 3; /*0x10024f0f*/
break;
case 3: /*0x10024973*/
v70 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10024ed1*/
if ( v70 < 0x80000000 ) /*0x10024eda*/
{
*(_DWORD *)(a1 + 96) = v70; /*0x10024ef5*/
v75 = *(_DWORD *)(a1 + 64); /*0x10024efb*/
}
else
{
v71 = *(_DWORD *)(a1 + 64); /*0x10024edc*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10024edf*/
v75 = v71; /*0x10024ee6*/
*(_DWORD *)(a1 + 52) = 4; /*0x10024ee9*/
}
break;
case 6: /*0x10024973*/
*(_DWORD *)(a1 + 64) = 0; /*0x10024e9c*/
v75 = 0; /*0x10024ea5*/
v69 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10024eab*/
if ( v69 < 0x80000000 ) /*0x10024eb4*/
*(_DWORD *)(a1 + 96) = v69; /*0x10024ebf*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10024eb6*/
*(_DWORD *)(a1 + 52) = 1; /*0x10024ec2*/
break;
case 4: /*0x10024973*/
v42 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10024a2d*/
*(_DWORD *)(a1 + 96) = v42; /*0x10024a2f*/
if ( v42 != 0 ) /*0x10024a32*/
{
if ( v42 > *(_DWORD *)(a1 + 100) ) /*0x10024a46*/
{
v75 = *(_DWORD *)(a1 + 64); /*0x10024a5a*/
}
else
{
v44 = *(_DWORD *)(a1 + 64); /*0x10024a48*/
*(_DWORD *)(a1 + 52) = 5; /*0x10024a4b*/
v75 = v44; /*0x10024a52*/
}
}
else
{
v43 = *(_DWORD *)(a1 + 64); /*0x10024a34*/
*(_DWORD *)(a1 + 52) = 0; /*0x10024a37*/
v75 = v43; /*0x10024a3e*/
}
break;
case 5: /*0x10024973*/
v37 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100249a6*/
*(_DWORD *)(a1 + 96) = v37; /*0x100249a8*/
if ( v37 != 0 ) /*0x100249ab*/
{
v75 = *(_DWORD *)(a1 + 64); /*0x100249c2*/
}
else
{
v38 = *(_DWORD *)(a1 + 64); /*0x100249ad*/
*(_DWORD *)(a1 + 52) = 0; /*0x100249b0*/
v75 = v38; /*0x100249b7*/
}
break;
case 1: /*0x10024973*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x100249d5*/
v39 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100249ee*/
else
v39 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100249da*/
v40 = v39 >> 30; /*0x100249e4*/
*(_DWORD *)(a1 + 96) = v40; /*0x100249e6*/
if ( v40 != 0 ) /*0x100249ff*/
{
v75 = *(_DWORD *)(a1 + 64); /*0x10024a13*/
}
else
{
v41 = *(_DWORD *)(a1 + 64); /*0x10024a01*/
*(_DWORD *)(a1 + 52) = 0; /*0x10024a04*/
v75 = v41; /*0x10024a0b*/
}
break;
default:
v75 = *(_DWORD *)(a1 + 64); /*0x10024a1b*/
break;
}
v45 = *(_DWORD *)(a1 + 108); /*0x10024a76*/
v46 = ((v75 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v35 >> 3))) & 0x3FF; /*0x10024a79*/
if ( v45 != 0 ) /*0x10024a81*/
v36 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v46) * ((*(unsigned __int16 *)(a1 + 98) * v45) >> 15)) >> 15; /*0x10024a9b*/
else
v36 = 0; /*0x10024a83*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v75; /*0x10024aa4*/
}
else
{
v36 = 0; /*0x10024969*/
}
LODWORD(v87) = HIDWORD(v87); /*0x10024aa7*/
v47 = *(_DWORD *)(a1 + 144); /*0x10024aab*/
HIDWORD(v87) = v36; /*0x10024ab1*/
if ( v47 != 0 ) /*0x10024ab7*/
{
switch ( v47 ) /*0x10024ac3*/
{
case 2: /*0x10024ac3*/
*(_DWORD *)(a1 + 156) = 0; /*0x10024e7e*/
v76 = 0; /*0x10024e8a*/
*(_DWORD *)(a1 + 144) = 3; /*0x10024e8d*/
break;
case 3: /*0x10024ac3*/
v67 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10024e3a*/
if ( v67 < 0x80000000 ) /*0x10024e46*/
{
*(_DWORD *)(a1 + 188) = v67; /*0x10024e6a*/
v76 = *(_DWORD *)(a1 + 156); /*0x10024e76*/
}
else
{
v68 = *(_DWORD *)(a1 + 156); /*0x10024e48*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10024e4e*/
v76 = v68; /*0x10024e58*/
*(_DWORD *)(a1 + 144) = 4; /*0x10024e5b*/
}
break;
case 6: /*0x10024ac3*/
*(_DWORD *)(a1 + 156) = 0; /*0x10024f1b*/
v76 = 0; /*0x10024f27*/
v72 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10024f30*/
if ( v72 < 0x80000000 ) /*0x10024f3c*/
*(_DWORD *)(a1 + 188) = v72; /*0x10024f4a*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10024f3e*/
*(_DWORD *)(a1 + 144) = 1; /*0x10024f50*/
break;
case 4: /*0x10024ac3*/
v54 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10024bb9*/
*(_DWORD *)(a1 + 188) = v54; /*0x10024bbb*/
if ( v54 != 0 ) /*0x10024bc1*/
{
if ( v54 > *(_DWORD *)(a1 + 192) ) /*0x10024bde*/
{
v76 = *(_DWORD *)(a1 + 156); /*0x10024bfb*/
}
else
{
v56 = *(_DWORD *)(a1 + 156); /*0x10024be0*/
*(_DWORD *)(a1 + 144) = 5; /*0x10024be6*/
v76 = v56; /*0x10024bf0*/
}
}
else
{
v55 = *(_DWORD *)(a1 + 156); /*0x10024bc3*/
*(_DWORD *)(a1 + 144) = 0; /*0x10024bc9*/
v76 = v55; /*0x10024bd3*/
}
break;
case 5: /*0x10024ac3*/
v49 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10024afc*/
*(_DWORD *)(a1 + 188) = v49; /*0x10024afe*/
if ( v49 != 0 ) /*0x10024b04*/
{
v76 = *(_DWORD *)(a1 + 156); /*0x10024b24*/
}
else
{
v50 = *(_DWORD *)(a1 + 156); /*0x10024b06*/
*(_DWORD *)(a1 + 144) = 0; /*0x10024b0c*/
v76 = v50; /*0x10024b16*/
}
break;
case 1: /*0x10024ac3*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10024b3a*/
v51 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10024b5f*/
else
v51 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10024b42*/
v52 = v51 >> 30; /*0x10024b4f*/
*(_DWORD *)(a1 + 188) = v52; /*0x10024b51*/
if ( v52 != 0 ) /*0x10024b79*/
{
v76 = *(_DWORD *)(a1 + 156); /*0x10024b96*/
}
else
{
v53 = *(_DWORD *)(a1 + 156); /*0x10024b7b*/
*(_DWORD *)(a1 + 144) = 0; /*0x10024b81*/
v76 = v53; /*0x10024b8b*/
}
break;
default:
v76 = *(_DWORD *)(a1 + 156); /*0x10024ba1*/
break;
}
v57 = *(_DWORD *)(a1 + 200); /*0x10024c1a*/
v58 = ((v76 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v36 >> 3))) & 0x3FF; /*0x10024c20*/
if ( v57 != 0 ) /*0x10024c28*/
v48 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v58) * ((*(unsigned __int16 *)(a1 + 190) * v57) >> 15)) >> 15; /*0x10024c48*/
else
v48 = 0; /*0x10024c2a*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v76; /*0x10024c54*/
}
else
{
v48 = 0; /*0x10024ab9*/
}
v59 = (int)sub_10032F18(a1: v48) * (__int64)*v5++; /*0x10024c6b*/
v60 = v59 >> 15; /*0x10024c84*/
*v78++ = (v60 * (__int64)v81) >> 15; /*0x10024c90*/
*a3++ = (v80 * (__int64)v60) >> 15; /*0x10024cad*/
*a4++ = (v82 * (__int64)v60) >> 15; /*0x10024cc6*/
}
v8 = v87; /*0x10024cea*/
}
}
else if ( a5 != 0 ) /*0x100245c1*/
{
for ( j = 0; j < a5; ++j ) /*0x100245c9*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x100245cd*/
if ( v9 != 0 ) /*0x100245d2*/
{
switch ( v9 ) /*0x100245de*/
{
case 2: /*0x100245de*/
*(_DWORD *)(a1 + 64) = 0; /*0x10024e13*/
v74 = 0; /*0x10024e1c*/
*(_DWORD *)(a1 + 52) = 3; /*0x10024e1f*/
break;
case 3: /*0x100245de*/
v65 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10024de2*/
if ( v65 < 0x80000000 ) /*0x10024dea*/
{
*(_DWORD *)(a1 + 96) = v65; /*0x10024e05*/
v74 = *(_DWORD *)(a1 + 64); /*0x10024e0b*/
}
else
{
v66 = *(_DWORD *)(a1 + 64); /*0x10024dec*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10024def*/
v74 = v66; /*0x10024df6*/
*(_DWORD *)(a1 + 52) = 4; /*0x10024df9*/
}
break;
case 6: /*0x100245de*/
*(_DWORD *)(a1 + 64) = 0; /*0x10024dae*/
v74 = 0; /*0x10024db7*/
v64 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10024dbd*/
if ( v64 < 0x80000000 ) /*0x10024dc5*/
*(_DWORD *)(a1 + 96) = v64; /*0x10024dd0*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10024dc7*/
*(_DWORD *)(a1 + 52) = 1; /*0x10024dd3*/
break;
case 4: /*0x100245de*/
v16 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10024698*/
*(_DWORD *)(a1 + 96) = v16; /*0x1002469a*/
if ( v16 != 0 ) /*0x1002469d*/
{
if ( v16 > *(_DWORD *)(a1 + 100) ) /*0x100246b1*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x100246c5*/
}
else
{
v18 = *(_DWORD *)(a1 + 64); /*0x100246b3*/
*(_DWORD *)(a1 + 52) = 5; /*0x100246b6*/
v74 = v18; /*0x100246bd*/
}
}
else
{
v17 = *(_DWORD *)(a1 + 64); /*0x1002469f*/
*(_DWORD *)(a1 + 52) = 0; /*0x100246a2*/
v74 = v17; /*0x100246a9*/
}
break;
case 5: /*0x100245de*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10024611*/
*(_DWORD *)(a1 + 96) = v11; /*0x10024613*/
if ( v11 != 0 ) /*0x10024616*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1002462d*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x10024618*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002461b*/
v74 = v12; /*0x10024622*/
}
break;
case 1: /*0x100245de*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10024640*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10024659*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10024645*/
v14 = v13 >> 30; /*0x1002464f*/
*(_DWORD *)(a1 + 96) = v14; /*0x10024651*/
if ( v14 != 0 ) /*0x1002466a*/
{
v74 = *(_DWORD *)(a1 + 64); /*0x1002467e*/
}
else
{
v15 = *(_DWORD *)(a1 + 64); /*0x1002466c*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002466f*/
v74 = v15; /*0x10024676*/
}
break;
default:
v74 = *(_DWORD *)(a1 + 64); /*0x10024686*/
break;
}
v19 = *(_DWORD *)(a1 + 108); /*0x100246d2*/
if ( v19 != 0 ) /*0x100246d7*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v74 >> 22)) * ((v19 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x100246f5*/
else
v10 = 0; /*0x100246d9*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v74; /*0x100246fe*/
}
else
{
v10 = 0; /*0x100245d4*/
}
v20 = *(_DWORD *)(a1 + 144); /*0x10024701*/
if ( v20 != 0 ) /*0x10024709*/
{
switch ( v20 ) /*0x10024715*/
{
case 2: /*0x10024715*/
*(_DWORD *)(a1 + 156) = 0; /*0x10024d8f*/
v83 = 0; /*0x10024d9b*/
*(_DWORD *)(a1 + 144) = 3; /*0x10024d9f*/
break;
case 3: /*0x10024715*/
v62 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10024d4a*/
if ( v62 < 0x80000000 ) /*0x10024d55*/
{
*(_DWORD *)(a1 + 188) = v62; /*0x10024d7a*/
v83 = *(_DWORD *)(a1 + 156); /*0x10024d86*/
}
else
{
v63 = *(_DWORD *)(a1 + 156); /*0x10024d57*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10024d5d*/
v83 = v63; /*0x10024d67*/
*(_DWORD *)(a1 + 144) = 4; /*0x10024d6b*/
}
break;
case 6: /*0x10024715*/
*(_DWORD *)(a1 + 156) = 0; /*0x10024d00*/
v83 = 0; /*0x10024d0c*/
v61 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10024d16*/
if ( v61 < 0x80000000 ) /*0x10024d21*/
*(_DWORD *)(a1 + 188) = v61; /*0x10024d2f*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10024d23*/
*(_DWORD *)(a1 + 144) = 1; /*0x10024d35*/
break;
case 4: /*0x10024715*/
v27 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10024811*/
*(_DWORD *)(a1 + 188) = v27; /*0x10024813*/
if ( v27 != 0 ) /*0x10024819*/
{
if ( v27 > *(_DWORD *)(a1 + 192) ) /*0x10024837*/
{
v83 = *(_DWORD *)(a1 + 156); /*0x10024855*/
}
else
{
v29 = *(_DWORD *)(a1 + 156); /*0x10024839*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002483f*/
v83 = v29; /*0x10024849*/
}
}
else
{
v28 = *(_DWORD *)(a1 + 156); /*0x1002481b*/
*(_DWORD *)(a1 + 144) = 0; /*0x10024821*/
v83 = v28; /*0x1002482b*/
}
break;
case 5: /*0x10024715*/
v22 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002474e*/
*(_DWORD *)(a1 + 188) = v22; /*0x10024750*/
if ( v22 != 0 ) /*0x10024756*/
{
v83 = *(_DWORD *)(a1 + 156); /*0x10024777*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x10024758*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002475e*/
v83 = v23; /*0x10024768*/
}
break;
case 1: /*0x10024715*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002478e*/
v24 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100247b3*/
else
v24 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10024796*/
v25 = v24 >> 30; /*0x100247a3*/
*(_DWORD *)(a1 + 188) = v25; /*0x100247a5*/
if ( v25 != 0 ) /*0x100247ce*/
{
v83 = *(_DWORD *)(a1 + 156); /*0x100247ec*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x100247d0*/
*(_DWORD *)(a1 + 144) = 0; /*0x100247d6*/
v83 = v26; /*0x100247e0*/
}
break;
default:
v83 = *(_DWORD *)(a1 + 156); /*0x100247f8*/
break;
}
v30 = *(_DWORD *)(a1 + 200); /*0x10024876*/
v31 = ((v83 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v10 >> 3))) & 0x3FF; /*0x1002487c*/
if ( v30 != 0 ) /*0x10024884*/
v21 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v31) * ((v30 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x100248a4*/
else
v21 = 0; /*0x10024886*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v83; /*0x100248b1*/
}
else
{
v21 = 0; /*0x1002470b*/
}
v32 = (int)sub_10032F18(a1: v21) * (__int64)*v5++; /*0x100248c8*/
v33 = v32 >> 15; /*0x100248d9*/
*v6++ = (v33 * (__int64)v81) >> 15; /*0x100248e5*/
*a3++ = (v80 * (__int64)v33) >> 15; /*0x100248fa*/
*a4++ = (v82 * (__int64)v33) >> 15; /*0x10024913*/
}
v8 = 0; /*0x10024935*/
}
else
{
v8 = 0; /*0x10024e2d*/
}
*(_DWORD *)(a1 + 476) = HIDWORD(v8); /*0x10024cec*/
*(_DWORD *)(a1 + 480) = v8; /*0x10024cf2*/
return v8; /*0x10024cf8*/
}
