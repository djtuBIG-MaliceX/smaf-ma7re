// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102555A0
// address: 0x102555a0
// end: 0x1025577e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_102555A0@<eax>(unsigned __int8 *eax0@<eax>, unsigned int a2@<edx>, int a1)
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

if ( a2 < 0x16 ) /*0x102555a7*/
return -16; /*0x102555ec*/
while ( eax0[3] + ((eax0[2] + ((eax0[1] + (*eax0 << 8)) << 8)) << 8) != 1297377380 ) /*0x102555d4*/
{
++eax0; /*0x102555d6*/
if ( --a2 < 0x16 ) /*0x102555db*/
return -16; /*0x102555e6*/
}
v4 = eax0[4]; /*0x102555f6*/
v5 = eax0[5]; /*0x102555fa*/
v6 = eax0 + 4; /*0x102555fe*/
if ( v6[3] + ((v6[2] + ((v5 + (v4 << 8)) << 8)) << 8) != 6 ) /*0x1025561b*/
return -19; /*0x1025561d*/
v7 = v6[4]; /*0x1025562e*/
v8 = v6 + 4; /*0x10255632*/
v9 = v8[1] + (v7 << 8); /*0x1025563d*/
v10 = (_WORD *)(*(_DWORD *)(a1 + 4) + 16); /*0x1025563f*/
v11 = a2 - 8; /*0x10255642*/
v19 = v10; /*0x10255648*/
v20 = v9; /*0x1025564c*/
if ( v9 > 1 ) /*0x10255650*/
return -50; /*0x10255653*/
v12 = v8[3] + (v8[2] << 8); /*0x10255669*/
if ( v12 == 0 || v9 == 0 && v12 != 1 ) /*0x10255680*/
return -51; /*0x1025566f*/
if ( v12 > 0x20 ) /*0x10255685*/
v12 = 32; /*0x10255687*/
*(_BYTE *)(*(_DWORD *)(a1 + 4) + 36) = v12; /*0x1025568c*/
v13 = v8[5] + (v8[4] << 8); /*0x1025569a*/
*v10 = v13 & 0x7FFF; /*0x102556a6*/
if ( v13 < 0 || (v13 & 0x7FFF) == 0 ) /*0x102556b2*/
return -52; /*0x10255774*/
v14 = v8 + 6; /*0x102556b8*/
v15 = v11 - 6; /*0x102556bb*/
v16 = 0; /*0x102556be*/
v17 = (int *)(v10 + 40); /*0x102556c9*/
do /*0x10255755*/
{
if ( v15 < 8 ) /*0x102556d3*/
return -19; /*0x102556d3*/
while ( v14[3] + ((v14[2] + ((v14[1] + (*v14 << 8)) << 8)) << 8) != 1297379947 ) /*0x102556f9*/
{
++v14; /*0x102556fb*/
if ( --v15 < 8 ) /*0x10255700*/
return -19; /*0x10255700*/
}
v18 = v14[7] + ((v14[6] + ((v14[5] + (v14[4] << 8)) << 8)) << 8); /*0x10255731*/
if ( v15 < v18 + 8 ) /*0x10255738*/
return -19; /*0x1025570e*/
v17[1] = (int)(v14 + 8); /*0x1025573d*/
v15 += -8 - v18; /*0x10255747*/
*v17 = v18; /*0x10255749*/
++v16; /*0x1025574b*/
v17 += 5; /*0x1025574c*/
v14 += v18 + 8; /*0x10255751*/
}
while ( v16 < v12 ); /*0x10255755*/
*((_BYTE *)v19 + 21) = v20; /*0x10255766*/
return sub_10254EE0(a1); /*0x102555e2*/
}
