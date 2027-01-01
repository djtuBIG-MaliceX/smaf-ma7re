// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnToolHitTest@CWnd@@UBEHVCPoint@@PAUtagTOOLINFOA@@@Z
// address: 0x1028d5a6
// end: 0x1028d617
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnToolHitTest(HWND *this, tagPOINT Point, _DWORD *a3)
{
HWND v4; // eax
HWND v5; // edi
int v6; // eax
int Point_4; // [esp+14h] [ebp+Ch]

v4 = _AfxChildWindowFromPoint(hWnd: *(this + 7), Point); /*0x1028d5b6*/
v5 = v4; /*0x1028d5bb*/
if ( v4 == nullptr ) /*0x1028d5bf*/
return -1; /*0x1028d60e*/
Point_4 = (unsigned __int16)GetDlgCtrlID(hWnd: v4); /*0x1028d5d1*/
if ( a3 != nullptr && *a3 >= 0x28u ) /*0x1028d5d9*/
{
v6 = (int)*(this + 7); /*0x1028d5db*/
a3[1] |= 1u; /*0x1028d5de*/
a3[9] = -1; /*0x1028d5e2*/
a3[2] = v6; /*0x1028d5f0*/
a3[3] = v5; /*0x1028d5f3*/
if ( (SendMessageA(hWnd: v5, Msg: 0x87u, wParam: 0, lParam: 0) & 0x2000) == 0 ) /*0x1028d5ff*/
a3[1] |= 0x80000002; /*0x1028d601*/
}
return Point_4; /*0x1028d611*/
}
