// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _doexit
// address: 0x10282474
// end: 0x10282537
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl doexit(UINT uExitCode, int a2, int a3)
{
HANDLE CurrentProcess; // eax
void (**v4)(void); // eax
void (*v5)(void); // eax
_PVFV *v6; // [esp+0h] [ebp-24h]

_lock(a1: 8); /*0x10282482*/
if ( dword_10AB7494 == 1 ) /*0x10282496*/
{
CurrentProcess = GetCurrentProcess(); /*0x1028249b*/
TerminateProcess(hProcess: CurrentProcess, uExitCode); /*0x102824a2*/
}
dword_10AB7490 = 1; /*0x102824a8*/
byte_10AB748C = a3; /*0x102824b1*/
if ( a2 == 0 ) /*0x102824b9*/
{
if ( dword_10AB8D08 != nullptr ) /*0x102824c1*/
{
while ( 1 ) /*0x102824c8*/
{
v4 = (void (**)(void))(dword_10AB8D04 - 4); /*0x102824c8*/
dword_10AB8D04 = (int)v4; /*0x102824cb*/
if ( v4 < dword_10AB8D08 ) /*0x102824d6*/
break; /*0x102824d6*/
v5 = *v4; /*0x102824d8*/
if ( v5 != nullptr ) /*0x102824dc*/
v5(); /*0x102824de*/
}
}
_initterm(First: &First, Last: v6); /*0x102824ec*/
}
_initterm(First: &dword_1076708C, Last: v6); /*0x102824fc*/
if ( a3 != 0 ) /*0x10282526*/
_unlock(a1: 8); /*0x1028252a*/
if ( a3 == 0 ) /*0x1028250e*/
{
dword_10AB7494 = 1; /*0x10282510*/
__crtExitProcess(uExitCode); /*0x10282519*/
}
}
