// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_10
// address: 0x1028ebe9
// end: 0x1028ec0a
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// ?OnVScroll@CWnd@@IAEXIIPAVCScrollBar@@@Z
// doubtful name
int __thiscall unknown_libname_10(CWnd *this, int a2, int a3, CWnd *a4)
{
int result; // eax

if ( a4 == nullptr ) /*0x1028ebf2*/
return CWnd::Default(this); /*0x1028ebf2*/
result = CWnd::SendChildNotifyLastMsg(this: a4, a2: nullptr); /*0x1028ebf6*/
if ( result == 0 ) /*0x1028ebfd*/
return CWnd::Default(this); /*0x1028ec01*/
return result; /*0x1028ec06*/
}
