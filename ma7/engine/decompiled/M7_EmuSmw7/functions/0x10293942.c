// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Release@?$CMFCComObject@VCAccessibleProxy@ATL@@@@UAGKXZ
// address: 0x10293942
// end: 0x10293960
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CMFCComObject<ATL::CAccessibleProxy>::Release(CMFCComObject<ATL::CAccessibleProxy> *this)
{
bool v1; // zf
int v2; // esi

v1 = (*((_DWORD *)this + 5))-- == 1; /*0x10293946*/
v2 = *((_DWORD *)this + 5); /*0x1029394a*/
if ( v1 && this != nullptr ) /*0x10293951*/
(*(void (__thiscall **)(CMFCComObject<ATL::CAccessibleProxy> *, int))(*(_DWORD *)this + 112))(a1: this, a2: 1); /*0x10293957*/
return v2; /*0x1029395c*/
}
