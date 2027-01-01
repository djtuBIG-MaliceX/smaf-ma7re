// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3840
// address: 0x100e3840
// end: 0x100e38f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3840(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x100e384c*/
{
v3 = 0; /*0x100e3862*/
}
else
{
if ( a1 != 13 ) /*0x100e3851*/
return -2; /*0x100e385a*/
v3 = 1; /*0x100e385b*/
}
if ( a2 != 0 ) /*0x100e386b*/
{
if ( a2 != 1 ) /*0x100e3870*/
return -2; /*0x100e387a*/
if ( byte_107776B9[40 * v3] != 1 ) /*0x100e3886*/
return -1; /*0x100e388a*/
}
result = sub_100FCFC0(a1: dword_104305E0[2 * v3 + a2]); /*0x100e389b*/
if ( result >= 0 ) /*0x100e38a5*/
{
if ( a2 == 1 ) /*0x100e38aa*/
{
v4 = 10 * v3; /*0x100e38af*/
*(int (**)())((char *)&off_107776A0 + v4 * 4) = nullptr; /*0x100e38b2*/
dword_107776A4[v4] = 0; /*0x100e38b8*/
dword_107776A8[v4] = 0; /*0x100e38be*/
dword_107776AC[v4] = 0; /*0x100e38c4*/
dword_107776B0[v4] = 0; /*0x100e38ca*/
dword_107776BC[v4] = 2; /*0x100e38d0*/
dword_107776C0[v4] = 0; /*0x100e38da*/
dword_107776C4[v4] = 8000; /*0x100e38e0*/
}
byte_107776B8[40 * v3 + a2] = 0; /*0x100e38ed*/
}
return result; /*0x100e3853*/
}
