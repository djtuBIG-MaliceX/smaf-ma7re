// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028D868
// address: 0x1028d868
// end: 0x1028d871
// pseudocode: provider-specific Hex-Rays C (not original source)

HRESULT __stdcall sub_1028D868(
IAccessible *a1,
int a2,
const _GUID *a3,
unsigned int a4,
int lVal,
tagDISPPARAMS *a6,
tagVARIANT *a7,
tagEXCEPINFO *a8,
unsigned int *a9)
{
return ATL::AtlIAccessibleInvokeHelper(a1, a2, a3, a4, lVal, a6, a7, a8, a9); /*0x1028d86b*/
}
