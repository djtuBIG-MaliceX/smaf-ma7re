// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159E00
// address: 0x10159e00
// end: 0x10159e97
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10159E00(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x10159e0d*/
result = 1; /*0x10159e16*/
if ( v2 > 0x3FF ) /*0x10159e1b*/
{
do /*0x10159e29*/
{
v2 >>= 1; /*0x10159e20*/
++result; /*0x10159e22*/
}
while ( v2 > 0x3FF ); /*0x10159e29*/
if ( result > 7 ) /*0x10159e2e*/
result = 7; /*0x10159e30*/
}
if ( a1 != 0 ) /*0x10159e3c*/
{
if ( a1 == 1 ) /*0x10159e3f*/
{
v4 = v2 >> 7; /*0x10159e43*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x10159e49*/
sub_10165080(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x10159e54*/
return sub_10165080(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x10159e62*/
}
}
else
{
v5 = v2 >> 7; /*0x10159e6e*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x10159e74*/
sub_10165080(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x10159e7f*/
return sub_10165080(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x10159e8d*/
}
return result; /*0x10159e6a*/
}
