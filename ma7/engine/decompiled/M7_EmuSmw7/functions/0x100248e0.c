// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100248E0
// address: 0x100248e0
// end: 0x10024a53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100248E0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
int v10; // eax
int v11; // esi
int v12; // esi
_BYTE v13[3]; // [esp+0h] [ebp-8h] BYREF
char v14; // [esp+3h] [ebp-5h]
char v15; // [esp+4h] [ebp-4h]

v3 = 2 * a3; /*0x100248e7*/
if ( 2 * a3 == 0 ) /*0x100248e9*/
return 0; /*0x100248f0*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x10024923*/
{
v13[0] = a1 & 0x7F; /*0x1002492e*/
v13[1] = (a1 >> 7) & 0x7F; /*0x10024946*/
v13[2] = (a1 >> 14) | 0x80; /*0x1002494a*/
if ( v3 >= 0x80 ) /*0x1002494e*/
{
v14 = v3 & 0x7F; /*0x10024967*/
v15 = (v3 >> 7) | 0x80; /*0x1002496b*/
v5 = 5; /*0x1002496f*/
}
else
{
v14 = v3 | 0x80; /*0x10024952*/
v5 = 4; /*0x10024956*/
}
sub_10024400(); /*0x10024975*/
v6 = sub_1021E9F0(a1: 0); /*0x10024981*/
if ( v6 != 0 ) /*0x10024988*/
{
sub_100243D0(); /*0x1002498a*/
return v6; /*0x10024997*/
}
sub_101ADEC0(a1: 3, a2: v13, a3: v5); /*0x100249a1*/
v7 = 0; /*0x100249ad*/
v8 = 128; /*0x100249b1*/
if ( a3 == 0 ) /*0x100249b6*/
{
LABEL_23:
sub_100243D0(); /*0x10024a2b*/
return 0; /*0x10024a39*/
}
while ( 1 ) /*0x100249b8*/
{
if ( v8 == 128 ) /*0x100249be*/
{
v9 = sub_1021E9F0(a1: 0); /*0x100249c7*/
if ( v9 != 0 ) /*0x100249ce*/
{
sub_100243D0(); /*0x10024a3a*/
return v9; /*0x10024a48*/
}
v8 = 0; /*0x100249d0*/
}
v10 = ((unsigned __int8)(*(_BYTE *)(v7 + a2) ^ 0x55) >> 4) & 7; /*0x100249e0*/
v11 = 16 * ((*(_BYTE *)(v7 + a2) ^ 0x55) & 0xF); /*0x100249e8*/
if ( v10 != 0 ) /*0x100249ee*/
{
v12 = v11 + 264; /*0x100249f0*/
if ( v10 != 1 ) /*0x100249f7*/
v12 <<= v10 - 1; /*0x100249fc*/
}
else
{
v12 = v11 + 8; /*0x10024a00*/
}
if ( *(char *)(v7 + a2) >= 0 ) /*0x10024a05*/
v12 = -v12; /*0x10024a07*/
sub_100DF850(a1: 3, a2: v12); /*0x10024a0c*/
sub_100DF850(a1: 3, a2: v12 >> 8); /*0x10024a17*/
v8 += 2; /*0x10024a23*/
if ( ++v7 >= a3 ) /*0x10024a29*/
goto LABEL_23; /*0x10024a29*/
}
}
return -2; /*0x100248ed*/
}
