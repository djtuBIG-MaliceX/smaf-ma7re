// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C170
// address: 0x1012c170
// end: 0x1012c243
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C170(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x1012c170*/
if ( a1 <= 11 ) /*0x1012c177*/
{
if ( a1 < 0 ) /*0x1012c182*/
v1 = 0; /*0x1012c184*/
}
else
{
v1 = 11; /*0x1012c179*/
}
byte_1077C98A = v1; /*0x1012c192*/
if ( dword_1077C978 < (unsigned int)dword_1077C97C && *(_BYTE *)(dword_1077C974 + dword_1077C978) == 35 ) /*0x1012c1a3*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1012c1ad*/
byte_1077C98A = v1 + 1; /*0x1012c1b1*/
++dword_1077C978; /*0x1012c1bd*/
++dword_1077D488; /*0x1012c1c3*/
}
v2 = sub_1012C0E0(a1: 1u); /*0x1012c1ca*/
if ( v2 > 0 && v2 < 4 ) /*0x1012c1d9*/
byte_1077C98B = v2; /*0x1012c1db*/
v3 = (unsigned __int8)byte_1077C98A + 12 * ((unsigned __int8)byte_1077C98B + 3); /*0x1012c1f4*/
if ( (unsigned int)v3 > 0x7F ) /*0x1012c1fa*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x1012c216*/
if ( v3 >= 0 ) /*0x1012c21a*/
byte_1077C989 = v3; /*0x1012c23a*/
else
byte_1077C989 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x1012c232*/
return 0; /*0x1012c239*/
}
