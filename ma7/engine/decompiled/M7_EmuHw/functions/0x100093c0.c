// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100093C0
// address: 0x100093c0
// end: 0x10009412
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100093C0(unsigned __int8 a1, int a2)
{
unsigned __int64 v2; // rax

LODWORD(v2) = a1; /*0x100093c1*/
HIDWORD(v2) = a2; /*0x100093c6*/
if ( a1 <= 1u ) /*0x100093cd*/
{
LODWORD(v2) = &dword_10221F00[14 * a1]; /*0x100093dd*/
if ( a2 == 0 ) /*0x100093e6*/
HIDWORD(v2) = 128; /*0x100093e8*/
if ( HIDWORD(v2) != dword_10221F14[14 * a1] ) /*0x100093f4*/
{
dword_10221F14[14 * a1] = HIDWORD(v2); /*0x100093f6*/
HIDWORD(v2) = dword_10221F00[14 * a1]; /*0x100093fd*/
if ( HIDWORD(v2) == 1 ) /*0x10009407*/
LODWORD(v2) = sub_10009324(a1: v2); /*0x1000940b*/
}
}
return v2; /*0x1000940a*/
}
