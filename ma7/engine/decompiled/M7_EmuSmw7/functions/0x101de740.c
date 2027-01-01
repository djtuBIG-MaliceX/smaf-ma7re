// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DE740
// address: 0x101de740
// end: 0x101de8e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DE740@<eax>(int result@<eax>, int a2@<ecx>, unsigned __int8 a3)
{
int v3; // esi
unsigned int v4; // eax
unsigned __int8 *v5; // ecx
unsigned int v6; // eax
unsigned __int8 v7; // dl
int v8; // esi
unsigned __int8 *v9; // eax
unsigned __int8 *v10; // esi
int v11; // ebx
unsigned int v12; // eax
unsigned __int8 v13; // dl
int v14; // edi
unsigned __int8 *v15; // eax
unsigned int v16; // eax
unsigned __int8 v17; // dl
int v18; // edi
unsigned __int8 *v19; // eax

v3 = result; /*0x101de746*/
*(_BYTE *)(a2 + 2) = a3; /*0x101de74c*/
if ( result >= 0 ) /*0x101de74f*/
{
v4 = (unsigned __int8)byte_10664320[a3] + (unsigned __int8)byte_10664320[2 * *(unsigned __int8 *)(a2 + 103)]; /*0x101de76b*/
if ( v4 > 0xC0 ) /*0x101de772*/
v4 = 192; /*0x101de774*/
sub_101D9820(a1: a2, a2: v3, a3: 0, a4: (unsigned __int8)byte_10664258[v4]); /*0x101de782*/
v6 = (unsigned __int8)byte_10664320[v5[2]] + (unsigned __int8)byte_10664320[2 * v5[375]]; /*0x101de7a1*/
if ( v6 > 0xC0 ) /*0x101de7ab*/
v6 = 192; /*0x101de7ad*/
v7 = v5[439]; /*0x101de7b2*/
v8 = (unsigned __int8)byte_10664258[v6]; /*0x101de7bb*/
if ( v7 < 0x88u ) /*0x101de7c2*/
{
v9 = &v5[20 * v7 + 28952]; /*0x101de7ca*/
v5[439] = v7 + 1; /*0x101de7d3*/
*(_DWORD *)v9 = 36; /*0x101de7d9*/
*((_DWORD *)v9 + 1) = 0; /*0x101de7df*/
*((_DWORD *)v9 + 2) = 16; /*0x101de7e2*/
*((_DWORD *)v9 + 3) = v8; /*0x101de7e9*/
*((_DWORD *)v9 + 4) = 0; /*0x101de7ec*/
}
v10 = v5 + 376; /*0x101de7fd*/
v11 = -375 - (_DWORD)v5; /*0x101de807*/
do /*0x101de8de*/
{
v12 = (unsigned __int8)byte_10664320[v5[2]] + (unsigned __int8)byte_10664320[2 * *(v10 - 272)]; /*0x101de82a*/
if ( v12 > 0xC0 ) /*0x101de831*/
v12 = 192; /*0x101de833*/
v13 = v5[439]; /*0x101de838*/
v14 = (unsigned __int8)byte_10664258[v12]; /*0x101de841*/
if ( v13 < 0x88u ) /*0x101de848*/
{
v5[439] = v13 + 1; /*0x101de84f*/
v15 = &v5[20 * v13 + 28952]; /*0x101de858*/
*(_DWORD *)v15 = 4; /*0x101de862*/
*((_DWORD *)v15 + 1) = 0; /*0x101de868*/
*((_DWORD *)v15 + 2) = &v10[v11]; /*0x101de86b*/
*((_DWORD *)v15 + 3) = v14; /*0x101de86e*/
*((_DWORD *)v15 + 4) = 0; /*0x101de871*/
}
v16 = (unsigned __int8)byte_10664320[v5[2]] + (unsigned __int8)byte_10664320[2 * *v10]; /*0x101de88a*/
if ( v16 > 0xC0 ) /*0x101de891*/
v16 = 192; /*0x101de893*/
v17 = v5[439]; /*0x101de898*/
v18 = (unsigned __int8)byte_10664258[v16]; /*0x101de8a1*/
if ( v17 < 0x88u ) /*0x101de8a8*/
{
v5[439] = v17 + 1; /*0x101de8af*/
v19 = &v5[20 * v17 + 28952]; /*0x101de8bc*/
*(_DWORD *)v19 = 36; /*0x101de8c5*/
*((_DWORD *)v19 + 1) = 0; /*0x101de8cb*/
*((_DWORD *)v19 + 2) = &v10[-359 - (_DWORD)v5]; /*0x101de8ce*/
*((_DWORD *)v19 + 3) = v18; /*0x101de8d1*/
*((_DWORD *)v19 + 4) = 0; /*0x101de8d4*/
}
++v10; /*0x101de8d7*/
result = (int)&v10[v11]; /*0x101de8d8*/
}
while ( (unsigned int)&v10[v11] < 0x10 ); /*0x101de8de*/
}
return result; /*0x101de8e6*/
}
