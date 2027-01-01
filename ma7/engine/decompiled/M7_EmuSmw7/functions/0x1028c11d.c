// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetCurrentMessage@@YGPAUtagMSG@@XZ
// address: 0x1028c11d
// end: 0x1028c126
// pseudocode: provider-specific Hex-Rays C (not original source)

tagMSG *__stdcall AfxGetCurrentMessage()
{
return (tagMSG *)((char *)AfxGetThreadState() + 48); /*0x1028c125*/
}
