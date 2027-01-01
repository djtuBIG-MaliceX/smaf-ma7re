// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2530
// address: 0x101e2530
// end: 0x101e26ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E2530(unsigned int a1, int a2)
{
int *v2; // ecx
int *v4; // esi
unsigned int v5; // ecx
int v7; // eax
int v8; // ebx
int v9; // edx
int v10; // ecx
int v11; // eax
unsigned int v12; // edi
int v13; // ecx
int v14; // eax
char v15; // cl
int v16; // eax
uintptr_t v17[4]; // [esp+8h] [ebp-14h] BYREF
unsigned int v18; // [esp+20h] [ebp+4h]

v4 = v2; /*0x101e253e*/
v5 = v2[3]; /*0x101e2540*/
if ( a1 > v5 * v4[8] ) /*0x101e254f*/
return -2; /*0x101e2552*/
if ( a1 != 0 ) /*0x101e256a*/
v18 = a1 / v5; /*0x101e257c*/
else
v18 = 1; /*0x101e256c*/
v7 = v4[2]; /*0x101e2580*/
memset(v17, 0, 12); /*0x101e2587*/
v4[7] = 0; /*0x101e2594*/
v4[5] = 0; /*0x101e2597*/
v17[3] = 0; /*0x101e259a*/
if ( v7 == 0 ) /*0x101e259e*/
return 0; /*0x101e26a7*/
while ( 1 ) /*0x101e25a4*/
{
v8 = v4[5]; /*0x101e25a4*/
v9 = v4[12]; /*0x101e25a7*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x101e25ac*/
v11 = v8 + 1; /*0x101e25b0*/
if ( (v10 & 0x80u) != 0 ) /*0x101e25b3*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x101e25c0*/
v11 = v8 + 2; /*0x101e25c2*/
}
v12 = v10 + v4[7]; /*0x101e25c6*/
if ( v12 >= v18 ) /*0x101e25cc*/
break; /*0x101e25cc*/
v4[5] = v11; /*0x101e25ce*/
v4[7] = v12; /*0x101e25d1*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x101e25d4*/
v14 = v11 + 1; /*0x101e25d8*/
v4[5] = v14; /*0x101e25db*/
if ( v13 != 0 ) /*0x101e25de*/
{
if ( v13 == 255 ) /*0x101e25e6*/
{
sub_101E2410(a1: v4); /*0x101e2602*/
}
else
{
if ( a1 == 0 ) /*0x101e25ea*/
{
v4[5] = v8; /*0x101e2696*/
v4[6] = 0; /*0x101e2699*/
v4[7] = 0; /*0x101e26a0*/
return 0; /*0x101e26a0*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x101e25f0*/
v16 = v14 + 1; /*0x101e25f4*/
v4[5] = v16; /*0x101e25f7*/
if ( v15 < 0 ) /*0x101e25fa*/
v4[5] = v16 + 1; /*0x101e25fd*/
}
}
else
{
sub_101E2080(a1: v4, a2, a3: (int)v17); /*0x101e2615*/
}
if ( v4[2] <= (unsigned int)v4[5] ) /*0x101e2623*/
return 0; /*0x101e263b*/
}
if ( a1 != 0 )
{
v4[6] = (v10 + v4[7] - v18) | 0x80000000; /*0x101e2677*/
v4[7] = a1 != 0 ? v18 : 0;
}
else
{
v4[6] = 0; /*0x101e2644*/
v4[7] = 0; /*0x101e2651*/
}
return 0; /*0x101e2551*/
}
