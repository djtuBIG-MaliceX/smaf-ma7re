// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?IsKindOf@CObject@@QBEHPBUCRuntimeClass@@@Z
// address: 0x1028d1e6
// end: 0x1028d1f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CObject::IsKindOf(CObject *this, const struct CRuntimeClass *a2)
{
int v3; // eax

v3 = (**(int (__thiscall ***)(CObject *))this)(a1: this); /*0x1028d1e8*/
if ( a2 != nullptr ) /*0x1028d1cb*/
{
while ( v3 != 0 ) /*0x1028d1dd*/
{
if ( (const struct CRuntimeClass *)v3 == a2 ) /*0x1028d1d6*/
return 1; /*0x1028d1e3*/
v3 = *(_DWORD *)(v3 + 16); /*0x1028d1d8*/
}
}
return 0; /*0x1028d1cf*/
}
