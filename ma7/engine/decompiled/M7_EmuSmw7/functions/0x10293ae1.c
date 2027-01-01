// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetErrorMessage@COleException@@UBEHPADIPAI@Z
// address: 0x10293ae1
// end: 0x10293b37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall COleException::GetErrorMessage(
COleException *this,
LPSTR lpString1,
unsigned int iMaxLength,
CHAR *Buffer)
{
if ( Buffer != nullptr ) /*0x10293aec*/
*(_DWORD *)Buffer = 0; /*0x10293aee*/
if ( FormatMessageA( /*0x10293b0c*/
dwFlags: 0x1100u,
lpSource: nullptr,
dwMessageId: *((_DWORD *)this + 2),
dwLanguageId: 0x800u,
lpBuffer: (LPSTR)&Buffer,
nSize: 0,
Arguments: nullptr) != 0 )
{
lstrcpynA(lpString1, lpString2: Buffer, iMaxLength); /*0x10293b20*/
LocalFree(hMem: Buffer); /*0x10293b29*/
return 1; /*0x10293b31*/
}
else
{
*lpString1 = 0; /*0x10293b11*/
return 0; /*0x10293b13*/
}
}
