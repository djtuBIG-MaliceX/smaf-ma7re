// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInternalIsIdleMessage@@YAHPAUtagMSG@@@Z
// address: 0x1028c3cf
// end: 0x1028c43b
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl AfxInternalIsIdleMessage(tagMSG *a1)
{
UINT message; // eax
_AFX_THREAD_STATE *ThreadState; // ebx

message = a1->message; /*0x1028c3d4*/
if ( message != 512 && message != 160 ) /*0x1028c3e3*/
return message != 15 && message != 280; /*0x1028c3f6*/
ThreadState = AfxGetThreadState(); /*0x1028c404*/
if ( CPoint::operator==(this: (_AFX_THREAD_STATE *)((char *)ThreadState + 76), a2: a1->pt) /*0x1028c41d*/
&& a1->message == *((_DWORD *)ThreadState + 21) )
{
return false; /*0x1028c41f*/
}
else
{
*(POINT *)((char *)ThreadState + 76) = a1->pt; /*0x1028c426*/
*((_DWORD *)ThreadState + 21) = a1->message; /*0x1028c431*/
return true; /*0x1028c436*/
}
}
