// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __dosmaperr
// address: 0x1028332b
// end: 0x1028339e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _dosmaperr(unsigned int a1)
{
unsigned int i; // esi
int result; // eax

*(_DWORD *)(_getptd() + 12) = a1; /*0x10283335*/
for ( i = 0; i < 0x2D; ++i ) /*0x10283338*/
{
if ( a1 == dword_10798B30[2 * i] ) /*0x10283341*/
{
result = _getptd(); /*0x10283361*/
*(_DWORD *)(result + 8) = dword_10798B34[2 * i]; /*0x1028336d*/
return result; /*0x10283371*/
}
}
if ( a1 < 0x13 || a1 > 0x24 ) /*0x10283351*/
{
if ( a1 < 0xBC || a1 > 0xCA ) /*0x10283380*/
{
result = _getptd(); /*0x10283390*/
*(_DWORD *)(result + 8) = 22; /*0x10283395*/
}
else
{
result = _getptd(); /*0x10283382*/
*(_DWORD *)(result + 8) = 8; /*0x10283387*/
}
}
else
{
result = _getptd(); /*0x10283353*/
*(_DWORD *)(result + 8) = 13; /*0x10283358*/
}
return result; /*0x1028335f*/
}
