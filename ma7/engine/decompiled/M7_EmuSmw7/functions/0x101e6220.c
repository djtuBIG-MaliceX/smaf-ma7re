// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E6220
// address: 0x101e6220
// end: 0x101e63ec
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101E6220@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
{
int v6; // eax
char v7; // cl
unsigned int result; // eax
_DWORD *v9; // edx
_DWORD *v10; // ebp
_DWORD *v11; // edx
_DWORD *v12; // edi
int v13; // ecx
int v14; // ecx
int v15; // ebp
int v16; // eax
unsigned int v17; // [esp+4h] [ebp-4h]

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x101e623e*/
{
a2[1] = 27; /*0x101e6242*/
a2[2] = 0; /*0x101e6249*/
a2[3] = 0; /*0x101e624c*/
a2[4] = 0; /*0x101e624f*/
return 0; /*0x101e6254*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x101e625a*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x101e625c*/
result = 0; /*0x101e625f*/
if ( v9 != nullptr ) /*0x101e6263*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x101e626c*/
*v9 = a6 + *a2; /*0x101e6275*/
v9[1] = 33; /*0x101e6279*/
v9[2] = a3; /*0x101e6280*/
v9[3] = a4; /*0x101e6283*/
sub_10175F60(result: (_DWORD *)a1, a2: v9); /*0x101e6286*/
result = sub_1020D9C0(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x101e6295*/
a2[2] = a3; /*0x101e629d*/
a2[3] = a4; /*0x101e62a1*/
a2[1] = 32; /*0x101e62a4*/
a2[4] = result; /*0x101e62ab*/
}
else
{
a2[2] = 0; /*0x101e62b2*/
a2[3] = 0; /*0x101e62b5*/
a2[4] = 0; /*0x101e62b8*/
a2[1] = 27; /*0x101e62bb*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x101e62c5*/
if ( v10 != nullptr ) /*0x101e62cc*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x101e62d1*/
v11 = *(_DWORD **)(a1 + 12); /*0x101e62d4*/
if ( v11 != nullptr ) /*0x101e62d9*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x101e62de*/
v12 = *(_DWORD **)(a1 + 4); /*0x101e62e1*/
if ( v12 != nullptr ) /*0x101e62e6*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x101e62eb*/
if ( v10 != nullptr ) /*0x101e62f2*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x101e6302*/
{
v13 = a6 + *a2; /*0x101e630a*/
v11[1] = 33; /*0x101e630e*/
*v11 = v13; /*0x101e6315*/
v11[2] = a3; /*0x101e631b*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x101e6322*/
sub_10175F60(result: (_DWORD *)a1, a2: v11); /*0x101e6327*/
v14 = a6 + *a2; /*0x101e6336*/
v10[2] = a3; /*0x101e633c*/
v10[3] = a4; /*0x101e633f*/
*v10 = v14; /*0x101e6346*/
v10[1] = 33; /*0x101e6349*/
sub_10175F60(result: (_DWORD *)a1, a2: v10); /*0x101e6350*/
*v12 = *a2; /*0x101e635b*/
v15 = sub_1020D9C0(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x101e6370*/
v12[7] = 5; /*0x101e6372*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x101e6379*/
v12[2] = a3; /*0x101e637d*/
v12[3] = v16; /*0x101e6380*/
v12[1] = 34; /*0x101e638a*/
v12[4] = v15; /*0x101e6391*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x101e6394*/
a2[4] = v15; /*0x101e63a1*/
a2[1] = 32; /*0x101e63a5*/
a2[2] = a3; /*0x101e63ac*/
a2[3] = a4; /*0x101e63af*/
return a3; /*0x101e63b4*/
}
result = *(_DWORD *)(a1 + 12); /*0x101e63b5*/
v10[4] = result; /*0x101e63b8*/
*(_DWORD *)(a1 + 12) = v10; /*0x101e63bb*/
}
if ( v11 != nullptr ) /*0x101e63c0*/
{
result = *(_DWORD *)(a1 + 12); /*0x101e63c2*/
v11[4] = result; /*0x101e63c5*/
*(_DWORD *)(a1 + 12) = v11; /*0x101e63c8*/
}
if ( v12 != nullptr ) /*0x101e63cd*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x101e63d2*/
*(_DWORD *)(a1 + 4) = v12; /*0x101e63d5*/
}
a2[2] = 0; /*0x101e63d9*/
a2[3] = 0; /*0x101e63dc*/
a2[4] = 0; /*0x101e63df*/
a2[1] = 27; /*0x101e63e2*/
}
return result; /*0x101e6252*/
}
