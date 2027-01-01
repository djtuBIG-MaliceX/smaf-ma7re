// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195DC0
// address: 0x10195dc0
// end: 0x10195f22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195DC0(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x10195dce*/
{
v1 = 2; /*0x10195de0*/
}
else if ( a1 < 1 ) /*0x10195dd2*/
{
v1 = 1; /*0x10195ddc*/
}
else
{
v1 = a1; /*0x10195dd4*/
}
if ( (unsigned __int8)byte_107857B5 < 0x64u ) /*0x10195dec*/
{
v2 = &dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10195df4*/
*v2 = 2; /*0x10195dfb*/
v2[2] = 0; /*0x10195e01*/
v3 = v1 * (word_107857B6 + 200); /*0x10195e14*/
if ( v3 >= dword_10785794 ) /*0x10195e1f*/
v2[2] = v3; /*0x10195e26*/
else
v2[2] = dword_10785794; /*0x10195e21*/
v2[5] = dword_107857A8; /*0x10195e2e*/
++byte_107857B5; /*0x10195e31*/
}
if ( a1 == 4 ) /*0x10195e3a*/
{
*(_BYTE *)(dword_10786128 + 14) = 1; /*0x10195e42*/
*(_BYTE *)(dword_10786128 + 16) = 1; /*0x10195e4b*/
*(_BYTE *)(dword_10786128 + 15) = 1; /*0x10195e53*/
*(_BYTE *)(dword_10786128 + 17) = 1; /*0x10195e5c*/
*(_BYTE *)(dword_10786128 + 18) = byte_10786122; /*0x10195e6a*/
*(_BYTE *)(dword_10786128 + 19) = byte_10786123; /*0x10195e79*/
}
else
{
if ( a1 != 3 ) /*0x10195eb7*/
return 0; /*0x10195eb7*/
*(_BYTE *)(dword_10786128 + 14) = 2; /*0x10195ebe*/
*(_BYTE *)(dword_10786128 + 15) = 1; /*0x10195ec8*/
*(_BYTE *)(dword_10786128 + 16) = 2; /*0x10195ed1*/
*(_BYTE *)(dword_10786128 + 17) = 1; /*0x10195eda*/
*(_BYTE *)(dword_10786128 + 18) = byte_10786122; /*0x10195ee9*/
*(_BYTE *)(dword_10786128 + 19) = byte_10786123; /*0x10195ef7*/
}
byte_10786122 = 1; /*0x10195e7e*/
byte_10786123 = 1; /*0x10195e84*/
v4 = sub_10195630(a1: 2u); /*0x10195e8a*/
if ( v4 > 1 ) /*0x10195e94*/
{
v5 = -1; /*0x10195ea6*/
if ( v4 + *(unsigned __int8 *)(dword_10786128 + 15) <= 255 ) /*0x10195ead*/
*(_BYTE *)(dword_10786128 + 15) += v4 - 1; /*0x10195f00*/
else
*(_BYTE *)(dword_10786128 + 15) = -1; /*0x10195eaf*/
if ( v4 + *(unsigned __int8 *)(dword_10786128 + 17) <= 255 ) /*0x10195f11*/
v5 = v4 - 1 + *(_BYTE *)(dword_10786128 + 17); /*0x10195f18*/
*(_BYTE *)(dword_10786128 + 17) = v5; /*0x10195f1a*/
}
return 0; /*0x10195f1d*/
}
