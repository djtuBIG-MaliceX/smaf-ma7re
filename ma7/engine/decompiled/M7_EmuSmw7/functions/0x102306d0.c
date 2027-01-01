// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102306D0
// address: 0x102306d0
// end: 0x10230767
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102306D0(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x102306dd*/
result = 1; /*0x102306e6*/
if ( v2 > 0x3FF ) /*0x102306eb*/
{
do /*0x102306f9*/
{
v2 >>= 1; /*0x102306f0*/
++result; /*0x102306f2*/
}
while ( v2 > 0x3FF ); /*0x102306f9*/
if ( result > 7 ) /*0x102306fe*/
result = 7; /*0x10230700*/
}
if ( a1 != 0 ) /*0x1023070c*/
{
if ( a1 == 1 ) /*0x1023070f*/
{
v4 = v2 >> 7; /*0x10230713*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x10230719*/
sub_1023B800(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x10230724*/
return sub_1023B800(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x10230732*/
}
}
else
{
v5 = v2 >> 7; /*0x1023073e*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x10230744*/
sub_1023B800(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x1023074f*/
return sub_1023B800(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x1023075d*/
}
return result; /*0x1023073a*/
}
