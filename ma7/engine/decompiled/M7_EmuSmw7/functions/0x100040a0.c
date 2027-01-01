// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100040A0
// address: 0x100040a0
// end: 0x100040e7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn sub_100040A0(HANDLE *a1)
{
while ( 1 ) /*0x100040b3*/
{
if ( WaitForSingleObject(hHandle: a1[2], dwMilliseconds: 0x14u) == 258 ) /*0x100040c0*/
{
if ( WaitForSingleObject(hHandle: a1[1], dwMilliseconds: 0) != 258 ) /*0x100040dc*/
AfxEndThread(ReturnCode: 0, a2: 0); /*0x100040e2*/
}
else
{
ResetEvent(hEvent: a1[2]); /*0x100040c6*/
sub_100010D0(); /*0x100040c8*/
}
}
}
