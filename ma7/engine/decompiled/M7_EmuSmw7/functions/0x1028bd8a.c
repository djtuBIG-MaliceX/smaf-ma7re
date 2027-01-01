// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?NewAssoc@CMapPtrToPtr@@IAEPAUCAssoc@1@XZ
// address: 0x1028bd8a
// end: 0x1028bdd5
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CMapPtrToPtr::CAssoc *__thiscall CMapPtrToPtr::NewAssoc(CMapPtrToPtr *this)
{
CPlex *v2; // eax
int v3; // ecx
int v4; // edx
int v5; // ecx
_DWORD *v6; // eax
int v7; // ecx
struct CMapPtrToPtr::CAssoc *result; // eax
int v9; // ecx

if ( *((_DWORD *)this + 4) == 0 ) /*0x1028bd91*/
{
v2 = CPlex::Create(a1: (CPlex **)this + 5, a2: *((_DWORD *)this + 6), a3: 0xCu); /*0x1028bd9c*/
v3 = *((_DWORD *)this + 6); /*0x1028bda1*/
v4 = 3 * v3; /*0x1028bda7*/
v5 = v3 - 1; /*0x1028bdaa*/
v6 = (_DWORD *)((char *)v2 + 4 * v4 - 8); /*0x1028bdab*/
if ( v5 >= 0 ) /*0x1028bdaf*/
{
v7 = v5 + 1; /*0x1028bdb1*/
do /*0x1028bdbe*/
{
*v6 = *((_DWORD *)this + 4); /*0x1028bdb5*/
*((_DWORD *)this + 4) = v6; /*0x1028bdb7*/
v6 -= 3; /*0x1028bdba*/
--v7; /*0x1028bdbd*/
}
while ( v7 != 0 ); /*0x1028bdbe*/
}
}
result = *((struct CMapPtrToPtr::CAssoc **)this + 4); /*0x1028bdc0*/
v9 = *(_DWORD *)result; /*0x1028bdc3*/
++*((_DWORD *)this + 3); /*0x1028bdc5*/
*((_DWORD *)this + 4) = v9; /*0x1028bdc8*/
*((_DWORD *)result + 1) = 0; /*0x1028bdcb*/
*((_DWORD *)result + 2) = 0; /*0x1028bdcf*/
return result; /*0x1028bdd3*/
}
