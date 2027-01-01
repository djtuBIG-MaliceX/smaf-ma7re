// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102046A0
// address: 0x102046a0
// end: 0x10204751
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102046A0()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_1078CF28; /*0x102046a0*/
v1 = dword_1078CF2C; /*0x102046a6*/
if ( dword_1078CF28 < (unsigned int)dword_1078CF2C ) /*0x102046ae*/
{
if ( byte_1078CF34 == 0 ) /*0x102046bc*/
{
sub_10204080(a1: 0); /*0x102046c0*/
v1 = dword_1078CF2C; /*0x102046c5*/
v0 = dword_1078CF28; /*0x102046cb*/
}
v2 = v1 - v0; /*0x102046d3*/
if ( v2 > 0 ) /*0x102046d7*/
{
do /*0x1020474a*/
{
if ( (unsigned __int8)byte_1078CF3C >= 0x64u || (unsigned int)dword_1078DA38 >= 0x64 ) /*0x102046ee*/
break; /*0x102046ee*/
dword_1078CF30 = v0 + 1; /*0x102046f9*/
v3 = *(unsigned __int8 *)(dword_1078CF24 + v0); /*0x102046ff*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x1020470b*/
{
if ( sub_10204280() == 10 ) /*0x1020471c*/
return 0; /*0x1020471c*/
}
else
{
sub_102043A0(); /*0x1020470d*/
}
v0 = dword_1078CF28; /*0x10204724*/
if ( v2 == dword_1078CF2C - dword_1078CF28 ) /*0x1020472f*/
{
v0 = ++dword_1078CF28; /*0x10204737*/
++dword_1078DA38; /*0x1020473e*/
}
v2 = dword_1078CF2C - v0; /*0x10204746*/
}
while ( dword_1078CF2C - v0 > 0 ); /*0x1020474a*/
}
}
return 0; /*0x1020474f*/
}
