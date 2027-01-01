// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_24
// address: 0x1028b923
// end: 0x1028b943
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// MFC 3.1-14.0 32bit
void __thiscall unknown_libname_24(CPlex **this)
{
CPlex *v2; // ecx

v2 = *(this + 5); /*0x1028b926*/
*(this + 3) = nullptr; /*0x1028b92c*/
*(this + 4) = nullptr; /*0x1028b92f*/
*(this + 2) = nullptr; /*0x1028b932*/
*(this + 1) = nullptr; /*0x1028b935*/
CPlex::FreeDataChain(this: v2); /*0x1028b938*/
*(this + 5) = nullptr; /*0x1028b93d*/
}
