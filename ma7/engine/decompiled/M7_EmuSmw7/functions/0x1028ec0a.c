// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnEnterIdle@CWnd@@IAEXIPAV1@@Z
// address: 0x1028ec0a
// end: 0x1028ec4a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnEnterIdle(CWnd *this, unsigned int a2, CWnd *a3)
{
MSG Msg; // [esp+Ch] [ebp-1Ch] BYREF

while ( PeekMessageA(lpMsg: &Msg, hWnd: nullptr, wMsgFilterMin: 0x121u, wMsgFilterMax: 0x121u, wRemoveMsg: 1u) ) /*0x1028ec3a*/
DispatchMessageA(lpMsg: &Msg); /*0x1028ec26*/
CWnd::Default(this); /*0x1028ec3e*/
}
