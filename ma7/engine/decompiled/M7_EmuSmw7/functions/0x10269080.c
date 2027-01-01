// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10269080
// address: 0x10269080
// end: 0x10269131
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10269080()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_107951F8; /*0x10269080*/
v1 = dword_107951FC; /*0x10269086*/
if ( dword_107951F8 < (unsigned int)dword_107951FC ) /*0x1026908e*/
{
if ( byte_10795204 == 0 ) /*0x1026909c*/
{
sub_10268A60(a1: 0); /*0x102690a0*/
v1 = dword_107951FC; /*0x102690a5*/
v0 = dword_107951F8; /*0x102690ab*/
}
v2 = v1 - v0; /*0x102690b3*/
if ( v2 > 0 ) /*0x102690b7*/
{
do /*0x1026912a*/
{
if ( (unsigned __int8)byte_1079520C >= 0x64u || (unsigned int)dword_10795D08 >= 0x64 ) /*0x102690ce*/
break; /*0x102690ce*/
dword_10795200 = v0 + 1; /*0x102690d9*/
v3 = *(unsigned __int8 *)(dword_107951F4 + v0); /*0x102690df*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x102690eb*/
{
if ( sub_10268C60() == 10 ) /*0x102690fc*/
return 0; /*0x102690fc*/
}
else
{
sub_10268D80(); /*0x102690ed*/
}
v0 = dword_107951F8; /*0x10269104*/
if ( v2 == dword_107951FC - dword_107951F8 ) /*0x1026910f*/
{
v0 = ++dword_107951F8; /*0x10269117*/
++dword_10795D08; /*0x1026911e*/
}
v2 = dword_107951FC - v0; /*0x10269126*/
}
while ( dword_107951FC - v0 > 0 ); /*0x1026912a*/
}
}
return 0; /*0x1026912f*/
}
