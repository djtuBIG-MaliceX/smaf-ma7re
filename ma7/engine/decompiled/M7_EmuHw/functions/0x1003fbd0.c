// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __aulldvrm
// address: 0x1003fbd0
// end: 0x1003fc65
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall _aulldvrm(unsigned __int64 a1, __int64 a2)
{
unsigned __int64 v2; // rtt
unsigned int v3; // esi
unsigned int v4; // ecx
unsigned int v5; // ebx
unsigned __int64 v6; // rax
char v7; // cf
unsigned __int64 v8; // rax

if ( HIDWORD(a2) != 0 ) /*0x1003fbd7*/
{
v4 = HIDWORD(a2); /*0x1003fc01*/
v5 = a2; /*0x1003fc03*/
v6 = a1; /*0x1003fc0b*/
do /*0x1003fc19*/
{
v7 = v4 & 1; /*0x1003fc0f*/
v4 >>= 1; /*0x1003fc0f*/
v5 = (v5 >> 1) | (v7 << 31); /*0x1003fc11*/
v6 >>= 1; /*0x1003fc13*/
}
while ( v4 != 0 ); /*0x1003fc19*/
v3 = v6 / v5; /*0x1003fc1d*/
v8 = v3 * (unsigned __int64)(unsigned int)a2; /*0x1003fc29*/
if ( __CFADD__(HIDWORD(a2) * v3, HIDWORD(v8)) || (HIDWORD(v8) = (a2 * (unsigned __int64)v3) >> 32, v8 > a1) ) /*0x1003fc3b*/
--v3; /*0x1003fc3d*/
}
else
{
LODWORD(v2) = a1; /*0x1003fbeb*/
HIDWORD(v2) = HIDWORD(a1) % (unsigned int)a2; /*0x1003fbeb*/
return v2 / (unsigned int)a2; /*0x1003fbed*/
}
return v3; /*0x1003fc61*/
}
