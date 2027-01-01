// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??2@YAPAXI@Z
// address: 0x1028cee4
// end: 0x1028cf0f
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl operator new(size_t Size)
{
void *result; // eax

result = malloc(Size); /*0x1028cefe*/
if ( result == nullptr && _afxNewHandler != nullptr ) /*0x1028cef3*/
_afxNewHandler(a1: Size); /*0x1028cef6*/
return result; /*0x1028cf0a*/
}
