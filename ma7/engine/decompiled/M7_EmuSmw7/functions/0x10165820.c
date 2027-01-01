// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165820
// address: 0x10165820
// end: 0x10165988
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165820(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v4; // eax
int v5; // esi
int v6; // edi
int v7; // ebx
int v8; // esi
char v9; // [esp+3h] [ebp-9h]
_BYTE v10[3]; // [esp+4h] [ebp-8h] BYREF
char v11; // [esp+7h] [ebp-5h]
char v12; // [esp+8h] [ebp-4h]

v9 = 0; /*0x10165829*/
if ( a3 == 0 ) /*0x1016582e*/
return 0; /*0x10165835*/
v4 = 7 * (a3 >> 3); /*0x1016583b*/
if ( (a3 & 7) != 0 ) /*0x10165841*/
v4 = v4 + (a3 & 7) - 1; /*0x10165843*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x10165881*/
{
v10[0] = a1 & 0x7F; /*0x1016588c*/
v10[1] = (a1 >> 7) & 0x7F; /*0x101658a4*/
v10[2] = (a1 >> 14) | 0x80; /*0x101658a8*/
if ( v4 >= 0x80 ) /*0x101658ac*/
{
v11 = v4 & 0x7F; /*0x101658c5*/
v12 = (v4 >> 7) | 0x80; /*0x101658c9*/
v5 = 5; /*0x101658cd*/
}
else
{
v11 = v4 | 0x80; /*0x101658b0*/
v5 = 4; /*0x101658b4*/
}
sub_10165050(); /*0x101658d3*/
v6 = sub_1021E9F0(a1: 0); /*0x101658df*/
if ( v6 != 0 ) /*0x101658e6*/
{
sub_10165020(); /*0x101658e8*/
return v6; /*0x101658f5*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x101658ff*/
v7 = 0; /*0x1016590b*/
v8 = 128; /*0x1016590f*/
while ( 1 ) /*0x10165916*/
{
if ( (v7 & 7) != 0 ) /*0x10165919*/
{
if ( v8 == 128 ) /*0x1016592a*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10165933*/
if ( v8 != 0 ) /*0x1016593a*/
{
sub_10165020(); /*0x1016596f*/
return v8; /*0x1016597d*/
}
}
v9 *= 2; /*0x10165947*/
sub_100DF850(); /*0x10165952*/
++v8; /*0x1016595a*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x1016591e*/
}
if ( ++v7 >= a3 ) /*0x1016595e*/
{
sub_10165020(); /*0x10165960*/
return 0; /*0x1016596e*/
}
}
}
return -2; /*0x10165832*/
}
