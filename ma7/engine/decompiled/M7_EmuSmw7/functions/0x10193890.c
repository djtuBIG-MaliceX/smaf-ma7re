// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193890
// address: 0x10193890
// end: 0x10193919
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193890(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x10193896*/
{
byte_10784C5C = 1; /*0x10193898*/
return 0; /*0x1019389f*/
}
else
{
v2 = dword_10784C50; /*0x101938a2*/
byte_10784C5C = 0; /*0x101938b0*/
if ( dword_10784C50 < (unsigned int)dword_10784C54 ) /*0x101938b7*/
{
v3 = dword_10785760; /*0x101938b9*/
while ( v3 < 0x64 ) /*0x101938ca*/
{
v4 = (_BYTE *)(dword_10784C4C + v2); /*0x101938d3*/
if ( dword_10784C54 - v2 < 2 || *v4 < 0xA1u ) /*0x101938db*/
{
++v2; /*0x101938f0*/
++v3; /*0x101938f1*/
dword_10784C50 = v2; /*0x101938f2*/
dword_10785760 = v3; /*0x101938f7*/
if ( *v4 == 93 ) /*0x10193900*/
{
byte_10784C5C = 1; /*0x1019390c*/
return 0; /*0x1019390c*/
}
}
else
{
v2 += 2; /*0x101938dd*/
v3 += 2; /*0x101938e0*/
dword_10784C50 = v2; /*0x101938e3*/
dword_10785760 = v3; /*0x101938e8*/
}
if ( v2 >= dword_10784C54 ) /*0x10193904*/
return 0; /*0x1019390b*/
}
}
return 0; /*0x10193915*/
}
}
