// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024BD0
// address: 0x10024bd0
// end: 0x10024d38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024BD0(unsigned int a1, int a2, unsigned int a3)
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

v9 = 0; /*0x10024bd9*/
if ( a3 == 0 ) /*0x10024bde*/
return 0; /*0x10024be5*/
v4 = 7 * (a3 >> 3); /*0x10024beb*/
if ( (a3 & 7) != 0 ) /*0x10024bf1*/
v4 = v4 + (a3 & 7) - 1; /*0x10024bf3*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x10024c31*/
{
v10[0] = a1 & 0x7F; /*0x10024c3c*/
v10[1] = (a1 >> 7) & 0x7F; /*0x10024c54*/
v10[2] = (a1 >> 14) | 0x80; /*0x10024c58*/
if ( v4 >= 0x80 ) /*0x10024c5c*/
{
v11 = v4 & 0x7F; /*0x10024c75*/
v12 = (v4 >> 7) | 0x80; /*0x10024c79*/
v5 = 5; /*0x10024c7d*/
}
else
{
v11 = v4 | 0x80; /*0x10024c60*/
v5 = 4; /*0x10024c64*/
}
sub_10024400(); /*0x10024c83*/
v6 = sub_1021E9F0(a1: 0); /*0x10024c8f*/
if ( v6 != 0 ) /*0x10024c96*/
{
sub_100243D0(); /*0x10024c98*/
return v6; /*0x10024ca5*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x10024caf*/
v7 = 0; /*0x10024cbb*/
v8 = 128; /*0x10024cbf*/
while ( 1 ) /*0x10024cc6*/
{
if ( (v7 & 7) != 0 ) /*0x10024cc9*/
{
if ( v8 == 128 ) /*0x10024cda*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10024ce3*/
if ( v8 != 0 ) /*0x10024cea*/
{
sub_100243D0(); /*0x10024d1f*/
return v8; /*0x10024d2d*/
}
}
v9 *= 2; /*0x10024cf7*/
sub_100DF850(a1: 3, a2: *(_BYTE *)(v7 + a2) | v9 & 0x80); /*0x10024d02*/
++v8; /*0x10024d0a*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x10024cce*/
}
if ( ++v7 >= a3 ) /*0x10024d0e*/
{
sub_100243D0(); /*0x10024d10*/
return 0; /*0x10024d1e*/
}
}
}
return -2; /*0x10024be2*/
}
