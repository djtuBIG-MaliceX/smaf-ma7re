// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?UpdateSysMetrics@AUX_DATA@@QAEXXZ
// address: 0x1028d25b
// end: 0x1028d2b5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall AUX_DATA::UpdateSysMetrics(AUX_DATA *this)
{
HDC DC; // edi

*((_DWORD *)this + 2) = GetSystemMetrics(nIndex: 11); /*0x1028d26c*/
*((_DWORD *)this + 3) = GetSystemMetrics(nIndex: 12); /*0x1028d273*/
afxData = GetSystemMetrics(nIndex: 2) + 1; /*0x1028d27b*/
dword_10AB58FC = GetSystemMetrics(nIndex: 3) + 1; /*0x1028d285*/
DC = GetDC(hWnd: nullptr); /*0x1028d296*/
*((_DWORD *)this + 6) = GetDeviceCaps(hdc: DC, index: 88); /*0x1028d2a0*/
*((_DWORD *)this + 7) = GetDeviceCaps(hdc: DC, index: 90); /*0x1028d2a8*/
ReleaseDC(hWnd: nullptr, hDC: DC); /*0x1028d2ab*/
}
