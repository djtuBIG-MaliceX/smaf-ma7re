// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012EC00
// address: 0x1012ec00
// end: 0x1012ed62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012EC00(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x1012ec0e*/
{
v1 = 2; /*0x1012ec20*/
}
else if ( a1 < 1 ) /*0x1012ec12*/
{
v1 = 1; /*0x1012ec1c*/
}
else
{
v1 = a1; /*0x1012ec14*/
}
if ( (unsigned __int8)byte_1077D4DD < 0x64u ) /*0x1012ec2c*/
{
v2 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012ec34*/
*v2 = 2; /*0x1012ec3b*/
v2[2] = 0; /*0x1012ec41*/
v3 = v1 * (word_1077D4DE + 200); /*0x1012ec54*/
if ( v3 >= dword_1077D4BC ) /*0x1012ec5f*/
v2[2] = v3; /*0x1012ec66*/
else
v2[2] = dword_1077D4BC; /*0x1012ec61*/
v2[5] = dword_1077D4D0; /*0x1012ec6e*/
++byte_1077D4DD; /*0x1012ec71*/
}
if ( a1 == 4 ) /*0x1012ec7a*/
{
*(_BYTE *)(dword_1077DE50 + 14) = 1; /*0x1012ec82*/
*(_BYTE *)(dword_1077DE50 + 16) = 1; /*0x1012ec8b*/
*(_BYTE *)(dword_1077DE50 + 15) = 1; /*0x1012ec93*/
*(_BYTE *)(dword_1077DE50 + 17) = 1; /*0x1012ec9c*/
*(_BYTE *)(dword_1077DE50 + 18) = byte_1077DE4A; /*0x1012ecaa*/
*(_BYTE *)(dword_1077DE50 + 19) = byte_1077DE4B; /*0x1012ecb9*/
}
else
{
if ( a1 != 3 ) /*0x1012ecf7*/
return 0; /*0x1012ecf7*/
*(_BYTE *)(dword_1077DE50 + 14) = 2; /*0x1012ecfe*/
*(_BYTE *)(dword_1077DE50 + 15) = 1; /*0x1012ed08*/
*(_BYTE *)(dword_1077DE50 + 16) = 2; /*0x1012ed11*/
*(_BYTE *)(dword_1077DE50 + 17) = 1; /*0x1012ed1a*/
*(_BYTE *)(dword_1077DE50 + 18) = byte_1077DE4A; /*0x1012ed29*/
*(_BYTE *)(dword_1077DE50 + 19) = byte_1077DE4B; /*0x1012ed37*/
}
byte_1077DE4A = 1; /*0x1012ecbe*/
byte_1077DE4B = 1; /*0x1012ecc4*/
v4 = sub_1012E470(a1: 2u); /*0x1012ecca*/
if ( v4 > 1 ) /*0x1012ecd4*/
{
v5 = -1; /*0x1012ece6*/
if ( v4 + *(unsigned __int8 *)(dword_1077DE50 + 15) <= 255 ) /*0x1012eced*/
*(_BYTE *)(dword_1077DE50 + 15) += v4 - 1; /*0x1012ed40*/
else
*(_BYTE *)(dword_1077DE50 + 15) = -1; /*0x1012ecef*/
if ( v4 + *(unsigned __int8 *)(dword_1077DE50 + 17) <= 255 ) /*0x1012ed51*/
v5 = v4 - 1 + *(_BYTE *)(dword_1077DE50 + 17); /*0x1012ed58*/
*(_BYTE *)(dword_1077DE50 + 17) = v5; /*0x1012ed5a*/
}
return 0; /*0x1012ed5d*/
}
