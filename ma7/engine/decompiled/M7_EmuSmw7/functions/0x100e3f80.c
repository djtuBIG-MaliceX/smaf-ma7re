// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3F80
// address: 0x100e3f80
// end: 0x100e3fd8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3F80(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x100e3f85*/
{
v2 = 0; /*0x100e3f93*/
}
else
{
if ( a1 != 13 ) /*0x100e3f8a*/
return -2; /*0x100e3fa1*/
v2 = 1; /*0x100e3f8c*/
}
if ( a2 != 1 ) /*0x100e3f9a*/
return -2; /*0x100e3f9a*/
v4 = 5 * v2; /*0x100e3fa3*/
if ( (unsigned __int8)byte_107776B9[40 * v2] < 4u ) /*0x100e3fae*/
return -1; /*0x100e3fb0*/
result = sub_100FD100(a1: dword_104305E4[2 * v2]); /*0x100e3fc2*/
if ( result >= 0 ) /*0x100e3fcc*/
byte_107776B9[8 * v4] = 3; /*0x100e3fce*/
return result; /*0x100e3fa1*/
}
