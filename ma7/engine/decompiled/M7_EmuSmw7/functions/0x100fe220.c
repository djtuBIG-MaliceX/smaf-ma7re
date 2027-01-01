// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE220
// address: 0x100fe220
// end: 0x100fe385
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE220(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // ebx
int v5; // ebp
int v6; // esi
int v7; // edi
int v8; // esi
int v9; // esi
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v3 = a3; /*0x100fe229*/
if ( a3 == 0 ) /*0x100fe233*/
return 0; /*0x100fe235*/
v5 = a2; /*0x100fe246*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x100fe275*/
return -2; /*0x100fe376*/
v10[0] = a1 & 0x7F; /*0x100fe294*/
v10[1] = (a1 >> 7) & 0x7F; /*0x100fe298*/
v10[2] = (a1 >> 14) | 0x80; /*0x100fe29c*/
if ( a3 >= 0x80 ) /*0x100fe2a0*/
{
v11 = a3 & 0x7F; /*0x100fe2be*/
v12 = (a3 >> 7) | 0x80; /*0x100fe2c2*/
v6 = 5; /*0x100fe2c6*/
}
else
{
v11 = a3 | 0x80; /*0x100fe2a7*/
v6 = 4; /*0x100fe2ab*/
}
sub_100FDE70(); /*0x100fe2cc*/
v7 = sub_1021E9F0(a1: 0); /*0x100fe2d8*/
if ( v7 != 0 ) /*0x100fe2df*/
{
sub_100FDE40(); /*0x100fe2e1*/
return v7; /*0x100fe2e6*/
}
else
{
sub_101ADEC0(a1: 3, a2: v10, a3: v6); /*0x100fe301*/
while ( 1 ) /*0x100fe317*/
{
v8 = sub_1021E9F0(a1: 0); /*0x100fe317*/
if ( v8 != 0 ) /*0x100fe31e*/
break; /*0x100fe31e*/
v9 = 128; /*0x100fe326*/
if ( v3 <= 0x80 ) /*0x100fe32b*/
v9 = v3; /*0x100fe32d*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x100fe333*/
v5 += v9; /*0x100fe33b*/
v3 -= v9; /*0x100fe33d*/
if ( v3 == 0 ) /*0x100fe33f*/
{
sub_100FDE40(); /*0x100fe341*/
return 0; /*0x100fe358*/
}
}
sub_100FDE40(); /*0x100fe359*/
return v8; /*0x100fe35f*/
}
}
