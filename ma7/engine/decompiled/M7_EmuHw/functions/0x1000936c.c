// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000936C
// address: 0x1000936c
// end: 0x100093bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000936C(unsigned __int8 a1, int a2)
{
unsigned __int64 v2; // rax

LODWORD(v2) = a1; /*0x1000936d*/
if ( a1 <= 1u ) /*0x10009379*/
{
LODWORD(v2) = &dword_10221F00[14 * a1]; /*0x10009389*/
if ( a2 != *(_DWORD *)(v2 + 12) ) /*0x10009393*/
{
dword_10221F0C[14 * a1] = a2; /*0x10009395*/
if ( dword_10221F00[14 * a1] == 1 ) /*0x100093a6*/
{
HIDWORD(v2) = dword_10221F08[14 * a1]; /*0x100093aa*/
if ( HIDWORD(v2) == 1 ) /*0x100093b4*/
LODWORD(v2) = sub_10009324(a1: v2); /*0x100093b6*/
}
}
}
return v2; /*0x100093a9*/
}
