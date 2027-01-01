// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CSimpleException@@QAE@H@Z
// address: 0x1027faf3
// end: 0x1027fb0b
// pseudocode: provider-specific Hex-Rays C (not original source)

CSimpleException *__thiscall CSimpleException::CSimpleException(CSimpleException *this, int a2)
{
CSimpleException *v2; // edx

CException::CException(this, a2); /*0x1027faf9*/
*((_DWORD *)v2 + 3) = 0; /*0x1027fafe*/
*((_DWORD *)v2 + 4) = 0; /*0x1027fb02*/
return v2; /*0x1027fb08*/
}
