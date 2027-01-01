// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10286E9E
// address: 0x10286e9e
// end: 0x10286ee2
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10286E9E()
{
void (**i)(void); // [esp+Ch] [ebp-1Ch]

for ( i = dword_107637B8; i < dword_107637B8; ++i ) /*0x10286eaa*/
{
if ( *i != nullptr ) /*0x10286ec5*/
(*i)(); /*0x10286ec7*/
}
}
