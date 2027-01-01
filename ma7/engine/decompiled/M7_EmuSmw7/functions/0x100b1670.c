// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B1670
// address: 0x100b1670
// end: 0x100b184e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100B1670@<eax>(unsigned __int8 *eax0@<eax>, unsigned int a2@<edx>, int a1)
{
int v4; // ecx
int v5; // esi
unsigned __int8 *v6; // eax
int v7; // ecx
unsigned __int8 *v8; // eax
unsigned int v9; // ecx
_WORD *v10; // esi
unsigned int v11; // edx
unsigned int v12; // ebx
__int16 v13; // cx
unsigned __int8 *v14; // eax
unsigned int v15; // edx
unsigned int v16; // edi
int *v17; // esi
int v18; // ecx
_WORD *v19; // [esp+4h] [ebp-8h]
char v20; // [esp+8h] [ebp-4h]

if ( a2 < 0x16 ) /*0x100b1677*/
return -16; /*0x100b16bc*/
while ( eax0[3] + ((eax0[2] + ((eax0[1] + (*eax0 << 8)) << 8)) << 8) != 1297377380 ) /*0x100b16a4*/
{
++eax0; /*0x100b16a6*/
if ( --a2 < 0x16 ) /*0x100b16ab*/
return -16; /*0x100b16b6*/
}
v4 = eax0[4]; /*0x100b16c6*/
v5 = eax0[5]; /*0x100b16ca*/
v6 = eax0 + 4; /*0x100b16ce*/
if ( v6[3] + ((v6[2] + ((v5 + (v4 << 8)) << 8)) << 8) != 6 ) /*0x100b16eb*/
return -19; /*0x100b16ed*/
v7 = v6[4]; /*0x100b16fe*/
v8 = v6 + 4; /*0x100b1702*/
v9 = v8[1] + (v7 << 8); /*0x100b170d*/
v10 = (_WORD *)(*(_DWORD *)(a1 + 4) + 16); /*0x100b170f*/
v11 = a2 - 8; /*0x100b1712*/
v19 = v10; /*0x100b1718*/
v20 = v9; /*0x100b171c*/
if ( v9 > 1 ) /*0x100b1720*/
return -50; /*0x100b1723*/
v12 = v8[3] + (v8[2] << 8); /*0x100b1739*/
if ( v12 == 0 || v9 == 0 && v12 != 1 ) /*0x100b1750*/
return -51; /*0x100b173f*/
if ( v12 > 0x20 ) /*0x100b1755*/
v12 = 32; /*0x100b1757*/
*(_BYTE *)(*(_DWORD *)(a1 + 4) + 36) = v12; /*0x100b175c*/
v13 = v8[5] + (v8[4] << 8); /*0x100b176a*/
*v10 = v13 & 0x7FFF; /*0x100b1776*/
if ( v13 < 0 || (v13 & 0x7FFF) == 0 ) /*0x100b1782*/
return -52; /*0x100b1844*/
v14 = v8 + 6; /*0x100b1788*/
v15 = v11 - 6; /*0x100b178b*/
v16 = 0; /*0x100b178e*/
v17 = (int *)(v10 + 40); /*0x100b1799*/
do /*0x100b1825*/
{
if ( v15 < 8 ) /*0x100b17a3*/
return -19; /*0x100b17a3*/
while ( v14[3] + ((v14[2] + ((v14[1] + (*v14 << 8)) << 8)) << 8) != 1297379947 ) /*0x100b17c9*/
{
++v14; /*0x100b17cb*/
if ( --v15 < 8 ) /*0x100b17d0*/
return -19; /*0x100b17d0*/
}
v18 = v14[7] + ((v14[6] + ((v14[5] + (v14[4] << 8)) << 8)) << 8); /*0x100b1801*/
if ( v15 < v18 + 8 ) /*0x100b1808*/
return -19; /*0x100b17de*/
v17[1] = (int)(v14 + 8); /*0x100b180d*/
v15 += -8 - v18; /*0x100b1817*/
*v17 = v18; /*0x100b1819*/
++v16; /*0x100b181b*/
v17 += 5; /*0x100b181c*/
v14 += v18 + 8; /*0x100b1821*/
}
while ( v16 < v12 ); /*0x100b1825*/
*((_BYTE *)v19 + 21) = v20; /*0x100b1836*/
return sub_100B0FB0(a1); /*0x100b16b2*/
}
