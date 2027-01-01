// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019330
// address: 0x10019330
// end: 0x1001944c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019330(int a1, unsigned int a2, unsigned int a3, int a4)
{
unsigned int v4; // ecx
int v6; // eax
int v7; // edi
int *v8; // esi
int v9; // ebx
int v10; // edx
unsigned int v11; // ebx
int v12; // ebx
int v13; // ecx
int v14; // eax

if ( a2 >= 0x80 ) /*0x1001933b*/
{
if ( a2 - 128 >= 0x10 || a3 >= 0x80 ) /*0x10019366*/
return -2; /*0x10019366*/
v4 = a3; /*0x10019368*/
}
else
{
if ( a2 >= 0x10 ) /*0x10019340*/
return -2; /*0x10019340*/
v4 = a3; /*0x10019342*/
if ( a3 >= 0x80 ) /*0x1001934c*/
return -2; /*0x10019354*/
}
v6 = *(unsigned __int8 *)(a1 + 1); /*0x10019371*/
v7 = (unsigned __int8)*(_DWORD *)a1; /*0x10019375*/
if ( *(_BYTE *)(a1 + 1) != 0 && v6 != 1 ) /*0x10019382*/
return -2; /*0x10019385*/
v8 = (int *)(dword_107CBBA0 + 552 * (unsigned __int8)byte_10295B20[4 * v6 + v7]); /*0x100193a2*/
if ( a2 >= 0x80 ) /*0x100193ab*/
{
v12 = sub_1004E1B0(a1: v7, a2: a2 - 128, a3: v4); /*0x10019403*/
if ( (v12 & 0x8000) == 0 ) /*0x1001940a*/
{
v11 = 0; /*0x10019426*/
}
else
{
v13 = a4 + v8[1]; /*0x10019417*/
*v8 -= a4; /*0x10019419*/
v8[1] = v13; /*0x1001941b*/
v11 = v12 & 0xFFFF7FFF; /*0x1001941e*/
}
sub_1004E180(a1: v7, a2: a2 - 128, a3, a4: 0); /*0x10019431*/
}
else
{
v9 = sub_1004E150(a1: v7, a2, a3: v4); /*0x100193b4*/
if ( (v9 & 0x8000) == 0 ) /*0x100193bb*/
{
v11 = 0; /*0x100193e9*/
}
else
{
v10 = *v8; /*0x100193c4*/
v8[1] += a4; /*0x100193c8*/
*v8 = v10 - a4; /*0x100193d6*/
v11 = v9 & 0xFFFF7FFF; /*0x100193d8*/
}
sub_1004E120(a1: v7, a2, a3, a4: 0); /*0x100193de*/
}
v14 = v8[2]; /*0x10019436*/
if ( v11 + 1 == v14 ) /*0x1001943f*/
v8[2] = v14 - 1; /*0x10019442*/
return 0; /*0x10019353*/
}
