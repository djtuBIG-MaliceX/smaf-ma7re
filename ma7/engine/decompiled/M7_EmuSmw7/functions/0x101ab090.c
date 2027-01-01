// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AB090
// address: 0x101ab090
// end: 0x101ab57b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101AB090@<eax>(int a1@<eax>, int a2, int a3, int a4)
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

v4 = 1; /*0x101ab0ba*/
v5 = ((int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 2) /*0x101ab0bf*/
+ ((unsigned int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 31);
v6 = 100 * a1; /*0x101ab0c1*/
v28 = 1; /*0x101ab0c4*/
v29 = 0x8000; /*0x101ab0c8*/
v30 = 0x8000; /*0x101ab0cc*/
v31 = 0x8000; /*0x101ab0d0*/
v32 = 0x8000; /*0x101ab0d4*/
v33 = 0x8000; /*0x101ab0d8*/
v34 = 0x8000; /*0x101ab0dc*/
v35 = 0x8000; /*0x101ab0e0*/
v36 = 0x8000; /*0x101ab0e4*/
v37 = 0x8000; /*0x101ab0e8*/
v38 = 0x8000; /*0x101ab0ec*/
do /*0x101ab10b*/
{
*(&v28 + v4) = (unsigned int)sub_1019F8F0(a1: v6 + v5 * (v4 - 2)) >> 1; /*0x101ab103*/
++v4; /*0x101ab107*/
}
while ( v4 <= 8 ); /*0x101ab10b*/
v7 = v30; /*0x101ab119*/
v39 = v29; /*0x101ab11d*/
v40 = v30; /*0x101ab121*/
if ( a2 == 10 ) /*0x101ab125*/
{
v8 = v31; /*0x101ab12f*/
v9 = v32; /*0x101ab133*/
v10 = v33; /*0x101ab137*/
v11 = v34; /*0x101ab13b*/
v45 = v35; /*0x101ab13f*/
v46 = v36; /*0x101ab147*/
v41 = v31; /*0x101ab14f*/
v42 = v32; /*0x101ab153*/
v43 = v33; /*0x101ab157*/
v44 = v34; /*0x101ab15b*/
v47 = v37; /*0x101ab15f*/
v48 = v38; /*0x101ab163*/
}
else
{
v12 = v30 / 128; /*0x101ab183*/
v13 = (v30 << 8) / 128; /*0x101ab186*/
v26 = v30 / 128; /*0x101ab189*/
v25 = v13; /*0x101ab18d*/
v14 = 0; /*0x101ab191*/
while ( 1 ) /*0x101ab1ae*/
{
v15 = *(int *)((char *)&v31 + v14) / 128; /*0x101ab1ae*/
v16 = v13; /*0x101ab1cd*/
v17 = (unsigned __int16)((*(int *)((char *)&v31 + v14) << 8) / 128 - ((_WORD)v15 << 8)); /*0x101ab1cf*/
*(int *)((char *)&v41 + v14) = (unsigned int)sub_1019F8F0( /*0x101ab25e*/
a1: 20
* (((10
* (v17 * word_10787910[(unsigned __int16)v15]
+ (256 - v17) * word_1078790E[(unsigned __int16)v15])) >> 8)
+ (((a2 - 10)
* ((unsigned __int16)(v16 - ((_WORD)v12 << 8))
* word_10787910[(unsigned __int16)v12]
+ (256 - (unsigned __int16)(v16 - ((_WORD)v12 << 8)))
* word_1078790E[(unsigned __int16)v12])) >> 8))
/ a2
/ 100) >> 1;
v14 += 4; /*0x101ab262*/
if ( v14 > 28 ) /*0x101ab26b*/
break; /*0x101ab26b*/
LOWORD(v12) = v26; /*0x101ab195*/
LOWORD(v13) = v25; /*0x101ab199*/
}
v11 = v34; /*0x101ab271*/
v10 = v33; /*0x101ab275*/
v9 = v32; /*0x101ab279*/
v8 = v31; /*0x101ab27d*/
v7 = v30; /*0x101ab281*/
}
v51 = 0; /*0x101ab28d*/
v52 = 0; /*0x101ab291*/
if ( v29 != v7 ) /*0x101ab295*/
{
v11 = v34; /*0x101ab2bf*/
v52 = (((v40 << 15) / v7 - (v39 << 15) / v29) << 15) / (v7 - v29); /*0x101ab2c3*/
}
v53 = 0; /*0x101ab2cb*/
if ( v7 != v8 ) /*0x101ab2d2*/
{
v11 = v34; /*0x101ab300*/
v53 = (((v41 << 15) / v8 - (v40 << 15) / v7) << 15) / (v8 - v7); /*0x101ab304*/
}
v54 = 0; /*0x101ab30f*/
if ( v8 != v9 ) /*0x101ab316*/
v54 = (((v42 << 15) / v9 - (v41 << 15) / v8) << 15) / (v9 - v8); /*0x101ab344*/
v55 = 0; /*0x101ab34f*/
if ( v9 != v10 ) /*0x101ab356*/
v55 = (((v43 << 15) / v10 - (v42 << 15) / v9) << 15) / (v10 - v9); /*0x101ab37c*/
v56 = 0; /*0x101ab387*/
if ( v10 != v11 ) /*0x101ab38e*/
v56 = (((v44 << 15) / v11 - (v43 << 15) / v10) << 15) / (v11 - v10); /*0x101ab3b4*/
v57 = 0; /*0x101ab3c3*/
if ( v11 != v35 ) /*0x101ab3ca*/
v57 = (((v45 << 15) / v35 - (v44 << 15) / v11) << 15) / (v35 - v11); /*0x101ab3ee*/
v58 = 0; /*0x101ab3ff*/
if ( v35 != v36 ) /*0x101ab406*/
v58 = (((v46 << 15) / v36 - (v45 << 15) / v35) << 15) / (v36 - v35); /*0x101ab432*/
v59 = 0; /*0x101ab443*/
if ( v36 != v37 ) /*0x101ab44a*/
v59 = (((v47 << 15) / v37 - (v46 << 15) / v36) << 15) / (v37 - v36); /*0x101ab472*/
v60 = 0; /*0x101ab485*/
if ( v37 != v38 ) /*0x101ab48c*/
v60 = (((v48 << 15) / v38 - (v47 << 15) / v37) << 15) / (v38 - v37); /*0x101ab4b4*/
v27 = 0; /*0x101ab4bd*/
v50 = (char *)&v28 - a4; /*0x101ab4ce*/
v18 = (char *)&v51 - a4; /*0x101ab4dd*/
v19 = 1; /*0x101ab4e1*/
v20 = (_DWORD *)(a4 + 4); /*0x101ab4e6*/
v49 = a3 - a4; /*0x101ab4ed*/
while ( 1 )
{
v21 = *(_DWORD *)((char *)v20 + (_DWORD)v18); /*0x101ab4f7*/
v22 = v19 < 5 ? 1 : 16;
*v20 = sub_100D0FA0(a1: v21) < 0x400000 ? v22 * (v21 / 256 - v27) : 9999;
v23 = v50; /*0x101ab543*/
v27 += *v20 / v22; /*0x101ab54e*/
if ( *(int *)((char *)v20 + (_DWORD)v50) > 0x7FFF ) /*0x101ab552*/
*(_DWORD *)((char *)v20 + (_DWORD)v50) = 0x7FFF; /*0x101ab554*/
result = -*(_DWORD *)((char *)v20 + (_DWORD)v23); /*0x101ab562*/
*(_DWORD *)((char *)v20 + v49) = result; /*0x101ab564*/
++v19; /*0x101ab567*/
++v20; /*0x101ab568*/
if ( v19 > 9 ) /*0x101ab56e*/
break; /*0x101ab56e*/
v18 = (char *)&v51 - a4; /*0x101ab4f3*/
}
return result; /*0x101ab570*/
}
