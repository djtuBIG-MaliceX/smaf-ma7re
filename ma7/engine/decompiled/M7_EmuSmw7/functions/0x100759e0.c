// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100759E0
// address: 0x100759e0
// end: 0x10075ecb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100759E0@<eax>(int a1@<eax>, int a2, int a3, int a4)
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

v4 = 1; /*0x10075a0a*/
v5 = ((int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 2) /*0x10075a0f*/
+ ((unsigned int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 31);
v6 = 100 * a1; /*0x10075a11*/
v28 = 1; /*0x10075a14*/
v29 = 0x8000; /*0x10075a18*/
v30 = 0x8000; /*0x10075a1c*/
v31 = 0x8000; /*0x10075a20*/
v32 = 0x8000; /*0x10075a24*/
v33 = 0x8000; /*0x10075a28*/
v34 = 0x8000; /*0x10075a2c*/
v35 = 0x8000; /*0x10075a30*/
v36 = 0x8000; /*0x10075a34*/
v37 = 0x8000; /*0x10075a38*/
v38 = 0x8000; /*0x10075a3c*/
do /*0x10075a5b*/
{
*(&v28 + v4) = (unsigned int)sub_1006A370(a1: v6 + v5 * (v4 - 2)) >> 1; /*0x10075a53*/
++v4; /*0x10075a57*/
}
while ( v4 <= 8 ); /*0x10075a5b*/
v7 = v30; /*0x10075a69*/
v39 = v29; /*0x10075a6d*/
v40 = v30; /*0x10075a71*/
if ( a2 == 10 ) /*0x10075a75*/
{
v8 = v31; /*0x10075a7f*/
v9 = v32; /*0x10075a83*/
v10 = v33; /*0x10075a87*/
v11 = v34; /*0x10075a8b*/
v45 = v35; /*0x10075a8f*/
v46 = v36; /*0x10075a97*/
v41 = v31; /*0x10075a9f*/
v42 = v32; /*0x10075aa3*/
v43 = v33; /*0x10075aa7*/
v44 = v34; /*0x10075aab*/
v47 = v37; /*0x10075aaf*/
v48 = v38; /*0x10075ab3*/
}
else
{
v12 = v30 / 128; /*0x10075ad3*/
v13 = (v30 << 8) / 128; /*0x10075ad6*/
v26 = v30 / 128; /*0x10075ad9*/
v25 = v13; /*0x10075add*/
v14 = 0; /*0x10075ae1*/
while ( 1 ) /*0x10075afe*/
{
v15 = *(int *)((char *)&v31 + v14) / 128; /*0x10075afe*/
v16 = v13; /*0x10075b1d*/
v17 = (unsigned __int16)((*(int *)((char *)&v31 + v14) << 8) / 128 - ((_WORD)v15 << 8)); /*0x10075b1f*/
*(int *)((char *)&v41 + v14) = (unsigned int)sub_1006A370( /*0x10075bae*/
a1: 20
* (((10
* (v17 * word_1076F088[(unsigned __int16)v15]
+ (256 - v17) * word_1076F086[(unsigned __int16)v15])) >> 8)
+ (((a2 - 10)
* ((unsigned __int16)(v16 - ((_WORD)v12 << 8))
* word_1076F088[(unsigned __int16)v12]
+ (256 - (unsigned __int16)(v16 - ((_WORD)v12 << 8)))
* word_1076F086[(unsigned __int16)v12])) >> 8))
/ a2
/ 100) >> 1;
v14 += 4; /*0x10075bb2*/
if ( v14 > 28 ) /*0x10075bbb*/
break; /*0x10075bbb*/
LOWORD(v12) = v26; /*0x10075ae5*/
LOWORD(v13) = v25; /*0x10075ae9*/
}
v11 = v34; /*0x10075bc1*/
v10 = v33; /*0x10075bc5*/
v9 = v32; /*0x10075bc9*/
v8 = v31; /*0x10075bcd*/
v7 = v30; /*0x10075bd1*/
}
v51 = 0; /*0x10075bdd*/
v52 = 0; /*0x10075be1*/
if ( v29 != v7 ) /*0x10075be5*/
{
v11 = v34; /*0x10075c0f*/
v52 = (((v40 << 15) / v7 - (v39 << 15) / v29) << 15) / (v7 - v29); /*0x10075c13*/
}
v53 = 0; /*0x10075c1b*/
if ( v7 != v8 ) /*0x10075c22*/
{
v11 = v34; /*0x10075c50*/
v53 = (((v41 << 15) / v8 - (v40 << 15) / v7) << 15) / (v8 - v7); /*0x10075c54*/
}
v54 = 0; /*0x10075c5f*/
if ( v8 != v9 ) /*0x10075c66*/
v54 = (((v42 << 15) / v9 - (v41 << 15) / v8) << 15) / (v9 - v8); /*0x10075c94*/
v55 = 0; /*0x10075c9f*/
if ( v9 != v10 ) /*0x10075ca6*/
v55 = (((v43 << 15) / v10 - (v42 << 15) / v9) << 15) / (v10 - v9); /*0x10075ccc*/
v56 = 0; /*0x10075cd7*/
if ( v10 != v11 ) /*0x10075cde*/
v56 = (((v44 << 15) / v11 - (v43 << 15) / v10) << 15) / (v11 - v10); /*0x10075d04*/
v57 = 0; /*0x10075d13*/
if ( v11 != v35 ) /*0x10075d1a*/
v57 = (((v45 << 15) / v35 - (v44 << 15) / v11) << 15) / (v35 - v11); /*0x10075d3e*/
v58 = 0; /*0x10075d4f*/
if ( v35 != v36 ) /*0x10075d56*/
v58 = (((v46 << 15) / v36 - (v45 << 15) / v35) << 15) / (v36 - v35); /*0x10075d82*/
v59 = 0; /*0x10075d93*/
if ( v36 != v37 ) /*0x10075d9a*/
v59 = (((v47 << 15) / v37 - (v46 << 15) / v36) << 15) / (v37 - v36); /*0x10075dc2*/
v60 = 0; /*0x10075dd5*/
if ( v37 != v38 ) /*0x10075ddc*/
v60 = (((v48 << 15) / v38 - (v47 << 15) / v37) << 15) / (v38 - v37); /*0x10075e04*/
v27 = 0; /*0x10075e0d*/
v50 = (char *)&v28 - a4; /*0x10075e1e*/
v18 = (char *)&v51 - a4; /*0x10075e2d*/
v19 = 1; /*0x10075e31*/
v20 = (_DWORD *)(a4 + 4); /*0x10075e36*/
v49 = a3 - a4; /*0x10075e3d*/
while ( 1 )
{
v21 = *(_DWORD *)((char *)v20 + (_DWORD)v18); /*0x10075e47*/
v22 = v19 < 5 ? 1 : 16;
*v20 = (int)sub_100D0FA0(a1: v21) < 0x400000 ? v22 * (v21 / 256 - v27) : 9999;
v23 = v50; /*0x10075e93*/
v27 += *v20 / v22; /*0x10075e9e*/
if ( *(int *)((char *)v20 + (_DWORD)v50) > 0x7FFF ) /*0x10075ea2*/
*(_DWORD *)((char *)v20 + (_DWORD)v50) = 0x7FFF; /*0x10075ea4*/
result = -*(_DWORD *)((char *)v20 + (_DWORD)v23); /*0x10075eb2*/
*(_DWORD *)((char *)v20 + v49) = result; /*0x10075eb4*/
++v19; /*0x10075eb7*/
++v20; /*0x10075eb8*/
if ( v19 > 9 ) /*0x10075ebe*/
break; /*0x10075ebe*/
v18 = (char *)&v51 - a4; /*0x10075e43*/
}
return result; /*0x10075ec0*/
}
