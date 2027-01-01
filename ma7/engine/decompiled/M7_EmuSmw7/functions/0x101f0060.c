// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0060
// address: 0x101f0060
// end: 0x101f023e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101F0060@<eax>(unsigned __int8 *eax0@<eax>, unsigned int a2@<edx>, int a1)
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

if ( a2 < 0x16 ) /*0x101f0067*/
return -16; /*0x101f00ac*/
while ( eax0[3] + ((eax0[2] + ((eax0[1] + (*eax0 << 8)) << 8)) << 8) != 1297377380 ) /*0x101f0094*/
{
++eax0; /*0x101f0096*/
if ( --a2 < 0x16 ) /*0x101f009b*/
return -16; /*0x101f00a6*/
}
v4 = eax0[4]; /*0x101f00b6*/
v5 = eax0[5]; /*0x101f00ba*/
v6 = eax0 + 4; /*0x101f00be*/
if ( v6[3] + ((v6[2] + ((v5 + (v4 << 8)) << 8)) << 8) != 6 ) /*0x101f00db*/
return -19; /*0x101f00dd*/
v7 = v6[4]; /*0x101f00ee*/
v8 = v6 + 4; /*0x101f00f2*/
v9 = v8[1] + (v7 << 8); /*0x101f00fd*/
v10 = (_WORD *)(*(_DWORD *)(a1 + 4) + 16); /*0x101f00ff*/
v11 = a2 - 8; /*0x101f0102*/
v19 = v10; /*0x101f0108*/
v20 = v9; /*0x101f010c*/
if ( v9 > 1 ) /*0x101f0110*/
return -50; /*0x101f0113*/
v12 = v8[3] + (v8[2] << 8); /*0x101f0129*/
if ( v12 == 0 || v9 == 0 && v12 != 1 ) /*0x101f0140*/
return -51; /*0x101f012f*/
if ( v12 > 0x20 ) /*0x101f0145*/
v12 = 32; /*0x101f0147*/
*(_BYTE *)(*(_DWORD *)(a1 + 4) + 36) = v12; /*0x101f014c*/
v13 = v8[5] + (v8[4] << 8); /*0x101f015a*/
*v10 = v13 & 0x7FFF; /*0x101f0166*/
if ( v13 < 0 || (v13 & 0x7FFF) == 0 ) /*0x101f0172*/
return -52; /*0x101f0234*/
v14 = v8 + 6; /*0x101f0178*/
v15 = v11 - 6; /*0x101f017b*/
v16 = 0; /*0x101f017e*/
v17 = (int *)(v10 + 40); /*0x101f0189*/
do /*0x101f0215*/
{
if ( v15 < 8 ) /*0x101f0193*/
return -19; /*0x101f0193*/
while ( v14[3] + ((v14[2] + ((v14[1] + (*v14 << 8)) << 8)) << 8) != 1297379947 ) /*0x101f01b9*/
{
++v14; /*0x101f01bb*/
if ( --v15 < 8 ) /*0x101f01c0*/
return -19; /*0x101f01c0*/
}
v18 = v14[7] + ((v14[6] + ((v14[5] + (v14[4] << 8)) << 8)) << 8); /*0x101f01f1*/
if ( v15 < v18 + 8 ) /*0x101f01f8*/
return -19; /*0x101f01ce*/
v17[1] = (int)(v14 + 8); /*0x101f01fd*/
v15 += -8 - v18; /*0x101f0207*/
*v17 = v18; /*0x101f0209*/
++v16; /*0x101f020b*/
v17 += 5; /*0x101f020c*/
v14 += v18 + 8; /*0x101f0211*/
}
while ( v16 < v12 ); /*0x101f0215*/
*((_BYTE *)v19 + 21) = v20; /*0x101f0226*/
return sub_101EF960(a1); /*0x101f00a2*/
}
