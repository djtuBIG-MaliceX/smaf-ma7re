// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _sscanf
// address: 0x1003a54f
// end: 0x1003a583
// pseudocode: provider-specific Hex-Rays C (not original source)

int sscanf(const char *const Buffer, const char *const Format, ...)
{
FILE Stream; // [esp+0h] [ebp-20h] BYREF
va_list va; // [esp+30h] [ebp+10h] BYREF

va_start(va, Format);
Stream._flag = 73; /*0x1003a559*/
Stream._base = (char *)Buffer; /*0x1003a560*/
Stream._ptr = (char *)Buffer; /*0x1003a563*/
Stream._cnt = strlen(Str: Buffer); /*0x1003a56b*/
return _input(&Stream, a2: (int)Format, a3: (int)va); /*0x1003a581*/
}
