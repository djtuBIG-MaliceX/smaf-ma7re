// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193EB0
// address: 0x10193eb0
// end: 0x10193f61
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193EB0()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_10784C50; /*0x10193eb0*/
v1 = dword_10784C54; /*0x10193eb6*/
if ( dword_10784C50 < (unsigned int)dword_10784C54 ) /*0x10193ebe*/
{
if ( byte_10784C5C == 0 ) /*0x10193ecc*/
{
sub_10193890(a1: 0); /*0x10193ed0*/
v1 = dword_10784C54; /*0x10193ed5*/
v0 = dword_10784C50; /*0x10193edb*/
}
v2 = v1 - v0; /*0x10193ee3*/
if ( v2 > 0 ) /*0x10193ee7*/
{
do /*0x10193f5a*/
{
if ( (unsigned __int8)byte_10784C64 >= 0x64u || (unsigned int)dword_10785760 >= 0x64 ) /*0x10193efe*/
break; /*0x10193efe*/
dword_10784C58 = v0 + 1; /*0x10193f09*/
v3 = *(unsigned __int8 *)(dword_10784C4C + v0); /*0x10193f0f*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x10193f1b*/
{
if ( sub_10193A90() == 10 ) /*0x10193f2c*/
return 0; /*0x10193f2c*/
}
else
{
sub_10193BB0(); /*0x10193f1d*/
}
v0 = dword_10784C50; /*0x10193f34*/
if ( v2 == dword_10784C54 - dword_10784C50 ) /*0x10193f3f*/
{
v0 = ++dword_10784C50; /*0x10193f47*/
++dword_10785760; /*0x10193f4e*/
}
v2 = dword_10784C54 - v0; /*0x10193f56*/
}
while ( dword_10784C54 - v0 > 0 ); /*0x10193f5a*/
}
}
return 0; /*0x10193f5f*/
}
