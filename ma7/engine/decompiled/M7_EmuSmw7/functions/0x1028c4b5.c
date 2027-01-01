// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInternalPumpMessage@@YGHXZ
// address: 0x1028c4b5
// end: 0x1028c4f9
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall AfxInternalPumpMessage()
{
_AFX_THREAD_STATE *ThreadState; // edi
BOOL result; // eax

ThreadState = AfxGetThreadState(); /*0x1028c4bc*/
result = GetMessageA(lpMsg: (LPMSG)((char *)ThreadState + 48), hWnd: nullptr, wMsgFilterMin: 0, wMsgFilterMax: 0); /*0x1028c4c7*/
if ( result ) /*0x1028c4cf*/
{
if ( *((_DWORD *)ThreadState + 13) != 874 && AfxPreTranslateMessage(a1: (tagMSG *)((char *)ThreadState + 48)) == 0 ) /*0x1028c4e3*/
{
TranslateMessage(lpMsg: (const MSG *)((char *)ThreadState + 48)); /*0x1028c4e6*/
DispatchMessageA(lpMsg: (const MSG *)((char *)ThreadState + 48)); /*0x1028c4ed*/
}
return true; /*0x1028c4f5*/
}
return result; /*0x1028c4f6*/
}
