// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxSetNewHandler@@YGP6AHI@ZP6AHI@Z@Z
// address: 0x1028ced2
// end: 0x1028cee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int (__cdecl *__stdcall AfxSetNewHandler(int (__cdecl *a1)(unsigned int)))(unsigned int)
{
int (__cdecl *result)(unsigned int); // eax

result = _afxNewHandler; /*0x1028ced6*/
_afxNewHandler = a1; /*0x1028cedb*/
return result; /*0x1028cee1*/
}
