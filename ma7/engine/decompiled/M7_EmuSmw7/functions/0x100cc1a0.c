// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CC1A0
// address: 0x100cc1a0
// end: 0x100cc49f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CC1A0@<eax>(int a1@<ebx>, int a2, unsigned int a3)
{
unsigned __int8 *v3; // edi
unsigned int v5; // eax
int v6; // eax
int v7; // ebp
char v8; // al
int v9; // ebp
char v10; // al
unsigned int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
int v15; // ebp
unsigned __int8 *v16; // edx
int v17; // esi
unsigned int v18; // ecx
unsigned int v19; // eax
int v20; // ebp
unsigned int v21; // ecx
unsigned __int8 *v22; // esi
int v23; // eax
int v24; // ebp
unsigned __int16 v25; // ax
int v26; // ebp
unsigned int v27; // esi
unsigned __int8 *v28; // ecx
int v29; // edx
int v30; // ebp
char v31; // al
int v32; // ebp
_BYTE *v33; // eax
int v34; // [esp+4h] [ebp-10h]
char v35[8]; // [esp+8h] [ebp-Ch] BYREF
unsigned int v36; // [esp+18h] [ebp+4h]
unsigned int v37; // [esp+1Ch] [ebp+8h]
unsigned __int8 *v38; // [esp+1Ch] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x100cc1a9*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x100cc1b5*/
*(_BYTE *)(a2 + 11) = 127; /*0x100cc1b7*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x100cc1bf*/
*(_BYTE *)(a2 + 14) = 127; /*0x100cc1c1*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x100cc1cc*/
*(_BYTE *)(a2 + 528) = 127; /*0x100cc1ce*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x100cc1d9*/
*(_BYTE *)(a2 + 9) = 127; /*0x100cc1db*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x100cc204*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x100cc20d*/
return 0; /*0x100cc20f*/
v5 = sub_100CC140(a1: dword_10776894); /*0x100cc227*/
v6 = sub_10133610(a1: v5); /*0x100cc230*/
*(_BYTE *)(a1 + v6) = -112; /*0x100cc237*/
v7 = v6 + 1; /*0x100cc23f*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x100cc243*/
v8 = *(_BYTE *)(a2 + 8); /*0x100cc254*/
else
v8 = 127; /*0x100cc245*/
*(_BYTE *)(a1 + v7) = v8 | 0x80; /*0x100cc258*/
v9 = v7 + 1; /*0x100cc25f*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x100cc263*/
v10 = *(_BYTE *)(a2 + 9); /*0x100cc274*/
else
v10 = 127; /*0x100cc265*/
*(_BYTE *)(a1 + v9) = v10; /*0x100cc276*/
v11 = sub_100CC140(a1: *(_DWORD *)a2); /*0x100cc283*/
v12 = sub_10133610(a1: v11) + v9 + 1; /*0x100cc295*/
dword_10776898 = *(_DWORD *)a2; /*0x100cc299*/
v13 = sub_100CC140(a1: *(_DWORD *)(a2 + 4)); /*0x100cc2a1*/
v37 = sub_10133610(a1: v13); /*0x100cc2ba*/
v14 = sub_10133610(a1: v37 + v34) + v12; /*0x100cc2c7*/
if ( v37 != 0 ) /*0x100cc2cb*/
{
qmemcpy((void *)(a1 + v14), v35, v37); /*0x100cc2d9*/
v3 = (unsigned __int8 *)a2; /*0x100cc2e4*/
v14 += v37; /*0x100cc2e8*/
}
*(_BYTE *)(a1 + v14) = v3[11]; /*0x100cc2ed*/
v15 = v14 + 1; /*0x100cc2f3*/
v36 = 0; /*0x100cc2f6*/
if ( v3[10] != 0 ) /*0x100cc2fe*/
{
v16 = v3 + 12; /*0x100cc305*/
v38 = v3 + 12; /*0x100cc30a*/
do /*0x100cc368*/
{
v17 = 10 * *v16; /*0x100cc318*/
v18 = (unsigned __int8)byte_1040D4B1[v17]; /*0x100cc31a*/
v19 = 0; /*0x100cc321*/
if ( byte_1040D4B1[v17] != 0 ) /*0x100cc325*/
{
do /*0x100cc351*/
{
if ( v36 >= 0x80 ) /*0x100cc338*/
break; /*0x100cc338*/
*(_BYTE *)(a1 + v15++) = byte_1040D4A8[v19 + v17]; /*0x100cc341*/
++v19; /*0x100cc349*/
++v36; /*0x100cc34d*/
}
while ( v19 < v18 ); /*0x100cc351*/
v16 = v38; /*0x100cc353*/
}
v38 = ++v16; /*0x100cc364*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x100cc368*/
}
*(_BYTE *)(a1 + v15) = v3[14]; /*0x100cc36d*/
v20 = v15 + 1; /*0x100cc373*/
v21 = 0; /*0x100cc374*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x100cc37a*/
do
{
if ( *v22 > 0x7Fu ) /*0x100cc383*/
*v22 = 127; /*0x100cc385*/
*(_BYTE *)(a1 + v20) = *v22; /*0x100cc38a*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x100cc391*/
v24 = v20 + 1; /*0x100cc396*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x100cc39e*/
if ( v25 <= 0x3FFFu ) /*0x100cc3b7*/
{
if ( v25 <= 0x7Fu ) /*0x100cc3cf*/
*(_BYTE *)(a1 + v24 + 1) = 0; /*0x100cc3df*/
else
*(_BYTE *)(a1 + v24 + 1) = (v25 >> 7) & 0x7F; /*0x100cc3d9*/
}
else
{
LOBYTE(v25) = -1; /*0x100cc3b9*/
*(_BYTE *)(a1 + v24 + 1) = 127; /*0x100cc3c6*/
}
*(_BYTE *)(a1 + v24) = v25 & 0x7F; /*0x100cc3e6*/
v20 = v24 + 2; /*0x100cc3ed*/
++v21; /*0x100cc3f0*/
v22 += 4; /*0x100cc3f1*/
}
while ( v21 < v3[14] );
}
*(_BYTE *)(a1 + v20) = v3[528]; /*0x100cc3fe*/
v26 = v20 + 1; /*0x100cc407*/
v27 = 0; /*0x100cc408*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x100cc40e*/
do
{
if ( *v28 > 0x7Fu ) /*0x100cc417*/
*v28 = 127; /*0x100cc419*/
*(_BYTE *)(a1 + v26) = *v28; /*0x100cc41e*/
v29 = *((__int16 *)v28 + 1); /*0x100cc421*/
v30 = v26 + 1; /*0x100cc425*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x100cc42b*/
*(_BYTE *)(a1 + v30) = v31; /*0x100cc43c*/
v26 = v30 + 1; /*0x100cc446*/
++v27; /*0x100cc447*/
v28 += 4; /*0x100cc448*/
}
while ( v27 < v3[528] );
}
*(_BYTE *)(a1 + v26) = v3[1042]; /*0x100cc455*/
v32 = v26 + 1; /*0x100cc45e*/
if ( v3[1042] != 0 ) /*0x100cc461*/
{
v33 = v3 + 1043; /*0x100cc468*/
do /*0x100cc48b*/
{
if ( *v33 > 0x7Fu ) /*0x100cc473*/
*v33 = 127; /*0x100cc475*/
*(_BYTE *)(a1 + v32++) = *v33++; /*0x100cc47a*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x100cc48b*/
}
return v32; /*0x100cc211*/
}
