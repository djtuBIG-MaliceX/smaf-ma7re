// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __aullrem
// address: 0x10281840
// end: 0x102818b5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int64 __stdcall _aullrem(unsigned __int64 a1, __int64 a2)
{
unsigned __int64 v2; // rtt
unsigned int v4; // ecx
unsigned int v5; // ebx
unsigned __int64 v6; // rax
bool v7; // cf
int v8; // ecx
unsigned __int64 v9; // rax

if ( HIDWORD(a2) != 0 ) /*0x10281847*/
{
v4 = HIDWORD(a2); /*0x10281861*/
v5 = a2; /*0x10281863*/
v6 = a1; /*0x1028186b*/
do /*0x10281879*/
{
v7 = v4 & 1; /*0x1028186f*/
v4 >>= 1; /*0x1028186f*/
v5 = (v5 >> 1) | (v7 << 31); /*0x10281871*/
v6 >>= 1; /*0x10281873*/
}
while ( v4 != 0 ); /*0x10281879*/
v8 = HIDWORD(a2) * (v6 / v5); /*0x10281883*/
v9 = (unsigned int)a2 * (unsigned __int64)(unsigned int)(v6 / v5); /*0x10281884*/
v7 = __CFADD__(v8, HIDWORD(v9)); /*0x10281888*/
HIDWORD(v9) += v8; /*0x10281888*/
if ( v7 || v9 > a1 ) /*0x10281898*/
v9 -= a2; /*0x1028189e*/
return a1 - v9; /*0x102818ae*/
}
else
{
LODWORD(v2) = a1; /*0x10281859*/
HIDWORD(v2) = HIDWORD(a1) % (unsigned int)a2; /*0x10281859*/
return v2 % (unsigned int)a2; /*0x1028185b*/
}
}
