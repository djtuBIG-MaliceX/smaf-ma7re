// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0AUX_DATA@@QAE@XZ
// address: 0x102930c3
// end: 0x10293118
// pseudocode: provider-specific Hex-Rays C (not original source)

AUX_DATA *__thiscall AUX_DATA::AUX_DATA(AUX_DATA *this)
{
*((_DWORD *)this + 21) = GetVersion() >> 31; /*0x102930d3*/
AUX_DATA::UpdateSysMetrics(this); /*0x102930d6*/
*((_DWORD *)this + 9) = 0; /*0x102930df*/
AUX_DATA::UpdateSysColors(this); /*0x102930e2*/
*((_DWORD *)this + 15) = LoadCursorA(hInstance: nullptr, lpCursorName: (LPCSTR)0x7F02); /*0x102930fb*/
*((_DWORD *)this + 16) = LoadCursorA(hInstance: nullptr, lpCursorName: (LPCSTR)0x7F00); /*0x10293102*/
*((_DWORD *)this + 4) = 2; /*0x10293106*/
*((_DWORD *)this + 5) = 2; /*0x10293109*/
*((_DWORD *)this + 20) = 0; /*0x1029310d*/
*((_DWORD *)this + 17) = 0; /*0x10293110*/
return this; /*0x1029310c*/
}
