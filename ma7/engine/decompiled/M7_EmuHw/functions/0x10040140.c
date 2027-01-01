// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __dosmaperr
// address: 0x10040140
// end: 0x100401b3
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD *__cdecl _dosmaperr(DWORD a1)
{
unsigned int i; // esi
DWORD *result; // eax

_getptd()[3] = a1; /*0x1004014a*/
for ( i = 0; i < 0x2D; ++i ) /*0x1004014d*/
{
if ( a1 == dword_1021F8F0[2 * i] ) /*0x10040156*/
{
result = _getptd(); /*0x10040176*/
result[2] = dword_1021F8F4[2 * i]; /*0x10040182*/
return result; /*0x10040186*/
}
}
if ( a1 < 0x13 || a1 > 0x24 ) /*0x10040166*/
{
if ( a1 < 0xBC || a1 > 0xCA ) /*0x10040195*/
{
result = _getptd(); /*0x100401a5*/
result[2] = 22; /*0x100401aa*/
}
else
{
result = _getptd(); /*0x10040197*/
result[2] = 8; /*0x1004019c*/
}
}
else
{
result = _getptd(); /*0x10040168*/
result[2] = 13; /*0x1004016d*/
}
return result; /*0x10040174*/
}
