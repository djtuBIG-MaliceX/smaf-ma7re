// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?UpdateSysColors@AUX_DATA@@QAEXXZ
// address: 0x1028d217
// end: 0x1028d25b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall AUX_DATA::UpdateSysColors(AUX_DATA *this)
{
*((_DWORD *)this + 10) = GetSysColor(nIndex: 15); /*0x1028d227*/
*((_DWORD *)this + 11) = GetSysColor(nIndex: 16); /*0x1028d22e*/
*((_DWORD *)this + 12) = GetSysColor(nIndex: 20); /*0x1028d235*/
*((_DWORD *)this + 13) = GetSysColor(nIndex: 18); /*0x1028d23c*/
*((_DWORD *)this + 14) = GetSysColor(nIndex: 6); /*0x1028d249*/
*((_DWORD *)this + 9) = GetSysColorBrush(nIndex: 15); /*0x1028d250*/
*((_DWORD *)this + 8) = GetSysColorBrush(nIndex: 6); /*0x1028d256*/
}
