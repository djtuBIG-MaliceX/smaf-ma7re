// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102941BA
// address: 0x102941ba
// end: 0x102941c4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_102941BA()
{
DeleteCriticalSection(lpCriticalSection: &stru_10AB7938); /*0x1028b548*/
if ( unk_10AB7950 != 0 ) /*0x1028b511*/
{
free(Block: unk_10AB7950); /*0x1028b514*/
unk_10AB7950 = 0; /*0x1028b519*/
}
unk_10AB7954 = 0; /*0x1028b51d*/
unk_10AB7958 = 0; /*0x1028b521*/
}
