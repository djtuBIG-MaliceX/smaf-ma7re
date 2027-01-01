// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _sprintf
// address: 0x102816f0
// end: 0x10281748
// pseudocode: provider-specific Hex-Rays C (not original source)

int sprintf(char *const Buffer, const char *const Format, ...)
{
int v2; // edi
FILE File; // [esp+8h] [ebp-20h] BYREF
va_list va; // [esp+38h] [ebp+10h] BYREF

va_start(va, Format);
File._cnt = 0x7FFFFFFF; /*0x10281706*/
File._flag = 66; /*0x1028170d*/
File._base = Buffer; /*0x10281714*/
File._ptr = Buffer; /*0x10281717*/
v2 = _output(&File, a2: (int)Format, a3: (int)va); /*0x10281724*/
if ( Buffer != nullptr ) /*0x10281726*/
{
if ( --File._cnt < 0 ) /*0x1028172b*/
_flsbuf(Ch: 0, &File); /*0x1028173b*/
else
*File._ptr = 0; /*0x10281730*/
}
return v2; /*0x10281744*/
}
