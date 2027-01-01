// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __initterm
// address: 0x102823f2
// end: 0x1028240a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _initterm(_PVFV *First, _PVFV *Last)
{
void (**v2)(void); // eax
void (**i)(void); // esi

for ( i = v2; i < First; ++i ) /*0x102823f3*/
{
if ( *i != nullptr ) /*0x102823fb*/
(*i)(); /*0x102823fd*/
}
}
