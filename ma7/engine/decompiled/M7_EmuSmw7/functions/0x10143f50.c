// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10143F50
// address: 0x10143f50
// end: 0x1014443b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10143F50@<eax>(int a1@<eax>, int a2, int a3, int a4)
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

v4 = 1; /*0x10143f7a*/
v5 = ((int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 2) /*0x10143f7f*/
+ ((unsigned int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 31);
v6 = 100 * a1; /*0x10143f81*/
v28 = 1; /*0x10143f84*/
v29 = 0x8000; /*0x10143f88*/
v30 = 0x8000; /*0x10143f8c*/
v31 = 0x8000; /*0x10143f90*/
v32 = 0x8000; /*0x10143f94*/
v33 = 0x8000; /*0x10143f98*/
v34 = 0x8000; /*0x10143f9c*/
v35 = 0x8000; /*0x10143fa0*/
v36 = 0x8000; /*0x10143fa4*/
v37 = 0x8000; /*0x10143fa8*/
v38 = 0x8000; /*0x10143fac*/
do /*0x10143fcb*/
{
*(&v28 + v4) = (unsigned int)sub_10138870(a1: v6 + v5 * (v4 - 2)) >> 1; /*0x10143fc3*/
++v4; /*0x10143fc7*/
}
while ( v4 <= 8 ); /*0x10143fcb*/
v7 = v30; /*0x10143fd9*/
v39 = v29; /*0x10143fdd*/
v40 = v30; /*0x10143fe1*/
if ( a2 == 10 ) /*0x10143fe5*/
{
v8 = v31; /*0x10143fef*/
v9 = v32; /*0x10143ff3*/
v10 = v33; /*0x10143ff7*/
v11 = v34; /*0x10143ffb*/
v45 = v35; /*0x10143fff*/
v46 = v36; /*0x10144007*/
v41 = v31; /*0x1014400f*/
v42 = v32; /*0x10144013*/
v43 = v33; /*0x10144017*/
v44 = v34; /*0x1014401b*/
v47 = v37; /*0x1014401f*/
v48 = v38; /*0x10144023*/
}
else
{
v12 = v30 / 128; /*0x10144043*/
v13 = (v30 << 8) / 128; /*0x10144046*/
v26 = v30 / 128; /*0x10144049*/
v25 = v13; /*0x1014404d*/
v14 = 0; /*0x10144051*/
while ( 1 ) /*0x1014406e*/
{
v15 = *(int *)((char *)&v31 + v14) / 128; /*0x1014406e*/
v16 = v13; /*0x1014408d*/
v17 = (unsigned __int16)((*(int *)((char *)&v31 + v14) << 8) / 128 - ((_WORD)v15 << 8)); /*0x1014408f*/
*(int *)((char *)&v41 + v14) = (unsigned int)sub_10138870( /*0x1014411e*/
a1: 20
* (((10
* (v17 * word_1077F638[(unsigned __int16)v15]
+ (256 - v17) * word_1077F636[(unsigned __int16)v15])) >> 8)
+ (((a2 - 10)
* ((unsigned __int16)(v16 - ((_WORD)v12 << 8))
* word_1077F638[(unsigned __int16)v12]
+ (256 - (unsigned __int16)(v16 - ((_WORD)v12 << 8)))
* word_1077F636[(unsigned __int16)v12])) >> 8))
/ a2
/ 100) >> 1;
v14 += 4; /*0x10144122*/
if ( v14 > 28 ) /*0x1014412b*/
break; /*0x1014412b*/
LOWORD(v12) = v26; /*0x10144055*/
LOWORD(v13) = v25; /*0x10144059*/
}
v11 = v34; /*0x10144131*/
v10 = v33; /*0x10144135*/
v9 = v32; /*0x10144139*/
v8 = v31; /*0x1014413d*/
v7 = v30; /*0x10144141*/
}
v51 = 0; /*0x1014414d*/
v52 = 0; /*0x10144151*/
if ( v29 != v7 ) /*0x10144155*/
{
v11 = v34; /*0x1014417f*/
v52 = (((v40 << 15) / v7 - (v39 << 15) / v29) << 15) / (v7 - v29); /*0x10144183*/
}
v53 = 0; /*0x1014418b*/
if ( v7 != v8 ) /*0x10144192*/
{
v11 = v34; /*0x101441c0*/
v53 = (((v41 << 15) / v8 - (v40 << 15) / v7) << 15) / (v8 - v7); /*0x101441c4*/
}
v54 = 0; /*0x101441cf*/
if ( v8 != v9 ) /*0x101441d6*/
v54 = (((v42 << 15) / v9 - (v41 << 15) / v8) << 15) / (v9 - v8); /*0x10144204*/
v55 = 0; /*0x1014420f*/
if ( v9 != v10 ) /*0x10144216*/
v55 = (((v43 << 15) / v10 - (v42 << 15) / v9) << 15) / (v10 - v9); /*0x1014423c*/
v56 = 0; /*0x10144247*/
if ( v10 != v11 ) /*0x1014424e*/
v56 = (((v44 << 15) / v11 - (v43 << 15) / v10) << 15) / (v11 - v10); /*0x10144274*/
v57 = 0; /*0x10144283*/
if ( v11 != v35 ) /*0x1014428a*/
v57 = (((v45 << 15) / v35 - (v44 << 15) / v11) << 15) / (v35 - v11); /*0x101442ae*/
v58 = 0; /*0x101442bf*/
if ( v35 != v36 ) /*0x101442c6*/
v58 = (((v46 << 15) / v36 - (v45 << 15) / v35) << 15) / (v36 - v35); /*0x101442f2*/
v59 = 0; /*0x10144303*/
if ( v36 != v37 ) /*0x1014430a*/
v59 = (((v47 << 15) / v37 - (v46 << 15) / v36) << 15) / (v37 - v36); /*0x10144332*/
v60 = 0; /*0x10144345*/
if ( v37 != v38 ) /*0x1014434c*/
v60 = (((v48 << 15) / v38 - (v47 << 15) / v37) << 15) / (v38 - v37); /*0x10144374*/
v27 = 0; /*0x1014437d*/
v50 = (char *)&v28 - a4; /*0x1014438e*/
v18 = (char *)&v51 - a4; /*0x1014439d*/
v19 = 1; /*0x101443a1*/
v20 = (_DWORD *)(a4 + 4); /*0x101443a6*/
v49 = a3 - a4; /*0x101443ad*/
while ( 1 )
{
v21 = *(_DWORD *)((char *)v20 + (_DWORD)v18); /*0x101443b7*/
v22 = v19 < 5 ? 1 : 16;
*v20 = sub_100D0FA0(a1: v21) < 0x400000 ? v22 * (v21 / 256 - v27) : 9999;
v23 = v50; /*0x10144403*/
v27 += *v20 / v22; /*0x1014440e*/
if ( *(int *)((char *)v20 + (_DWORD)v50) > 0x7FFF ) /*0x10144412*/
*(_DWORD *)((char *)v20 + (_DWORD)v50) = 0x7FFF; /*0x10144414*/
result = -*(_DWORD *)((char *)v20 + (_DWORD)v23); /*0x10144422*/
*(_DWORD *)((char *)v20 + v49) = result; /*0x10144424*/
++v19; /*0x10144427*/
++v20; /*0x10144428*/
if ( v19 > 9 ) /*0x1014442e*/
break; /*0x1014442e*/
v18 = (char *)&v51 - a4; /*0x101443b3*/
}
return result; /*0x10144430*/
}
