// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetTypeInfoCount@XAccessible@CWnd@@UAGJPAI@Z
// address: 0x1028d88c
// end: 0x1028d8a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::GetTypeInfoCount(CWnd::XAccessible *this, unsigned int *a2)
{
if ( a2 == nullptr ) /*0x1028d892*/
return -2147467261; /*0x1028d894*/
*a2 = 1; /*0x1028d89b*/
return 0; /*0x1028d8a3*/
}
