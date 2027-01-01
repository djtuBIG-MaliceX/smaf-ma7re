// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CException@@QAE@H@Z
// address: 0x1028becc
// end: 0x1028bed8
// pseudocode: provider-specific Hex-Rays C (not original source)

CException *__thiscall CException::CException(CException *this, int a2)
{
*((_DWORD *)this + 1) = a2; /*0x1028bed2*/
return this; /*0x1028bed5*/
}
