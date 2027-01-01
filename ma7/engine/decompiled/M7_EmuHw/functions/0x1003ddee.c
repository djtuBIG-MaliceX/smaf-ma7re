// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __initterm
// address: 0x1003ddee
// end: 0x1003de06
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _initterm(_PVFV *First, _PVFV *Last)
{
void (**v2)(void); // eax
void (**i)(void); // esi

for ( i = v2; i < First; ++i ) /*0x1003ddef*/
{
if ( *i != nullptr ) /*0x1003ddf7*/
(*i)(); /*0x1003ddf9*/
}
}
