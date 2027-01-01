// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B550
// address: 0x1008b550
// end: 0x1008b5e7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1008B550(int a1)
{
int v1; // ecx
unsigned int v2; // ebx
unsigned int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

v2 = (v1 << 19) / 0xBB80u; /*0x1008b55d*/
result = 1; /*0x1008b566*/
if ( v2 > 0x3FF ) /*0x1008b56b*/
{
do /*0x1008b579*/
{
v2 >>= 1; /*0x1008b570*/
++result; /*0x1008b572*/
}
while ( v2 > 0x3FF ); /*0x1008b579*/
if ( result > 7 ) /*0x1008b57e*/
result = 7; /*0x1008b580*/
}
if ( a1 != 0 ) /*0x1008b58c*/
{
if ( a1 == 1 ) /*0x1008b58f*/
{
v4 = v2 >> 7; /*0x1008b593*/
LOBYTE(v4) = (8 * result) | (v2 >> 7); /*0x1008b599*/
sub_10096C00(a1: 81, a2: v4 & 0xFFFFFF3F); /*0x1008b5a4*/
return sub_10096C00(a1: 82, a2: v2 & 0xFFFFFF7F); /*0x1008b5b2*/
}
}
else
{
v5 = v2 >> 7; /*0x1008b5be*/
LOBYTE(v5) = (8 * result) | (v2 >> 7); /*0x1008b5c4*/
sub_10096C00(a1: 78, a2: v5 & 0xFFFFFF3F); /*0x1008b5cf*/
return sub_10096C00(a1: 79, a2: v2 & 0xFFFFFF7F); /*0x1008b5dd*/
}
return result; /*0x1008b5ba*/
}
