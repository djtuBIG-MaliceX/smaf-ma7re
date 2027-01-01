// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10118B40
// address: 0x10118b40
// end: 0x10118d1e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10118B40@<eax>(unsigned __int8 *eax0@<eax>, unsigned int a2@<edx>, int a1)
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

if ( a2 < 0x16 ) /*0x10118b47*/
return -16; /*0x10118b8c*/
while ( eax0[3] + ((eax0[2] + ((eax0[1] + (*eax0 << 8)) << 8)) << 8) != 1297377380 ) /*0x10118b74*/
{
++eax0; /*0x10118b76*/
if ( --a2 < 0x16 ) /*0x10118b7b*/
return -16; /*0x10118b86*/
}
v4 = eax0[4]; /*0x10118b96*/
v5 = eax0[5]; /*0x10118b9a*/
v6 = eax0 + 4; /*0x10118b9e*/
if ( v6[3] + ((v6[2] + ((v5 + (v4 << 8)) << 8)) << 8) != 6 ) /*0x10118bbb*/
return -19; /*0x10118bbd*/
v7 = v6[4]; /*0x10118bce*/
v8 = v6 + 4; /*0x10118bd2*/
v9 = v8[1] + (v7 << 8); /*0x10118bdd*/
v10 = (_WORD *)(*(_DWORD *)(a1 + 4) + 16); /*0x10118bdf*/
v11 = a2 - 8; /*0x10118be2*/
v19 = v10; /*0x10118be8*/
v20 = v9; /*0x10118bec*/
if ( v9 > 1 ) /*0x10118bf0*/
return -50; /*0x10118bf3*/
v12 = v8[3] + (v8[2] << 8); /*0x10118c09*/
if ( v12 == 0 || v9 == 0 && v12 != 1 ) /*0x10118c20*/
return -51; /*0x10118c0f*/
if ( v12 > 0x20 ) /*0x10118c25*/
v12 = 32; /*0x10118c27*/
*(_BYTE *)(*(_DWORD *)(a1 + 4) + 36) = v12; /*0x10118c2c*/
v13 = v8[5] + (v8[4] << 8); /*0x10118c3a*/
*v10 = v13 & 0x7FFF; /*0x10118c46*/
if ( v13 < 0 || (v13 & 0x7FFF) == 0 ) /*0x10118c52*/
return -52; /*0x10118d14*/
v14 = v8 + 6; /*0x10118c58*/
v15 = v11 - 6; /*0x10118c5b*/
v16 = 0; /*0x10118c5e*/
v17 = (int *)(v10 + 40); /*0x10118c69*/
do /*0x10118cf5*/
{
if ( v15 < 8 ) /*0x10118c73*/
return -19; /*0x10118c73*/
while ( v14[3] + ((v14[2] + ((v14[1] + (*v14 << 8)) << 8)) << 8) != 1297379947 ) /*0x10118c99*/
{
++v14; /*0x10118c9b*/
if ( --v15 < 8 ) /*0x10118ca0*/
return -19; /*0x10118ca0*/
}
v18 = v14[7] + ((v14[6] + ((v14[5] + (v14[4] << 8)) << 8)) << 8); /*0x10118cd1*/
if ( v15 < v18 + 8 ) /*0x10118cd8*/
return -19; /*0x10118cae*/
v17[1] = (int)(v14 + 8); /*0x10118cdd*/
v15 += -8 - v18; /*0x10118ce7*/
*v17 = v18; /*0x10118ce9*/
++v16; /*0x10118ceb*/
v17 += 5; /*0x10118cec*/
v14 += v18 + 8; /*0x10118cf1*/
}
while ( v16 < v12 ); /*0x10118cf5*/
*((_BYTE *)v19 + 21) = v20; /*0x10118d06*/
return sub_10118480(a1); /*0x10118b82*/
}
