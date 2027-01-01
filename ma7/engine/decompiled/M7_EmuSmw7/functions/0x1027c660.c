// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027C660
// address: 0x1027c660
// end: 0x1027cb4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1027C660@<eax>(int a1@<eax>, int a2, int a3, int a4)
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

v4 = 1; /*0x1027c68a*/
v5 = ((int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 2) /*0x1027c68f*/
+ ((unsigned int)(((unsigned __int64)(1840700269LL * (100 * a1 + 30)) >> 32) - (100 * a1 + 30)) >> 31);
v6 = 100 * a1; /*0x1027c691*/
v28 = 1; /*0x1027c694*/
v29 = 0x8000; /*0x1027c698*/
v30 = 0x8000; /*0x1027c69c*/
v31 = 0x8000; /*0x1027c6a0*/
v32 = 0x8000; /*0x1027c6a4*/
v33 = 0x8000; /*0x1027c6a8*/
v34 = 0x8000; /*0x1027c6ac*/
v35 = 0x8000; /*0x1027c6b0*/
v36 = 0x8000; /*0x1027c6b4*/
v37 = 0x8000; /*0x1027c6b8*/
v38 = 0x8000; /*0x1027c6bc*/
do /*0x1027c6db*/
{
*(&v28 + v4) = (unsigned int)sub_10274DA0(a1: v6 + v5 * (v4 - 2)) >> 1; /*0x1027c6d3*/
++v4; /*0x1027c6d7*/
}
while ( v4 <= 8 ); /*0x1027c6db*/
v7 = v30; /*0x1027c6e9*/
v39 = v29; /*0x1027c6ed*/
v40 = v30; /*0x1027c6f1*/
if ( a2 == 10 ) /*0x1027c6f5*/
{
v8 = v31; /*0x1027c6ff*/
v9 = v32; /*0x1027c703*/
v10 = v33; /*0x1027c707*/
v11 = v34; /*0x1027c70b*/
v45 = v35; /*0x1027c70f*/
v46 = v36; /*0x1027c717*/
v41 = v31; /*0x1027c71f*/
v42 = v32; /*0x1027c723*/
v43 = v33; /*0x1027c727*/
v44 = v34; /*0x1027c72b*/
v47 = v37; /*0x1027c72f*/
v48 = v38; /*0x1027c733*/
}
else
{
v12 = v30 / 128; /*0x1027c753*/
v13 = (v30 << 8) / 128; /*0x1027c756*/
v26 = v30 / 128; /*0x1027c759*/
v25 = v13; /*0x1027c75d*/
v14 = 0; /*0x1027c761*/
while ( 1 ) /*0x1027c77e*/
{
v15 = *(int *)((char *)&v31 + v14) / 128; /*0x1027c77e*/
v16 = v13; /*0x1027c79d*/
v17 = (unsigned __int16)((*(int *)((char *)&v31 + v14) << 8) / 128 - ((_WORD)v15 << 8)); /*0x1027c79f*/
*(int *)((char *)&v41 + v14) = (unsigned int)sub_10274DA0( /*0x1027c82e*/
a1: 20
* (((10
* (v17 * word_10797EB8[(unsigned __int16)v15]
+ (256 - v17) * word_10797EB6[(unsigned __int16)v15])) >> 8)
+ (((a2 - 10)
* ((unsigned __int16)(v16 - ((_WORD)v12 << 8))
* word_10797EB8[(unsigned __int16)v12]
+ (256 - (unsigned __int16)(v16 - ((_WORD)v12 << 8)))
* word_10797EB6[(unsigned __int16)v12])) >> 8))
/ a2
/ 100) >> 1;
v14 += 4; /*0x1027c832*/
if ( v14 > 28 ) /*0x1027c83b*/
break; /*0x1027c83b*/
LOWORD(v12) = v26; /*0x1027c765*/
LOWORD(v13) = v25; /*0x1027c769*/
}
v11 = v34; /*0x1027c841*/
v10 = v33; /*0x1027c845*/
v9 = v32; /*0x1027c849*/
v8 = v31; /*0x1027c84d*/
v7 = v30; /*0x1027c851*/
}
v51 = 0; /*0x1027c85d*/
v52 = 0; /*0x1027c861*/
if ( v29 != v7 ) /*0x1027c865*/
{
v11 = v34; /*0x1027c88f*/
v52 = (((v40 << 15) / v7 - (v39 << 15) / v29) << 15) / (v7 - v29); /*0x1027c893*/
}
v53 = 0; /*0x1027c89b*/
if ( v7 != v8 ) /*0x1027c8a2*/
{
v11 = v34; /*0x1027c8d0*/
v53 = (((v41 << 15) / v8 - (v40 << 15) / v7) << 15) / (v8 - v7); /*0x1027c8d4*/
}
v54 = 0; /*0x1027c8df*/
if ( v8 != v9 ) /*0x1027c8e6*/
v54 = (((v42 << 15) / v9 - (v41 << 15) / v8) << 15) / (v9 - v8); /*0x1027c914*/
v55 = 0; /*0x1027c91f*/
if ( v9 != v10 ) /*0x1027c926*/
v55 = (((v43 << 15) / v10 - (v42 << 15) / v9) << 15) / (v10 - v9); /*0x1027c94c*/
v56 = 0; /*0x1027c957*/
if ( v10 != v11 ) /*0x1027c95e*/
v56 = (((v44 << 15) / v11 - (v43 << 15) / v10) << 15) / (v11 - v10); /*0x1027c984*/
v57 = 0; /*0x1027c993*/
if ( v11 != v35 ) /*0x1027c99a*/
v57 = (((v45 << 15) / v35 - (v44 << 15) / v11) << 15) / (v35 - v11); /*0x1027c9be*/
v58 = 0; /*0x1027c9cf*/
if ( v35 != v36 ) /*0x1027c9d6*/
v58 = (((v46 << 15) / v36 - (v45 << 15) / v35) << 15) / (v36 - v35); /*0x1027ca02*/
v59 = 0; /*0x1027ca13*/
if ( v36 != v37 ) /*0x1027ca1a*/
v59 = (((v47 << 15) / v37 - (v46 << 15) / v36) << 15) / (v37 - v36); /*0x1027ca42*/
v60 = 0; /*0x1027ca55*/
if ( v37 != v38 ) /*0x1027ca5c*/
v60 = (((v48 << 15) / v38 - (v47 << 15) / v37) << 15) / (v38 - v37); /*0x1027ca84*/
v27 = 0; /*0x1027ca8d*/
v50 = (char *)&v28 - a4; /*0x1027ca9e*/
v18 = (char *)&v51 - a4; /*0x1027caad*/
v19 = 1; /*0x1027cab1*/
v20 = (_DWORD *)(a4 + 4); /*0x1027cab6*/
v49 = a3 - a4; /*0x1027cabd*/
while ( 1 )
{
v21 = *(_DWORD *)((char *)v20 + (_DWORD)v18); /*0x1027cac7*/
v22 = v19 < 5 ? 1 : 16;
*v20 = sub_100D0FA0(a1: v21) < 0x400000 ? v22 * (v21 / 256 - v27) : 9999;
v23 = v50; /*0x1027cb13*/
v27 += *v20 / v22; /*0x1027cb1e*/
if ( *(int *)((char *)v20 + (_DWORD)v50) > 0x7FFF ) /*0x1027cb22*/
*(_DWORD *)((char *)v20 + (_DWORD)v50) = 0x7FFF; /*0x1027cb24*/
result = -*(_DWORD *)((char *)v20 + (_DWORD)v23); /*0x1027cb32*/
*(_DWORD *)((char *)v20 + v49) = result; /*0x1027cb34*/
++v19; /*0x1027cb37*/
++v20; /*0x1027cb38*/
if ( v19 > 9 ) /*0x1027cb3e*/
break; /*0x1027cb3e*/
v18 = (char *)&v51 - a4; /*0x1027cac3*/
}
return result; /*0x1027cb40*/
}
