// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetIDsOfNames@XAccessible@CWnd@@UAGJABU_GUID@@PAPA_WIKPAJ@Z
// address: 0x1028d871
// end: 0x1028d88c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::GetIDsOfNames(
CWnd::XAccessible *this,
const _GUID *a2,
wchar_t **a3,
unsigned int a4,
unsigned int a5,
int *a6)
{
return ATL::AtlIAccessibleGetIDsOfNamesHelper(a1: a2, a2: a3, a3: a4, a4: a5, a5: a6); /*0x1028d888*/
}
