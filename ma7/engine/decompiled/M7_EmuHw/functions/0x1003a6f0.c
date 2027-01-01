// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __alldiv
// address: 0x1003a6f0
// end: 0x1003a79a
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

v2 = 0; /*0x1003a6f3*/
if ( (a1 & 0x8000000000000000uLL) != 0LL ) /*0x1003a6fb*/
{
v2 = 1; /*0x1003a6fd*/
HIDWORD(a1) = -HIDWORD(a1) - ((_DWORD)a1 != 0); /*0x1003a709*/
LODWORD(a1) = -(int)a1; /*0x1003a70d*/
}
v3 = HIDWORD(a2); /*0x1003a711*/
if ( a2 < 0 ) /*0x1003a717*/
{
++v2; /*0x1003a719*/
v3 = -HIDWORD(a2) - ((_DWORD)a2 != 0); /*0x1003a722*/
HIDWORD(a2) = v3; /*0x1003a725*/
LODWORD(a2) = -(int)a2; /*0x1003a729*/
}
if ( v3 != 0 ) /*0x1003a72f*/
{
v6 = __PAIR64__(v3, a2); /*0x1003a74b*/
v7 = a1; /*0x1003a753*/
do /*0x1003a761*/
{
v6 >>= 1; /*0x1003a757*/
v7 >>= 1; /*0x1003a75b*/
}
while ( HIDWORD(v6) != 0 ); /*0x1003a761*/
v8 = v7 / (unsigned int)v6; /*0x1003a765*/
v9 = v8 * (unsigned __int64)(unsigned int)a2; /*0x1003a771*/
if ( __CFADD__(HIDWORD(a2) * v8, HIDWORD(v9)) || (HIDWORD(v9) = (a2 * (unsigned __int64)v8) >> 32, v9 > a1) ) /*0x1003a783*/
--v8; /*0x1003a785*/
v5 = v8; /*0x1003a788*/
}
else
{
LODWORD(v4) = a1; /*0x1003a743*/
HIDWORD(v4) = HIDWORD(a1) % (unsigned int)a2; /*0x1003a743*/
LODWORD(v5) = v4 / (unsigned int)a2; /*0x1003a743*/
HIDWORD(v5) = HIDWORD(a1) / (unsigned int)a2; /*0x1003a745*/
}
if ( v2 == 1 ) /*0x1003a78b*/
return -v5; /*0x1003a791*/
return v5; /*0x1003a794*/
}
