// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_11
// address: 0x1028ee9e
// end: 0x1028eec9
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// ?OnVKeyToItem@CWnd@@IAEHIPAVCListBox@@I@Z
// doubtful name
CWnd *__thiscall unknown_libname_11(CWnd *this, int a2, CWnd *a3, int a4)
{
if ( a3 != nullptr && CWnd::SendChildNotifyLastMsg(this: a3, a2: (int *)&a3) != 0 ) /*0x1028eeb6*/
return a3; /*0x1028eeb8*/
else
return (CWnd *)CWnd::Default(this); /*0x1028eebf*/
}
