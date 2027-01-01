// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204110
// address: 0x10204110
// end: 0x10204274
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10204110(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x1020411d*/
{
v1 = 1; /*0x1020412b*/
}
else if ( a1 > 2 ) /*0x10204122*/
{
v1 = 2; /*0x1020412f*/
}
else
{
v1 = a1; /*0x10204124*/
}
if ( (unsigned __int8)byte_1078CF3C < 0x64u ) /*0x1020413b*/
{
v2 = (_DWORD *)((char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C); /*0x10204143*/
*v2 = 2; /*0x10204148*/
v2[2] = 0; /*0x1020414e*/
v3 = v1 * (word_1078CF3E + 200); /*0x10204162*/
if ( v3 >= dword_1078CF1C ) /*0x1020416d*/
v2[2] = v3; /*0x10204174*/
else
v2[2] = dword_1078CF1C; /*0x1020416f*/
v2[6] = dword_1078CF30; /*0x1020417d*/
++byte_1078CF3C; /*0x10204180*/
}
if ( a1 == 4 ) /*0x10204189*/
{
*(_BYTE *)(dword_1078DA44 + 17) = 1; /*0x10204191*/
*(_BYTE *)(dword_1078DA44 + 18) = 1; /*0x10204199*/
*(_BYTE *)(dword_1078DA44 + 19) = 1; /*0x102041a2*/
*(_BYTE *)(dword_1078DA44 + 20) = 1; /*0x102041ab*/
*(_BYTE *)(dword_1078DA44 + 21) = byte_1078DA36; /*0x102041b9*/
*(_BYTE *)(dword_1078DA44 + 22) = byte_1078DA37; /*0x102041c7*/
}
else
{
if ( a1 != 3 ) /*0x10204205*/
return 0; /*0x10204205*/
*(_BYTE *)(dword_1078DA44 + 17) = 2; /*0x1020420d*/
*(_BYTE *)(dword_1078DA44 + 19) = 2; /*0x10204217*/
*(_BYTE *)(dword_1078DA44 + 18) = 1; /*0x10204220*/
*(_BYTE *)(dword_1078DA44 + 20) = 1; /*0x10204229*/
*(_BYTE *)(dword_1078DA44 + 21) = byte_1078DA36; /*0x10204237*/
*(_BYTE *)(dword_1078DA44 + 22) = byte_1078DA37; /*0x10204246*/
}
byte_1078DA36 = 1; /*0x102041cc*/
byte_1078DA37 = 1; /*0x102041d2*/
v4 = sub_10203AA0(a1: 2u); /*0x102041d8*/
if ( v4 > 1 ) /*0x102041e2*/
{
v5 = -1; /*0x102041f4*/
if ( v4 + *(unsigned __int8 *)(dword_1078DA44 + 18) <= 255 ) /*0x102041fb*/
*(_BYTE *)(dword_1078DA44 + 18) += v4 - 1; /*0x10204252*/
else
*(_BYTE *)(dword_1078DA44 + 18) = -1; /*0x102041fd*/
if ( v4 + *(unsigned __int8 *)(dword_1078DA44 + 20) <= 255 ) /*0x10204263*/
v5 = v4 - 1 + *(_BYTE *)(dword_1078DA44 + 20); /*0x1020426a*/
*(_BYTE *)(dword_1078DA44 + 20) = v5; /*0x1020426c*/
}
return 0; /*0x1020426f*/
}
