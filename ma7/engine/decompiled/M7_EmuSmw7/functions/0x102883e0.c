// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __allrem
// address: 0x102883e0
// end: 0x10288492
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int64 __stdcall _allrem(unsigned __int64 a1, __int64 a2)
{
int v2; // edi
int v3; // eax
unsigned __int64 v4; // rtt
unsigned __int64 result; // rax
unsigned __int64 v6; // rcx
unsigned __int64 v7; // rax
unsigned int v8; // eax
int v9; // ecx
bool v10; // cf
unsigned __int64 v11; // rax

v2 = 0; /*0x102883e2*/
if ( (a1 & 0x8000000000000000uLL) != 0LL ) /*0x102883ea*/
{
v2 = 1; /*0x102883ec*/
HIDWORD(a1) = -HIDWORD(a1) - ((_DWORD)a1 != 0); /*0x102883f8*/
LODWORD(a1) = -(int)a1; /*0x102883fc*/
}
v3 = HIDWORD(a2); /*0x10288400*/
if ( a2 < 0 ) /*0x10288406*/
{
v3 = -HIDWORD(a2) - ((_DWORD)a2 != 0); /*0x10288410*/
HIDWORD(a2) = v3; /*0x10288413*/
LODWORD(a2) = -(int)a2; /*0x10288417*/
}
if ( v3 == 0 ) /*0x1028841d*/
{
LODWORD(v4) = a1; /*0x1028842f*/
HIDWORD(v4) = HIDWORD(a1) % (unsigned int)a2; /*0x1028842f*/
result = v4 % (unsigned int)a2; /*0x10288431*/
if ( v2 - 1 < 0 ) /*0x10288436*/
return result; /*0x10288436*/
return -(__int64)result; /*0x1028848a*/
}
v6 = __PAIR64__(v3, a2); /*0x1028843c*/
v7 = a1; /*0x10288444*/
do /*0x10288452*/
{
v6 >>= 1; /*0x10288448*/
v7 >>= 1; /*0x1028844c*/
}
while ( HIDWORD(v6) != 0 ); /*0x10288452*/
v8 = v7 / (unsigned int)v6; /*0x1028845c*/
v9 = HIDWORD(a2) * v8; /*0x1028845c*/
v11 = (unsigned int)a2 * (unsigned __int64)v8; /*0x1028845d*/
v10 = __CFADD__(v9, HIDWORD(v11)); /*0x10288461*/
HIDWORD(v11) += v9; /*0x10288461*/
if ( v10 || v11 > a1 ) /*0x10288471*/
v11 -= a2; /*0x10288477*/
result = v11 - a1; /*0x1028847f*/
if ( v2 - 1 < 0 ) /*0x10288484*/
return -(__int64)result; /*0x10288484*/
return result; /*0x1028848d*/
}
