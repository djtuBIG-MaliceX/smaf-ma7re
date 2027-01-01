// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __aulldvrm
// address: 0x10288fa0
// end: 0x10289035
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

if ( HIDWORD(a2) != 0 ) /*0x10288fa7*/
{
v4 = HIDWORD(a2); /*0x10288fd1*/
v5 = a2; /*0x10288fd3*/
v6 = a1; /*0x10288fdb*/
do /*0x10288fe9*/
{
v7 = v4 & 1; /*0x10288fdf*/
v4 >>= 1; /*0x10288fdf*/
v5 = (v5 >> 1) | (v7 << 31); /*0x10288fe1*/
v6 >>= 1; /*0x10288fe3*/
}
while ( v4 != 0 ); /*0x10288fe9*/
v3 = v6 / v5; /*0x10288fed*/
v8 = v3 * (unsigned __int64)(unsigned int)a2; /*0x10288ff9*/
if ( __CFADD__(HIDWORD(a2) * v3, HIDWORD(v8)) || (HIDWORD(v8) = (a2 * (unsigned __int64)v3) >> 32, v8 > a1) ) /*0x1028900b*/
--v3; /*0x1028900d*/
}
else
{
LODWORD(v2) = a1; /*0x10288fbb*/
HIDWORD(v2) = HIDWORD(a1) % (unsigned int)a2; /*0x10288fbb*/
return v2 / (unsigned int)a2; /*0x10288fbd*/
}
return v3; /*0x10289031*/
}
