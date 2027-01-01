// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __snprintf
// address: 0x10282359
// end: 0x102823b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int _snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
int v3; // edi
FILE File; // [esp+8h] [ebp-20h] BYREF
va_list va; // [esp+3Ch] [ebp+14h] BYREF

va_start(va, Format);
File._cnt = BufferCount; /*0x10282366*/
File._flag = 66; /*0x10282375*/
File._base = Buffer; /*0x1028237c*/
File._ptr = Buffer; /*0x1028237f*/
v3 = _output(&File, a2: (int)Format, a3: (int)va); /*0x1028238c*/
if ( Buffer != nullptr ) /*0x1028238e*/
{
if ( --File._cnt < 0 ) /*0x10282393*/
_flsbuf(Ch: 0, &File); /*0x102823a3*/
else
*File._ptr = 0; /*0x10282398*/
}
return v3; /*0x102823ac*/
}
