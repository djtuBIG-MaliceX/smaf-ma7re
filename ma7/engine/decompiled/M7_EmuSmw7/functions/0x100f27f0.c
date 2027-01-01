// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F27F0
// address: 0x100f27f0
// end: 0x100f2887
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100F27F0(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x100f27fd*/
result = 1; /*0x100f2806*/
if ( v2 > 0x3FF ) /*0x100f280b*/
{
do /*0x100f2819*/
{
v2 >>= 1; /*0x100f2810*/
++result; /*0x100f2812*/
}
while ( v2 > 0x3FF ); /*0x100f2819*/
if ( result > 7 ) /*0x100f281e*/
result = 7; /*0x100f2820*/
}
if ( a1 != 0 ) /*0x100f282c*/
{
if ( a1 == 1 ) /*0x100f282f*/
{
v4 = v2 >> 7; /*0x100f2833*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x100f2839*/
sub_100FDEA0(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x100f2844*/
return sub_100FDEA0(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x100f2852*/
}
}
else
{
v5 = v2 >> 7; /*0x100f285e*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x100f2864*/
sub_100FDEA0(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x100f286f*/
return sub_100FDEA0(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x100f287d*/
}
return result; /*0x100f285a*/
}
