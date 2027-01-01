// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_Terminate
// address: 0x100039bc
// end: 0x10003a61
// pseudocode: provider-specific Hex-Rays C (not original source)

void Hw_Terminate()
{
if ( byte_101FE040 == 0 ) /*0x100039c5*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100039d0*/
byte_101FE040 = -1; /*0x100039d6*/
dword_102214D8 = 0; /*0x100039dd*/
sub_100087A0(); /*0x100039e7*/
sub_1000965C(); /*0x100039ec*/
nullsub_1(); /*0x100039f1*/
nullsub_1(); /*0x100039fc*/
if ( dword_10221538 != 0 ) /*0x10003a09*/
{
(**(void (__stdcall ***)(int))dword_10221538)(a1: 1); /*0x10003a11*/
dword_10221538 = 0; /*0x10003a13*/
}
sub_1000268C(); /*0x10003a1d*/
sub_1003996C(); /*0x10003a22*/
sub_10008A2C(); /*0x10003a27*/
sub_10002E70(); /*0x10003a2c*/
sub_100023A8(); /*0x10003a31*/
sub_10001CE4(); /*0x10003a36*/
sub_10001748(); /*0x10003a3b*/
nullsub_1(); /*0x10003a40*/
nullsub_1(); /*0x10003a45*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10003a4f*/
DeleteCriticalSection(lpCriticalSection: &CriticalSection); /*0x10003a5a*/
}
}
