// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetThread@@YGPAVCWinThread@@XZ
// address: 0x1028c114
// end: 0x1028c11d
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinThread *__stdcall AfxGetThread()
{
return *((CWinThread **)AfxGetModuleThreadState() + 1); /*0x1028c11c*/
}
