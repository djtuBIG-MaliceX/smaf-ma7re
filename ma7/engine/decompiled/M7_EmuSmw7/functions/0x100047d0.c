// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_SetVolume
// address: 0x100047d0
// end: 0x100047e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*Mapi_Phrase_SetVolume())(void)
{
int (*result)(void); // eax

if ( dword_1079A138 == 3 ) /*0x100047d7*/
{
result = dword_10799FB8; /*0x100047d9*/
if ( dword_10799FB8 != nullptr ) /*0x100047e0*/
return (int (*)(void))dword_10799FB8(); /*0x100047e2*/
}
return result; /*0x100047e4*/
}
