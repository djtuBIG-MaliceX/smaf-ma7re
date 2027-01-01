// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0EF0
// address: 0x101c0ef0
// end: 0x101c0f87
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101C0EF0(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x101c0efd*/
result = 1; /*0x101c0f06*/
if ( v2 > 0x3FF ) /*0x101c0f0b*/
{
do /*0x101c0f19*/
{
v2 >>= 1; /*0x101c0f10*/
++result; /*0x101c0f12*/
}
while ( v2 > 0x3FF ); /*0x101c0f19*/
if ( result > 7 ) /*0x101c0f1e*/
result = 7; /*0x101c0f20*/
}
if ( a1 != 0 ) /*0x101c0f2c*/
{
if ( a1 == 1 ) /*0x101c0f2f*/
{
v4 = v2 >> 7; /*0x101c0f33*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x101c0f39*/
sub_101CC7D0(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x101c0f44*/
return sub_101CC7D0(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x101c0f52*/
}
}
else
{
v5 = v2 >> 7; /*0x101c0f5e*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x101c0f64*/
sub_101CC7D0(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x101c0f6f*/
return sub_101CC7D0(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x101c0f7d*/
}
return result; /*0x101c0f5a*/
}
