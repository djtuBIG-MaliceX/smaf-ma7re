// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4570
// address: 0x100a4570
// end: 0x100a46fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A4570(unsigned int a1, int a2)
{
_DWORD *v2; // ecx
_DWORD *v4; // esi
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

v4 = v2; /*0x100a457e*/
v5 = v2[3]; /*0x100a4580*/
if ( a1 > v5 * v4[8] ) /*0x100a458f*/
return -2; /*0x100a4592*/
if ( a1 != 0 ) /*0x100a45aa*/
v18 = a1 / v5; /*0x100a45bc*/
else
v18 = 1; /*0x100a45ac*/
v7 = v4[2]; /*0x100a45c0*/
memset(v17, 0, 12); /*0x100a45c7*/
v4[7] = 0; /*0x100a45d4*/
v4[5] = 0; /*0x100a45d7*/
v17[3] = 0; /*0x100a45da*/
if ( v7 == 0 ) /*0x100a45de*/
return 0; /*0x100a46e7*/
while ( 1 ) /*0x100a45e4*/
{
v8 = v4[5]; /*0x100a45e4*/
v9 = v4[12]; /*0x100a45e7*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x100a45ec*/
v11 = v8 + 1; /*0x100a45f0*/
if ( (v10 & 0x80u) != 0 ) /*0x100a45f3*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x100a4600*/
v11 = v8 + 2; /*0x100a4602*/
}
v12 = v10 + v4[7]; /*0x100a4606*/
if ( v12 >= v18 ) /*0x100a460c*/
break; /*0x100a460c*/
v4[5] = v11; /*0x100a460e*/
v4[7] = v12; /*0x100a4611*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x100a4614*/
v14 = v11 + 1; /*0x100a4618*/
v4[5] = v14; /*0x100a461b*/
if ( v13 != 0 ) /*0x100a461e*/
{
if ( v13 == 255 ) /*0x100a4626*/
{
sub_101E2410(); /*0x100a4642*/
}
else
{
if ( a1 == 0 ) /*0x100a462a*/
{
v4[5] = v8; /*0x100a46d6*/
v4[6] = 0; /*0x100a46d9*/
v4[7] = 0; /*0x100a46e0*/
return 0; /*0x100a46e0*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x100a4630*/
v16 = v14 + 1; /*0x100a4634*/
v4[5] = v16; /*0x100a4637*/
if ( v15 < 0 ) /*0x100a463a*/
v4[5] = v16 + 1; /*0x100a463d*/
}
}
else
{
sub_100A41E0(a1: v4, a2, a3: (int)v17); /*0x100a4655*/
}
if ( v4[2] <= v4[5] ) /*0x100a4663*/
return 0; /*0x100a467b*/
}
if ( a1 != 0 )
{
v4[6] = (v10 + v4[7] - v18) | 0x80000000; /*0x100a46b7*/
v4[7] = a1 != 0 ? v18 : 0;
}
else
{
v4[6] = 0; /*0x100a4684*/
v4[7] = 0; /*0x100a4691*/
}
return 0; /*0x100a4591*/
}
