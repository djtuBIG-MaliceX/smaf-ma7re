// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021BA60
// address: 0x1021ba60
// end: 0x1021bf4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1021BA60@<eax>(int a1@<eax>, int a2, int a3, int a4)
{
int v4; // edi
unsigned int v5; // esi
__int16 v6; // bx
int v7; // esi
int v8; // ecx
int v9; // edi
int v10; // ebx
int v11; // ebp
int v12; // ebx
int v13; // ebp
int v14; // esi
int v15; // ecx
__int16 v16; // dx
int v17; // ebp
char *v18; // ecx
int v19; // ebp
_DWORD *v20; // esi
int v21; // edi
int v22; // ebx
char *v23; // eax
int result; // eax
__int16 v25; // [esp+10h] [ebp-94h]
int v26; // [esp+14h] [ebp-90h]
int v27; // [esp+14h] [ebp-90h]
int v28; // [esp+18h] [ebp-8Ch] BYREF
int v29; // [esp+1Ch] [ebp-88h]
int v30; // [esp+20h] [ebp-84h]
int v31; // [esp+24h] [ebp-80h]
int v32; // [esp+28h] [ebp-7Ch]
int v33; // [esp+2Ch] [ebp-78h]
int v34; // [esp+30h] [ebp-74h]
int v35; // [esp+34h] [ebp-70h]
int v36; // [esp+38h] [ebp-6Ch]
int v37; // [esp+3Ch] [ebp-68h]
int v38; // [esp+40h] [ebp-64h]
int v39; // [esp+48h] [ebp-5Ch]
int v40; // [esp+4Ch] [ebp-58h]
int v41; // [esp+50h] [ebp-54h]
int v42; // [esp+54h] [ebp-50h]
int v43; // [esp+58h] [ebp-4Ch]
int v44; // [esp+5Ch] [ebp-48h]
int v45; // [esp+60h] [ebp-44h]
int v46; // [esp+64h] [ebp-40h]
int v47; // [esp+68h] [ebp-3Ch]
int v48; // [esp+6Ch] [ebp-38h]
int v49; // [esp+70h] [ebp-34h]
char *v50; // [esp+74h] [ebp-30h]
int v51; // [esp+78h] [ebp-2Ch] BYREF
int v52; // [esp+7Ch] [ebp-28h]
int v53; // [esp+80h] [ebp-24h]
int v54; // [esp+84h] [ebp-20h]
int v55; // [esp+88h] [ebp-1Ch]
int v56; // [esp+8Ch] [ebp-18h]
int v57; // [esp+90h] [ebp-14h]
int v58; // [esp+94h] [ebp-10h]
int v59; // [esp+98h] [ebp-Ch]
int v60; // [esp+9Ch] [ebp-8h]

v4 = 1; /*0x1021ba8a*/
v5 = ((int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 2) /*0x1021ba8f*/
+ ((unsigned int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 31);
v6 = 100 * a1; /*0x1021ba91*/
v28 = 1; /*0x1021ba94*/
v29 = 0x8000; /*0x1021ba98*/
v30 = 0x8000; /*0x1021ba9c*/
v31 = 0x8000; /*0x1021baa0*/
v32 = 0x8000; /*0x1021baa4*/
v33 = 0x8000; /*0x1021baa8*/
v34 = 0x8000; /*0x1021baac*/
v35 = 0x8000; /*0x1021bab0*/
v36 = 0x8000; /*0x1021bab4*/
v37 = 0x8000; /*0x1021bab8*/
v38 = 0x8000; /*0x1021babc*/
do /*0x1021badb*/
{
*(&v28 + v4) = (unsigned int)sub_10210350(a1: v6 + v5 * (v4 - 2)) >> 1; /*0x1021bad3*/
++v4; /*0x1021bad7*/
}
while ( v4 <= 8 ); /*0x1021badb*/
v7 = v30; /*0x1021bae9*/
v39 = v29; /*0x1021baed*/
v40 = v30; /*0x1021baf1*/
if ( a2 == 10 ) /*0x1021baf5*/
{
v8 = v31; /*0x1021baff*/
v9 = v32; /*0x1021bb03*/
v10 = v33; /*0x1021bb07*/
v11 = v34; /*0x1021bb0b*/
v45 = v35; /*0x1021bb0f*/
v46 = v36; /*0x1021bb17*/
v41 = v31; /*0x1021bb1f*/
v42 = v32; /*0x1021bb23*/
v43 = v33; /*0x1021bb27*/
v44 = v34; /*0x1021bb2b*/
v47 = v37; /*0x1021bb2f*/
v48 = v38; /*0x1021bb33*/
}
else
{
v12 = v30 / 128; /*0x1021bb53*/
v13 = (v30 << 8) / 128; /*0x1021bb56*/
v26 = v30 / 128; /*0x1021bb59*/
v25 = v13; /*0x1021bb5d*/
v14 = 0; /*0x1021bb61*/
while ( 1 ) /*0x1021bb7e*/
{
v15 = *(int *)((char *)&v31 + v14) / 128; /*0x1021bb7e*/
v16 = v13; /*0x1021bb9d*/
v17 = (unsigned __int16)((*(int *)((char *)&v31 + v14) << 8) / 128 - ((_WORD)v15 << 8)); /*0x1021bb9f*/
*(int *)((char *)&v41 + v14) = (unsigned int)sub_10210350( /*0x1021bc2e*/
a1: 20
* (((10
* (v17 * word_1078FBE8[(unsigned __int16)v15]
+ (256 - v17) * word_1078FBE6[(unsigned __int16)v15])) >> 8)
+ (((a2 - 10)
* ((unsigned __int16)(v16 - ((_WORD)v12 << 8))
* word_1078FBE8[(unsigned __int16)v12]
+ (256 - (unsigned __int16)(v16 - ((_WORD)v12 << 8)))
* word_1078FBE6[(unsigned __int16)v12])) >> 8))
/ a2
/ 100) >> 1;
v14 += 4; /*0x1021bc32*/
if ( v14 > 28 ) /*0x1021bc3b*/
break; /*0x1021bc3b*/
LOWORD(v12) = v26; /*0x1021bb65*/
LOWORD(v13) = v25; /*0x1021bb69*/
}
v11 = v34; /*0x1021bc41*/
v10 = v33; /*0x1021bc45*/
v9 = v32; /*0x1021bc49*/
v8 = v31; /*0x1021bc4d*/
v7 = v30; /*0x1021bc51*/
}
v51 = 0; /*0x1021bc5d*/
v52 = 0; /*0x1021bc61*/
if ( v29 != v7 ) /*0x1021bc65*/
{
v11 = v34; /*0x1021bc8f*/
v52 = (((v40 << 15) / v7 - (v39 << 15) / v29) << 15) / (v7 - v29); /*0x1021bc93*/
}
v53 = 0; /*0x1021bc9b*/
if ( v7 != v8 ) /*0x1021bca2*/
{
v11 = v34; /*0x1021bcd0*/
v53 = (((v41 << 15) / v8 - (v40 << 15) / v7) << 15) / (v8 - v7); /*0x1021bcd4*/
}
v54 = 0; /*0x1021bcdf*/
if ( v8 != v9 ) /*0x1021bce6*/
v54 = (((v42 << 15) / v9 - (v41 << 15) / v8) << 15) / (v9 - v8); /*0x1021bd14*/
v55 = 0; /*0x1021bd1f*/
if ( v9 != v10 ) /*0x1021bd26*/
v55 = (((v43 << 15) / v10 - (v42 << 15) / v9) << 15) / (v10 - v9); /*0x1021bd4c*/
v56 = 0; /*0x1021bd57*/
if ( v10 != v11 ) /*0x1021bd5e*/
v56 = (((v44 << 15) / v11 - (v43 << 15) / v10) << 15) / (v11 - v10); /*0x1021bd84*/
v57 = 0; /*0x1021bd93*/
if ( v11 != v35 ) /*0x1021bd9a*/
v57 = (((v45 << 15) / v35 - (v44 << 15) / v11) << 15) / (v35 - v11); /*0x1021bdbe*/
v58 = 0; /*0x1021bdcf*/
if ( v35 != v36 ) /*0x1021bdd6*/
v58 = (((v46 << 15) / v36 - (v45 << 15) / v35) << 15) / (v36 - v35); /*0x1021be02*/
v59 = 0; /*0x1021be13*/
if ( v36 != v37 ) /*0x1021be1a*/
v59 = (((v47 << 15) / v37 - (v46 << 15) / v36) << 15) / (v37 - v36); /*0x1021be42*/
v60 = 0; /*0x1021be55*/
if ( v37 != v38 ) /*0x1021be5c*/
v60 = (((v48 << 15) / v38 - (v47 << 15) / v37) << 15) / (v38 - v37); /*0x1021be84*/
v27 = 0; /*0x1021be8d*/
v50 = (char *)&v28 - a4; /*0x1021be9e*/
v18 = (char *)&v51 - a4; /*0x1021bead*/
v19 = 1; /*0x1021beb1*/
v20 = (_DWORD *)(a4 + 4); /*0x1021beb6*/
v49 = a3 - a4; /*0x1021bebd*/
while ( 1 )
{
v21 = *(_DWORD *)((char *)v20 + (_DWORD)v18); /*0x1021bec7*/
v22 = v19 < 5 ? 1 : 16;
*v20 = sub_100D0FA0(a1: v21) < 0x400000 ? v22 * (v21 / 256 - v27) : 9999;
v23 = v50; /*0x1021bf13*/
v27 += *v20 / v22; /*0x1021bf1e*/
if ( *(int *)((char *)v20 + (_DWORD)v50) > 0x7FFF ) /*0x1021bf22*/
*(_DWORD *)((char *)v20 + (_DWORD)v50) = 0x7FFF; /*0x1021bf24*/
result = -*(_DWORD *)((char *)v20 + (_DWORD)v23); /*0x1021bf32*/
*(_DWORD *)((char *)v20 + v49) = result; /*0x1021bf34*/
++v19; /*0x1021bf37*/
++v20; /*0x1021bf38*/
if ( v19 > 9 ) /*0x1021bf3e*/
break; /*0x1021bf3e*/
v18 = (char *)&v51 - a4; /*0x1021bec3*/
}
return result; /*0x1021bf40*/
}
