// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165530
// address: 0x10165530
// end: 0x101656a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165530(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
_BYTE v10[3]; // [esp+0h] [ebp-8h] BYREF
char v11; // [esp+3h] [ebp-5h]
char v12; // [esp+4h] [ebp-4h]

v3 = 2 * a3; /*0x10165537*/
if ( 2 * a3 == 0 ) /*0x10165539*/
return 0; /*0x10165540*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x10165573*/
{
v10[0] = a1 & 0x7F; /*0x1016557e*/
v10[1] = (a1 >> 7) & 0x7F; /*0x10165596*/
v10[2] = (a1 >> 14) | 0x80; /*0x1016559a*/
if ( v3 >= 0x80 ) /*0x1016559e*/
{
v11 = v3 & 0x7F; /*0x101655b7*/
v12 = (v3 >> 7) | 0x80; /*0x101655bb*/
v5 = 5; /*0x101655bf*/
}
else
{
v11 = v3 | 0x80; /*0x101655a2*/
v5 = 4; /*0x101655a6*/
}
sub_10165050(); /*0x101655c5*/
v6 = sub_1021E9F0(a1: 0); /*0x101655d1*/
if ( v6 != 0 ) /*0x101655d8*/
{
sub_10165020(); /*0x101655da*/
return v6; /*0x101655e7*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x101655f1*/
v7 = 0; /*0x101655fd*/
v8 = 128; /*0x10165601*/
if ( a3 == 0 ) /*0x10165606*/
{
LABEL_17:
sub_10165020(); /*0x1016567b*/
return 0; /*0x10165689*/
}
while ( 1 ) /*0x10165608*/
{
if ( v8 == 128 ) /*0x1016560e*/
{
v9 = sub_1021E9F0(a1: 0); /*0x10165617*/
if ( v9 != 0 ) /*0x1016561e*/
{
sub_10165020(); /*0x1016568a*/
return v9; /*0x10165698*/
}
v8 = 0; /*0x10165620*/
}
sub_100DF850(); /*0x1016565c*/
sub_100DF850(); /*0x10165667*/
v8 += 2; /*0x10165673*/
if ( ++v7 >= a3 ) /*0x10165679*/
goto LABEL_17; /*0x10165679*/
}
}
return -2; /*0x1016553d*/
}
