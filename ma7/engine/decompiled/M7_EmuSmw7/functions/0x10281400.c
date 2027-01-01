// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __alldiv
// address: 0x10281400
// end: 0x102814aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _alldiv(unsigned __int64 a1, __int64 a2)
{
int v2; // edi
int v3; // eax
unsigned __int64 v4; // rtt
__int64 v5; // rax
unsigned __int64 v6; // rcx
unsigned __int64 v7; // rax
unsigned int v8; // esi
unsigned __int64 v9; // rax

v2 = 0; /*0x10281403*/
if ( (a1 & 0x8000000000000000uLL) != 0LL ) /*0x1028140b*/
{
v2 = 1; /*0x1028140d*/
HIDWORD(a1) = -HIDWORD(a1) - ((_DWORD)a1 != 0); /*0x10281419*/
LODWORD(a1) = -(int)a1; /*0x1028141d*/
}
v3 = HIDWORD(a2); /*0x10281421*/
if ( a2 < 0 ) /*0x10281427*/
{
++v2; /*0x10281429*/
v3 = -HIDWORD(a2) - ((_DWORD)a2 != 0); /*0x10281432*/
HIDWORD(a2) = v3; /*0x10281435*/
LODWORD(a2) = -(int)a2; /*0x10281439*/
}
if ( v3 != 0 ) /*0x1028143f*/
{
v6 = __PAIR64__(v3, a2); /*0x1028145b*/
v7 = a1; /*0x10281463*/
do /*0x10281471*/
{
v6 >>= 1; /*0x10281467*/
v7 >>= 1; /*0x1028146b*/
}
while ( HIDWORD(v6) != 0 ); /*0x10281471*/
v8 = v7 / (unsigned int)v6; /*0x10281475*/
v9 = v8 * (unsigned __int64)(unsigned int)a2; /*0x10281481*/
if ( __CFADD__(HIDWORD(a2) * v8, HIDWORD(v9)) || (HIDWORD(v9) = (a2 * (unsigned __int64)v8) >> 32, v9 > a1) ) /*0x10281493*/
--v8; /*0x10281495*/
v5 = v8; /*0x10281498*/
}
else
{
LODWORD(v4) = a1; /*0x10281453*/
HIDWORD(v4) = HIDWORD(a1) % (unsigned int)a2; /*0x10281453*/
LODWORD(v5) = v4 / (unsigned int)a2; /*0x10281453*/
HIDWORD(v5) = HIDWORD(a1) / (unsigned int)a2; /*0x10281455*/
}
if ( v2 == 1 ) /*0x1028149b*/
return -v5; /*0x102814a1*/
return v5; /*0x102814a4*/
}
