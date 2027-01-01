// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Control
// address: 0x10004670
// end: 0x1000468e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Control()
{
int result; // eax

result = -1; /*0x10004676*/
if ( dword_1079A138 != 3 ) /*0x1000467c*/
return -1; /*0x1000467e*/
if ( dword_10799F8C != nullptr ) /*0x1000468a*/
return dword_10799F8C(); /*0x1000468c*/
return result; /*0x10004681*/
}
