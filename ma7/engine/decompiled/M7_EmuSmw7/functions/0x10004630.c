// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Stop
// address: 0x10004630
// end: 0x1000464e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Stop()
{
int result; // eax

result = -1; /*0x10004636*/
if ( dword_1079A138 != 3 ) /*0x1000463c*/
return -1; /*0x1000463e*/
if ( dword_10799F84 != nullptr ) /*0x1000464a*/
return dword_10799F84(); /*0x1000464c*/
return result; /*0x10004641*/
}
