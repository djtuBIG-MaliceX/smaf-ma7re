// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5870
// address: 0x100c5870
// end: 0x100c5921
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C5870()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_107746A0; /*0x100c5870*/
v1 = dword_107746A4; /*0x100c5876*/
if ( dword_107746A0 < (unsigned int)dword_107746A4 ) /*0x100c587e*/
{
if ( byte_107746AC == 0 ) /*0x100c588c*/
{
sub_100C5250(a1: 0); /*0x100c5890*/
v1 = dword_107746A4; /*0x100c5895*/
v0 = dword_107746A0; /*0x100c589b*/
}
v2 = v1 - v0; /*0x100c58a3*/
if ( v2 > 0 ) /*0x100c58a7*/
{
do /*0x100c591a*/
{
if ( (unsigned __int8)byte_107746B4 >= 0x64u || (unsigned int)dword_107751B0 >= 0x64 ) /*0x100c58be*/
break; /*0x100c58be*/
dword_107746A8 = v0 + 1; /*0x100c58c9*/
v3 = *(unsigned __int8 *)(dword_1077469C + v0); /*0x100c58cf*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x100c58db*/
{
if ( sub_100C5450() == 10 ) /*0x100c58ec*/
return 0; /*0x100c58ec*/
}
else
{
sub_100C5570(); /*0x100c58dd*/
}
v0 = dword_107746A0; /*0x100c58f4*/
if ( v2 == dword_107746A4 - dword_107746A0 ) /*0x100c58ff*/
{
v0 = ++dword_107746A0; /*0x100c5907*/
++dword_107751B0; /*0x100c590e*/
}
v2 = dword_107746A4 - v0; /*0x100c5916*/
}
while ( dword_107746A4 - v0 > 0 ); /*0x100c591a*/
}
}
return 0; /*0x100c591f*/
}
