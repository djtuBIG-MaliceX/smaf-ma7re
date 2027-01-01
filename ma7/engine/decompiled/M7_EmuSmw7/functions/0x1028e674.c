// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetCurrentMessage@CWnd@@KGPBUtagMSG@@XZ
// address: 0x1028e674
// end: 0x1028e6a9
// pseudocode: provider-specific Hex-Rays C (not original source)

static const tagMSG *__stdcall CWnd::GetCurrentMessage()
{
struct CNoTrackObject *Data; // esi
DWORD MessagePos; // eax

Data = CThreadLocalObject::GetData( /*0x1028e684*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
*((_DWORD *)Data + 26) = GetMessageTime(); /*0x1028e68c*/
MessagePos = GetMessagePos(); /*0x1028e68f*/
*((_DWORD *)Data + 28) = SHIWORD(MessagePos); /*0x1028e69e*/
*((_DWORD *)Data + 27) = (__int16)MessagePos; /*0x1028e6a1*/
return (const tagMSG *)((char *)Data + 88); /*0x1028e6a7*/
}
