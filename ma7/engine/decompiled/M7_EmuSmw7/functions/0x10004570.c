// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_OpenArgInit
// address: 0x10004570
// end: 0x10004585
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*Mapi_Melody_OpenArgInit())(void)
{
int (*result)(void); // eax

if ( dword_1079A138 == 3 ) /*0x10004577*/
{
result = dword_10799F6C; /*0x10004579*/
if ( dword_10799F6C != nullptr ) /*0x10004580*/
return (int (*)(void))dword_10799F6C(); /*0x10004582*/
}
return result; /*0x10004584*/
}
