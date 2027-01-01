// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: @__security_check_cookie@4
// address: 0x10281b7e
// end: 0x10281b8c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __fastcall __security_check_cookie(uintptr_t StackCookie)
{
if ( StackCookie != __security_cookie ) /*0x10281b84*/
report_failure(); /*0x10281b87*/
}
