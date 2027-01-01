// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _sprintf
// address: 0x1003a4f7
// end: 0x1003a54f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sprintf(char *const Buffer, const char *const Format, ...)
{
int v2; // edi
FILE File; // [esp+8h] [ebp-20h] BYREF
va_list va; // [esp+38h] [ebp+10h] BYREF

va_start(va, Format);
File._cnt = 0x7FFFFFFF; /*0x1003a50d*/
File._flag = 66; /*0x1003a514*/
File._base = Buffer; /*0x1003a51b*/
File._ptr = Buffer; /*0x1003a51e*/
v2 = _output(&File, a2: (int)Format, a3: (int)va); /*0x1003a52b*/
if ( Buffer != nullptr ) /*0x1003a52d*/
{
if ( --File._cnt < 0 ) /*0x1003a532*/
_flsbuf(Ch: 0, &File); /*0x1003a542*/
else
*File._ptr = 0; /*0x1003a537*/
}
return v2; /*0x1003a54b*/
}
