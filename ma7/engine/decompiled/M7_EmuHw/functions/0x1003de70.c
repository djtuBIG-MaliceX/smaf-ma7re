// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _doexit
// address: 0x1003de70
// end: 0x1003df33
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl doexit(UINT uExitCode, int a2, int a3)
{
HANDLE CurrentProcess; // eax
void (**v4)(void); // eax
void (*v5)(void); // eax
_PVFV *v6; // [esp+0h] [ebp-24h]

_lock(a1: 8); /*0x1003de7e*/
if ( dword_102387EC == 1 ) /*0x1003de92*/
{
CurrentProcess = GetCurrentProcess(); /*0x1003de97*/
TerminateProcess(hProcess: CurrentProcess, uExitCode); /*0x1003de9e*/
}
dword_102387E8 = 1; /*0x1003dea4*/
byte_102387E4 = a3; /*0x1003dead*/
if ( a2 == 0 ) /*0x1003deb5*/
{
if ( Block != nullptr ) /*0x1003debd*/
{
while ( 1 ) /*0x1003dec4*/
{
v4 = (void (**)(void))(dword_10239E64 - 4); /*0x1003dec4*/
dword_10239E64 = (int)v4; /*0x1003dec7*/
if ( v4 < Block ) /*0x1003ded2*/
break; /*0x1003ded2*/
v5 = *v4; /*0x1003ded4*/
if ( v5 != nullptr ) /*0x1003ded8*/
v5(); /*0x1003deda*/
}
}
_initterm(First: &First, Last: v6); /*0x1003dee8*/
}
_initterm(First: &dword_101FE038, Last: v6); /*0x1003def8*/
if ( a3 != 0 ) /*0x1003df22*/
_unlock(a1: 8); /*0x1003df26*/
if ( a3 == 0 ) /*0x1003df0a*/
{
dword_102387EC = 1; /*0x1003df0c*/
__crtExitProcess(uExitCode); /*0x1003df15*/
}
}
