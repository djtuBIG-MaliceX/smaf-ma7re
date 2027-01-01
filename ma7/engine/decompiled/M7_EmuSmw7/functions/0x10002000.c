// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002000
// address: 0x10002000
// end: 0x10002095
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10002000(int this, unsigned int a2)
{
LONGLONG v3; // kr00_8
LARGE_INTEGER PerformanceCount; // [esp+4h] [ebp-10h] BYREF
LARGE_INTEGER v5; // [esp+Ch] [ebp-8h] BYREF

if ( *(_BYTE *)(this + 164) == 2 && *(_QWORD *)(this + 824) != 0 ) /*0x1000201b*/
{
QueryPerformanceCounter(lpPerformanceCount: &PerformanceCount); /*0x1000202b*/
do /*0x10002089*/
{
QueryPerformanceCounter(lpPerformanceCount: &v5); /*0x10002036*/
if ( PerformanceCount.QuadPart > v5.QuadPart ) /*0x10002050*/
v3 = v5.QuadPart - PerformanceCount.QuadPart + 0x7FFFFFFFFFFFFFFFLL; /*0x1000205f*/
else
v3 = v5.QuadPart - PerformanceCount.QuadPart; /*0x10002054*/
}
while ( (unsigned int)(1000000000 * v3 / *(_QWORD *)(this + 824)) < a2 ); /*0x10002089*/
}
}
