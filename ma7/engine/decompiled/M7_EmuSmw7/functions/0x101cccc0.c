// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CCCC0
// address: 0x101cccc0
// end: 0x101cce69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CCCC0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
unsigned int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
_BYTE v10[3]; // [esp+0h] [ebp-Ch] BYREF
char v11; // [esp+3h] [ebp-9h]
char v12; // [esp+4h] [ebp-8h]

v3 = 2 * a3; /*0x101cccd0*/
if ( 2 * a3 == 0 ) /*0x101cccd2*/
return 0; /*0x101ccce2*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x101ccd15*/
{
v10[0] = a1 & 0x7F; /*0x101ccd20*/
v10[1] = (a1 >> 7) & 0x7F; /*0x101ccd38*/
v10[2] = (a1 >> 14) | 0x80; /*0x101ccd3c*/
if ( v3 >= 0x80 ) /*0x101ccd40*/
{
v11 = v3 & 0x7F; /*0x101ccd59*/
v12 = (v3 >> 7) | 0x80; /*0x101ccd5d*/
v5 = 5; /*0x101ccd61*/
}
else
{
v11 = v3 | 0x80; /*0x101ccd44*/
v5 = 4; /*0x101ccd48*/
}
sub_101CC7A0(); /*0x101ccd67*/
v6 = sub_1021E9F0(a1: 0); /*0x101ccd73*/
if ( v6 != 0 ) /*0x101ccd7a*/
{
sub_101CC770(); /*0x101ccd7c*/
return v6; /*0x101ccd92*/
}
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v5); /*0x101ccd9c*/
v7 = 0; /*0x101ccda8*/
v8 = 128; /*0x101ccdac*/
if ( a3 == 0 ) /*0x101ccdb1*/
{
LABEL_17:
sub_101CC770(); /*0x101cce26*/
return 0; /*0x101cce3d*/
}
while ( 1 ) /*0x101ccdb3*/
{
if ( v8 == 128 ) /*0x101ccdb9*/
{
v9 = sub_1021E9F0(a1: 0); /*0x101ccdc2*/
if ( v9 != 0 ) /*0x101ccdc9*/
{
sub_101CC770(); /*0x101cce3e*/
return v9; /*0x101cce55*/
}
v8 = 0; /*0x101ccdcb*/
}
sub_100DF850(); /*0x101cce07*/
sub_100DF850(); /*0x101cce12*/
v8 += 2; /*0x101cce1e*/
if ( ++v7 >= a3 ) /*0x101cce24*/
goto LABEL_17; /*0x101cce24*/
}
}
return -2; /*0x101cccd6*/
}
