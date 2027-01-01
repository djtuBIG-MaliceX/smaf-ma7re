// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?InitString@CSimpleException@@QAEXXZ
// address: 0x1028b876
// end: 0x1028b89f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CSimpleException::InitString(CSimpleException *this)
{
unsigned int v1; // [esp-Ch] [ebp-10h]

v1 = *((_DWORD *)this + 37); /*0x1028b882*/
*((_DWORD *)this + 3) = 1; /*0x1028b888*/
*((_DWORD *)this + 4) = AfxLoadString(a1: v1, lpMultiByteStr: (LPSTR)this + 20, a3: 0x80u) != 0; /*0x1028b89a*/
}
