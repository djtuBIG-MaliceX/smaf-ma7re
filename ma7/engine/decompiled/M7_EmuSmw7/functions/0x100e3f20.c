// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3F20
// address: 0x100e3f20
// end: 0x100e3f80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3F20(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x100e3f25*/
{
v2 = 0; /*0x100e3f33*/
}
else
{
if ( a1 != 13 ) /*0x100e3f2a*/
return -2; /*0x100e3f41*/
v2 = 1; /*0x100e3f2c*/
}
if ( a2 != 1 ) /*0x100e3f3a*/
return -2; /*0x100e3f3a*/
v4 = 5 * v2; /*0x100e3f43*/
if ( byte_107776B9[40 * v2] != 3 ) /*0x100e3f4e*/
return -1; /*0x100e3f50*/
v5 = dword_104305E4[2 * v2]; /*0x100e3f61*/
byte_107776B9[40 * v2] = 4; /*0x100e3f62*/
result = sub_100FD0E0(a1: v5); /*0x100e3f6a*/
if ( result < 0 ) /*0x100e3f74*/
byte_107776B9[8 * v4] = 3; /*0x100e3f76*/
return result; /*0x100e3f41*/
}
