// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E64F
// address: 0x1003e64f
// end: 0x1003e693
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1003E64F()
{
void (**i)(void); // [esp+Ch] [ebp-1Ch]

for ( i = dword_101FC990; i < dword_101FC990; ++i ) /*0x1003e65b*/
{
if ( *i != nullptr ) /*0x1003e676*/
(*i)(); /*0x1003e678*/
}
}
