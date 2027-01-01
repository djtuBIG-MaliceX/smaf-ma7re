// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetTopLevelFrame@CWnd@@QBEPAVCFrameWnd@@XZ
// address: 0x1028ef80
// end: 0x1028efc1
// pseudocode: provider-specific Hex-Rays C (not original source)

CFrameWnd *__thiscall CWnd::GetTopLevelFrame(CWnd *this)
{
CWnd *ParentFrame; // esi
CWnd *i; // ecx
HWND *v4; // eax

ParentFrame = this; /*0x1028ef81*/
if ( this == nullptr || *((_DWORD *)this + 7) == 0 ) /*0x1028ef8b*/
return nullptr; /*0x1028ef8d*/
if ( (*(int (__thiscall **)(CWnd *))(*(_DWORD *)this + 288))(a1: this) == 0 ) /*0x1028ef9d*/
ParentFrame = (CWnd *)CWnd::GetParentFrame(this: ParentFrame); /*0x1028efa6*/
if ( ParentFrame != nullptr ) /*0x1028efaa*/
{
for ( i = ParentFrame; ; i = (CWnd *)v4 ) /*0x1028efac*/
{
v4 = CWnd::GetParentFrame(this: i); /*0x1028efb4*/
if ( v4 == nullptr ) /*0x1028efbb*/
break; /*0x1028efbb*/
ParentFrame = (CWnd *)v4; /*0x1028efb0*/
}
}
return ParentFrame; /*0x1028ef8f*/
}
