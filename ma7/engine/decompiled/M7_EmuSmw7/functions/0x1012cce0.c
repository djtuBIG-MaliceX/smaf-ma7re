// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012CCE0
// address: 0x1012cce0
// end: 0x1012cd91
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012CCE0()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_1077C978; /*0x1012cce0*/
v1 = dword_1077C97C; /*0x1012cce6*/
if ( dword_1077C978 < (unsigned int)dword_1077C97C ) /*0x1012ccee*/
{
if ( byte_1077C984 == 0 ) /*0x1012ccfc*/
{
sub_1012C6C0(a1: 0); /*0x1012cd00*/
v1 = dword_1077C97C; /*0x1012cd05*/
v0 = dword_1077C978; /*0x1012cd0b*/
}
v2 = v1 - v0; /*0x1012cd13*/
if ( v2 > 0 ) /*0x1012cd17*/
{
do /*0x1012cd8a*/
{
if ( (unsigned __int8)byte_1077C98C >= 0x64u || (unsigned int)dword_1077D488 >= 0x64 ) /*0x1012cd2e*/
break; /*0x1012cd2e*/
dword_1077C980 = v0 + 1; /*0x1012cd39*/
v3 = *(unsigned __int8 *)(dword_1077C974 + v0); /*0x1012cd3f*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x1012cd4b*/
{
if ( sub_1012C8C0() == 10 ) /*0x1012cd5c*/
return 0; /*0x1012cd5c*/
}
else
{
sub_1012C9E0(); /*0x1012cd4d*/
}
v0 = dword_1077C978; /*0x1012cd64*/
if ( v2 == dword_1077C97C - dword_1077C978 ) /*0x1012cd6f*/
{
v0 = ++dword_1077C978; /*0x1012cd77*/
++dword_1077D488; /*0x1012cd7e*/
}
v2 = dword_1077C97C - v0; /*0x1012cd86*/
}
while ( dword_1077C97C - v0 > 0 ); /*0x1012cd8a*/
}
}
return 0; /*0x1012cd8f*/
}
