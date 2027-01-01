// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018DA0
// address: 0x10018da0
// end: 0x10018e37
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10018DA0(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x10018dad*/
result = 1; /*0x10018db6*/
if ( v2 > 0x3FF ) /*0x10018dbb*/
{
do /*0x10018dc9*/
{
v2 >>= 1; /*0x10018dc0*/
++result; /*0x10018dc2*/
}
while ( v2 > 0x3FF ); /*0x10018dc9*/
if ( result > 7 ) /*0x10018dce*/
result = 7; /*0x10018dd0*/
}
if ( a1 != 0 ) /*0x10018ddc*/
{
if ( a1 == 1 ) /*0x10018ddf*/
{
v4 = v2 >> 7; /*0x10018de3*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x10018de9*/
sub_10024430(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x10018df4*/
return sub_10024430(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x10018e02*/
}
}
else
{
v5 = v2 >> 7; /*0x10018e0e*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x10018e14*/
sub_10024430(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x10018e1f*/
return sub_10024430(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x10018e2d*/
}
return result; /*0x10018e0a*/
}
