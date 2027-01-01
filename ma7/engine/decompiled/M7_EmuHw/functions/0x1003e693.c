// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E693
// address: 0x1003e693
// end: 0x1003e6d7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1003E693()
{
void (**i)(void); // [esp+Ch] [ebp-1Ch]

for ( i = &dword_101FC998; i < &dword_101FC998; ++i ) /*0x1003e69f*/
{
if ( *i != nullptr ) /*0x1003e6ba*/
(*i)(); /*0x1003e6bc*/
}
}
