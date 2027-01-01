// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxPostQuitMessage@@YGXH@Z
// address: 0x10293d3e
// end: 0x10293d5a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxPostQuitMessage(int a1)
{
CWinThread *Thread; // eax
void (__stdcall *v2)(int, int); // eax

Thread = AfxGetThread(); /*0x10293d3e*/
if ( Thread != nullptr ) /*0x10293d45*/
{
v2 = *((void (__stdcall **)(int, int))Thread + 14); /*0x10293d47*/
if ( v2 != nullptr ) /*0x10293d4c*/
v2(a1: 1, a2: 1); /*0x10293d52*/
}
PostQuitMessage(nExitCode: a1); /*0x10293d54*/
}
