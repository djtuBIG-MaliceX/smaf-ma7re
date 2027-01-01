// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Alloc@CFixedAllocNoSync@@QAEPAXXZ
// address: 0x102809f2
// end: 0x10280a33
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall CFixedAllocNoSync::Alloc(CFixedAllocNoSync *this)
{
CPlex *v2; // eax
int v3; // ecx
_DWORD *v4; // eax
int v5; // ecx
_DWORD *result; // eax

if ( *((_DWORD *)this + 3) == 0 ) /*0x102809f9*/
{
v2 = CPlex::Create(a1: (CPlex **)this + 2, a2: *((_DWORD *)this + 1), a3: *(_DWORD *)this); /*0x10280a04*/
v3 = *((_DWORD *)this + 1) - 1; /*0x10280a11*/
v4 = (_DWORD *)((char *)v2 + v3 * *(_DWORD *)this + 4); /*0x10280a15*/
if ( v3 >= 0 ) /*0x10280a19*/
{
v5 = *((_DWORD *)this + 1); /*0x10280a1b*/
do /*0x10280a27*/
{
*v4 = *((_DWORD *)this + 3); /*0x10280a1f*/
*((_DWORD *)this + 3) = v4; /*0x10280a21*/
v4 = (_DWORD *)((char *)v4 - *(_DWORD *)this); /*0x10280a24*/
--v5; /*0x10280a26*/
}
while ( v5 != 0 ); /*0x10280a27*/
}
}
result = *((_DWORD **)this + 3); /*0x10280a29*/
*((_DWORD *)this + 3) = *result; /*0x10280a2e*/
return result; /*0x10280a31*/
}
