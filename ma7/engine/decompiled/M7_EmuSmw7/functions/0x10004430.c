// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_GetOpenMode
// address: 0x10004430
// end: 0x10004445
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*Mapi_GetOpenMode())(void)
{
int (*result)(void); // eax

if ( dword_1079A138 == 3 ) /*0x10004437*/
{
result = dword_10799F44; /*0x10004439*/
if ( dword_10799F44 != nullptr ) /*0x10004440*/
return (int (*)(void))dword_10799F44(); /*0x10004442*/
}
return result; /*0x10004444*/
}
