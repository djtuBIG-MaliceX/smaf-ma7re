// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10286EE2
// address: 0x10286ee2
// end: 0x10286f26
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10286EE2()
{
void (**i)(void); // [esp+Ch] [ebp-1Ch]

for ( i = &dword_107637C0; i < &dword_107637C0; ++i ) /*0x10286eee*/
{
if ( *i != nullptr ) /*0x10286f09*/
(*i)(); /*0x10286f0b*/
}
}
