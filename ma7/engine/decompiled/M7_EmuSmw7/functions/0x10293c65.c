// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?QueryAggregates@CCmdTarget@@QAEPAUIUnknown@@PBX@Z
// address: 0x10293c65
// end: 0x10293cc5
// pseudocode: provider-specific Hex-Rays C (not original source)

IUnknown *__thiscall CCmdTarget::QueryAggregates(CCmdTarget *this, const void *a2)
{
_DWORD *v2; // edi
_DWORD *i; // eax
_DWORD *j; // esi
int (__stdcall ***v5)(_DWORD, const void *, IUnknown **); // eax
int (__stdcall **v6)(_DWORD, const void *, IUnknown **); // ecx
IUnknown *result; // eax
IUnknown *v9; // [esp+Ch] [ebp-4h] BYREF

v2 = (_DWORD *)(*(int (__fastcall **)(CCmdTarget *))(*(_DWORD *)this + 56))(a1: this); /*0x10293c74*/
do /*0x10293cbb*/
{
for ( i = (_DWORD *)v2[1]; *i != 0; i += 2 ) /*0x10293c76*/
; /*0x10293c7b*/
for ( j = i + 1; *j != -1; j += 2 ) /*0x10293c83*/
{
v5 = *(int (__stdcall ****)(_DWORD, const void *, IUnknown **))((char *)this + *j); /*0x10293c8d*/
if ( v5 != nullptr ) /*0x10293c92*/
{
v6 = *v5; /*0x10293c94*/
v9 = nullptr; /*0x10293c96*/
if ( (*v6)(a1: v5, a2, a3: &v9) == 0 ) /*0x10293ca6*/
{
result = v9; /*0x10293ca8*/
if ( v9 != nullptr ) /*0x10293cad*/
return result; /*0x10293cad*/
}
}
}
v2 = (_DWORD *)*v2; /*0x10293cb7*/
}
while ( v2 != nullptr ); /*0x10293cbb*/
return nullptr; /*0x10293cbf*/
}
